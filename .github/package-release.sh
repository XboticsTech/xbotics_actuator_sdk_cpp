#!/usr/bin/env bash
# Package the committed public SDK tree. Does not publish or create tags.
set -euo pipefail
export LC_ALL=C
if [[ $# -ne 1 ]]; then
  echo "Usage: bash .github/package-release.sh NEW_OUTPUT_DIRECTORY" >&2
  exit 2
fi
out=$(realpath -m -- "$1")
cd "$(dirname "$0")/.."
if ! git diff --quiet HEAD --; then
  echo "Commit SDK updates before packaging." >&2
  exit 1
fi
ref=$(git rev-parse HEAD)
prefix=xbotics-actuator-sdk-cpp
mkdir -- "$out"
for arch in x86_64 arm64 armv7l; do
  case "$arch" in
    x86_64) machine='Advanced Micro Devices X86-64' ;;
    arm64) machine=AArch64 ;;
    armv7l) machine=ARM ;;
  esac
  dir="lib/linux_$arch"
  for library in libpnd.so.1 libpndc++.so.1; do
    actual=$(readelf -h "$dir/$library" | sed -n 's/^ *Machine: *//p')
    if [[ "$actual" != "$machine" ]]; then
      echo "Wrong architecture for $dir/$library: $actual" >&2
      exit 1
    fi
  done
  git archive --format=tar.gz --prefix="$prefix/" \
    -o "$out/$prefix-linux-$arch.tar.gz" "$ref" -- \
    CMakeLists.txt LICENSE README.md README.zh-CN.md cmake examples include licenses wiki \
    "$dir/libpnd.so.1" "$dir/libpndc++.so.1"
done
cd "$out"
sha256sum "$prefix"-linux-*.tar.gz > xbotics-sha256.txt
sha256sum --check xbotics-sha256.txt
