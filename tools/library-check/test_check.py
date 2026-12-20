"""Run with python -m unittest discover -s tools/library-check."""
import json
import tempfile
import unittest
from pathlib import Path
from types import SimpleNamespace
from unittest.mock import patch

import check


class LibraryCheckTests(unittest.TestCase):
    def setUp(self):
        folder = tempfile.TemporaryDirectory()
        self.addCleanup(folder.cleanup)
        self.root = Path(folder.name)
        root = patch.object(check, 'ROOT', self.root)
        root.start()
        self.addCleanup(root.stop)
        source = self.root / 'mods/local/example/example.wh.cpp'
        source.parent.mkdir(parents=True)
        source.write_text('// @id example\n', encoding='utf-8')
        self.windhawk = self.root / 'portable'
        self.header = self.windhawk / 'Compiler/include/windhawk_tool_mod.h'
        self.header.parent.mkdir(parents=True)
        self.header.write_text('#ifdef WH_TOOL_MOD_HYBRID\n', encoding='utf-8')
        (self.windhawk / 'windhawk-cli.exe').touch()
        self.args = SimpleNamespace(gate=True, upstream=self.root, windhawk=self.windhawk, only=set())

    def compile(self, code, output, stderr=''):
        with patch.object(check, 'run', return_value=(code, output, stderr)) as run:
            result, = check.compile_mods(self.args, self.root / 'check')
        return result, run.call_args.args[0]

    def test_strict_build_stays_disabled_and_checks_all_targets(self):
        result, cmd = self.compile(0, '{"success":true,"data":{}}')
        self.assertEqual(result['result'], 'pass')
        self.assertEqual(cmd[1:-1], ['--json', 'mod', 'install', '--disabled', '--arch',
                                    'all', '--strict', '--file'])

    def test_old_tool_header_and_missing_cli_cannot_pass(self):
        self.header.write_text('#pragma once', encoding='utf-8')
        with self.assertRaises(SystemExit):
            self.compile(0, '')
        self.header.write_text('#ifdef WH_TOOL_MOD_HYBRID\n', encoding='utf-8')
        (self.windhawk / 'windhawk-cli.exe').unlink()
        with self.assertRaises(SystemExit):
            self.compile(0, '')

    def test_malformed_response_and_timeout_cannot_pass(self):
        for code, output in [(0, ''), (0, '{"success":false}'), (0, '[]'), (-1, '')]:
            self.assertEqual(self.compile(code, output)[0]['result'], 'FAIL')

    def test_missing_mod_names_cannot_pass(self):
        for selection in [{'unknown'}, {'unknown', 'example'}]:
            with self.assertRaises(SystemExit):
                list(check.mods(selection))

    def test_arm64_only_errors_are_advisory_but_late_x64_errors_fail(self):
        msg = '{"success":false,"error":{"code":"COMPILE_FAILED","message":"Compilation failed"}}'
        arm = '[compile:ARM64] error: unsupported target\n' * 20
        self.assertEqual(self.compile(1, msg, arm)[0]['result'], 'warn')
        self.assertEqual(self.compile(1, msg, arm + '[compile:x64] error: bad name\n')[0]['result'], 'FAIL')

    def test_crash_shows_first_error_and_exit_code(self):
        msg = json.dumps({'success': False, 'error': {'code': 'COMPILE_FAILED',
                          'message': 'Compilation failed', 'details': {'target': 'x64', 'exitCode': 1}}})
        stderr = ('[compile:x64] warning: include order\n' * 20
                  + '[compile:x64] clang-20: error: clang frontend command failed due to signal')
        result, _ = self.compile(1, msg, stderr)
        self.assertEqual(result['result'], 'FAIL')
        self.assertIn('failed due to signal', result['problems'][0])
        self.assertIn('x64 exited with 1', result['problems'][1])

    def test_settings_failure_blocks_the_build(self):
        msg = '{"success":false,"error":{"code":"INVALID_SETTINGS","message":"unsupported setting"}}'
        result, _ = self.compile(1, msg)
        self.assertEqual(result['result'], 'FAIL')
        self.assertIn('INVALID_SETTINGS', result['problems'][0])
