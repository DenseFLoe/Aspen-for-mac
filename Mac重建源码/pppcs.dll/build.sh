#!/bin/sh
set -eu

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
output_dir=${1:?Usage: build.sh OUTPUT_DIRECTORY}
mkdir -p "$output_dir"
output_dir=$(CDPATH= cd -- "$output_dir" && pwd)
build_dir=$(mktemp -d "$output_dir/.pppcs-build.XXXXXXXX")
trap 'rm -rf "$build_dir"' EXIT

xcrun --sdk macosx clang -std=c17 -Wall -Wextra -Werror -O2 \
    -arch arm64 -mmacosx-version-min=11.0 -dynamiclib -fvisibility=hidden \
    -Wl,-install_name,@rpath/libpppcs.dylib \
    -o "$build_dir/libpppcs.dylib" "$source_dir/pppcs.c"

mv -f "$build_dir/libpppcs.dylib" "$output_dir/libpppcs.dylib"
printf '%s\n' "$output_dir/libpppcs.dylib"
