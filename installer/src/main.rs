#![windows_subsystem = "windows"]

//! Seamless Workshop Setup: the one-program installer.
//! Double-click (or run plain) opens the setup window; anything script-shaped
//! (--check, --help, --version, --self-test, --verify-file, --console) runs on the
//! attached parent console instead. See README.md for the full flag list.

mod core;
mod gui;
mod win;

use std::io::Write;
use std::path::PathBuf;
use std::process::ExitCode;

use core::{Opts, Sink};

#[derive(PartialEq)]
enum Mode {
    Gui,
    ConsoleInstall,
    Check,
    Help,
    Version,
    SelfTest,
    VerifyFile(PathBuf),
}

struct Parsed {
    opts: Opts,
    elevated: bool,
    auto_install: bool,
    mode: Mode,
}

fn value_after<'a>(
    args: &'a [String],
    index: &mut usize,
    inline: Option<&str>,
    flag: &str,
) -> Result<String, String> {
    if let Some(v) = inline {
        return Ok(v.trim_matches('"').to_string());
    }
    *index += 1;
    match args.get(*index) {
        Some(v) if !v.starts_with("--") => Ok(v.trim_matches('"').to_string()),
        _ => Err(format!("{flag} needs a value after it.")),
    }
}

fn parse_args() -> Result<Parsed, String> {
    let args: Vec<String> = std::env::args().skip(1).collect();
    let mut parsed = Parsed {
        opts: Opts::default(),
        elevated: false,
        auto_install: false,
        mode: Mode::Gui,
    };
    let mut i = 0;
    while i < args.len() {
        let arg = args[i].as_str();
        let (flag, inline) = match arg.split_once('=') {
            Some((f, v)) if f.starts_with("--") => (f, Some(v)),
            _ => (arg, None),
        };
        match flag {
            "--check" => {
                parsed.opts.check = true;
                parsed.mode = Mode::Check;
            }
            "--console" => {
                if parsed.mode == Mode::Gui {
                    parsed.mode = Mode::ConsoleInstall;
                }
            }
            "--help" | "-h" | "/?" => parsed.mode = Mode::Help,
            "--version" | "-V" => parsed.mode = Mode::Version,
            "--self-test" => parsed.mode = Mode::SelfTest,
            "--elevated" => parsed.elevated = true,
            "--auto-install" => parsed.auto_install = true,
            "--force" => parsed.opts.force = true,
            "--skip-windhawk-update" => parsed.opts.skip_windhawk_update = true,
            "--offline" => parsed.opts.offline = true,
            "--repo" => parsed.opts.repo = value_after(&args, &mut i, inline, "--repo")?,
            "--windhawk-dir" => {
                let v = value_after(&args, &mut i, inline, "--windhawk-dir")?;
                parsed.opts.windhawk_dir = Some(PathBuf::from(v));
            }
            "--windhawk-tag" => {
                let v = value_after(&args, &mut i, inline, "--windhawk-tag")?;
                parsed.opts.windhawk_tag = Some(v);
            }
            "--verify-file" => {
                let v = value_after(&args, &mut i, inline, "--verify-file")?;
                parsed.mode = Mode::VerifyFile(PathBuf::from(v));
            }
            other => {
                return Err(format!(
                    "Unknown option {other}. Run with --help to see the options."
                ))
            }
        }
        i += 1;
    }
    Ok(parsed)
}

const HELP: &str = "\
Seamless Workshop Setup - installs Seamless Workshop (and Windhawk 2.0 preview if needed).

Run with no options for the setup window. Options:
  --check                    report what would happen, change nothing
  --console                  run the install in this terminal instead of the window
  --force                    install even when this version is already installed
  --skip-windhawk-update     stop with a message instead of installing or updating Windhawk
  --repo <owner/name>        release repo to download from (default DavidHiFi/seamless-workshop)
  --windhawk-dir <path>      folder Windhawk is installed in
  --windhawk-tag <tag>       Windhawk release to install, e.g. 2.0.0-alpha.8
  --offline                  use the full offline Windhawk installer (about 178 MB)
  --verify-file <path>       print a file's Authenticode status and signer, change nothing
  --self-test                run the built-in checks and exit
  --help                     this text
  --version                  print the setup program version

This program is unsigned, so Windows may warn about it. If SmartScreen appears,
choose More info, then Run anyway.
Log file: %LOCALAPPDATA%\\SeamlessWorkshopSetup\\installer.log";

struct CliSink<'a> {
    out: &'a mut Option<std::fs::File>,
    last_percent: Option<u32>,
}

impl CliSink<'_> {
    fn write_line(&mut self, text: &str) {
        if let Some(file) = self.out.as_mut() {
            let _ = writeln!(file, "{text}");
            let _ = file.flush();
        }
    }
}

impl Sink for CliSink<'_> {
    fn log(&mut self, line: &str) {
        core::append_log_line(line);
        self.last_percent = None;
        self.write_line(line);
    }
    fn progress(&mut self, percent: Option<u32>, label: &str) {
        if let Some(file) = self.out.as_mut() {
            match percent {
                Some(p) if self.last_percent != Some(p) && (p % 10 == 0 || p == 100) => {
                    self.last_percent = Some(p);
                    let _ = write!(file, "\r{label}... {p}%");
                    let _ = file.flush();
                }
                None => {
                    if self.last_percent.is_none() {
                        let _ = write!(file, "{label}...");
                        let _ = file.flush();
                        self.last_percent = Some(0);
                    }
                }
                _ => {}
            }
        }
    }
}

fn cli_install(opts: &Opts, elevated_flag: bool) -> ExitCode {
    let _ = win::attach_parent_console();
    let mut out = win::console_writer();
    if !opts.check && !elevated_flag && !win::is_elevated() {
        let mut params = gui::relaunch_params(opts);
        params.push_str(" --console");
        match win::relaunch_elevated(&params, true) {
            Ok(Some(code)) => return ExitCode::from(code.min(255) as u8),
            Ok(None) => return ExitCode::SUCCESS,
            Err(e) if e == "cancelled" => {
                if let Some(file) = out.as_mut() {
                    let _ = writeln!(file, "Admin prompt cancelled. Nothing was installed.");
                }
                return ExitCode::from(1);
            }
            Err(e) => {
                if let Some(file) = out.as_mut() {
                    let _ = writeln!(file, "Seamless Workshop was not installed. {e}");
                }
                return ExitCode::from(1);
            }
        }
    }
    let mut sink = CliSink {
        out: &mut out,
        last_percent: None,
    };
    match core::run_install(opts, &mut sink) {
        Ok(outcome) => {
            sink.write_line("");
            sink.write_line(&outcome.message);
            ExitCode::SUCCESS
        }
        Err(message) => {
            sink.write_line("");
            sink.write_line("Seamless Workshop was not installed.");
            sink.write_line(&message);
            ExitCode::from(1)
        }
    }
}

fn main() -> ExitCode {
    let parsed = match parse_args() {
        Ok(p) => p,
        Err(message) => {
            let _ = win::attach_parent_console();
            if let Some(mut file) = win::console_writer() {
                let _ = writeln!(file, "{message}");
                let _ = writeln!(file, "Run with --help to see the options.");
            }
            return ExitCode::from(2);
        }
    };
    match parsed.mode {
        Mode::Help => {
            let _ = win::attach_parent_console();
            if let Some(mut file) = win::console_writer() {
                let _ = writeln!(file, "{HELP}");
            }
            ExitCode::SUCCESS
        }
        Mode::Version => {
            let _ = win::attach_parent_console();
            if let Some(mut file) = win::console_writer() {
                let _ = writeln!(file, "SeamlessWorkshop-Setup {}", env!("CARGO_PKG_VERSION"));
            }
            ExitCode::SUCCESS
        }
        Mode::SelfTest => {
            let _ = win::attach_parent_console();
            let mut file = win::console_writer();
            let failures = core::self_test();
            if failures.is_empty() {
                if let Some(f) = file.as_mut() {
                    let _ = writeln!(f, "self-test: all checks passed");
                }
                ExitCode::SUCCESS
            } else {
                if let Some(f) = file.as_mut() {
                    for failure in &failures {
                        let _ = writeln!(f, "self-test FAILED: {failure}");
                    }
                }
                ExitCode::from(1)
            }
        }
        Mode::VerifyFile(ref path) => {
            let _ = win::attach_parent_console();
            let mut file = win::console_writer();
            match win::authenticode(path) {
                Some((status, subject)) => {
                    if let Some(f) = file.as_mut() {
                        let _ = writeln!(f, "Status: {status}");
                        let _ = writeln!(f, "Signer: {subject}");
                    }
                    ExitCode::SUCCESS
                }
                None => {
                    if let Some(f) = file.as_mut() {
                        let _ = writeln!(
                            f,
                            "{}: no readable signature (unsigned, or the file is missing)",
                            path.display()
                        );
                    }
                    ExitCode::from(1)
                }
            }
        }
        Mode::Check => {
            let mut opts = parsed.opts.clone();
            opts.check = true;
            cli_install(&opts, parsed.elevated)
        }
        Mode::ConsoleInstall => cli_install(&parsed.opts, parsed.elevated),
        Mode::Gui => {
            ExitCode::from(gui::run(parsed.opts, parsed.elevated, parsed.auto_install) as u8)
        }
    }
}
