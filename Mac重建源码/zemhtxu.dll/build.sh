#!/bin/sh
set -eu

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
output_dir=${1:?Usage: build.sh OUTPUT_DIRECTORY}
mkdir -p "$output_dir"
output_dir=$(CDPATH= cd -- "$output_dir" && pwd)
build_dir=$(mktemp -d "$output_dir/.zemhtxu-build.XXXXXXXX")
trap 'rm -rf "$build_dir"' EXIT

TMPDIR="$build_dir" xcrun --sdk macosx clang \
    -arch arm64 -mmacosx-version-min=11.0 -dynamiclib \
    -Wl,-install_name,@rpath/libzemhtxu.dylib \
    -o "$build_dir/libzemhtxu.dylib" "$source_dir/zemhtxu.S"

mv -f "$build_dir/libzemhtxu.dylib" "$output_dir/libzemhtxu.dylib"
printf '%s\n' "$output_dir/libzemhtxu.dylib"
