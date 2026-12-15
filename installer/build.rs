fn main() {
    embed_resource::compile("assets/app.rc", embed_resource::NONE)
        .manifest_required()
        .expect("icon and manifest resources");
    println!("cargo:rerun-if-changed=assets/app.rc");
    println!("cargo:rerun-if-changed=assets/app.ico");
    println!("cargo:rerun-if-changed=assets/app.manifest");
}
