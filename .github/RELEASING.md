# Stable SDK releases

The [latest stable release](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/latest) is the supported download for customers. The `main` branch can include documentation or binaries prepared for a future release. Updating it leaves the stable download links unchanged.

## Release process

1. Maintainers review the public headers, examples, documentation and prebuilt libraries for all three targets. The implementation stays private.
2. The release pipeline checks the C++ SDK and core versions on Linux x86_64, ARM64 and ARMv7 hard-float. All versions must match the new stable version.
3. A protected upstream version tag starts publication. The pipeline packages the matching public commit and uploads all three archives and `xbotics-sha256.txt` to a draft.
4. After verifying each upload, the pipeline publishes the new GitHub release as `vX.Y.Z` and checks the four download links without authentication. Existing releases are preserved.

## Check a package locally

On Linux with Git, GNU coreutils and binutils, run `bash .github/package-release.sh ../sdk-assets` from a clean checkout. Use a new output directory. This command packages the checked-out commit without creating a release.

Verify each archive against the checksum manifest, then build and run `sdk_version` on the corresponding target or under emulation. Both lines should show the same version. For an official release, compare that version with its tag, excluding the leading `v`.
