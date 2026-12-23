# Publishing a stable SDK release

1. Commit the public headers, client examples and prebuilt libraries for all three targets. Keep the implementation private. Update the guides only when usage changes.
2. From a clean checkout on Linux with Git, GNU coreutils and binutils, run `bash .github/package-release.sh ../sdk-assets`. Use a new output directory. The script packages HEAD and checks the ELF architectures.
3. Verify each archive in its own empty directory with the matching checksum manifest. Build and run `sdk_version` on each target or under emulation. Both lines must match the intended tag without the leading `v`.
4. Draft a GitHub release at the tested commit. Use a new stable version tag, add the changelog and upload the three archives and `xbotics-sha256.txt` together. Keep these four names unchanged. Do not overwrite older releases.
5. Publish as the latest stable release only when all four assets are ready. Check the three download links and checksum link in the README without signing in. The release badge can take a few minutes to refresh.

Pre-releases should remain marked as pre-releases. In release notes, use tag-specific links so older versions remain reproducible.
