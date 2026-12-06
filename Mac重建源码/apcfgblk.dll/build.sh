#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf '%s\n' 'Usage: build.sh OUTPUT_DIRECTORY' >&2
    exit 2
fi
source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
output_dir=$1
mkdir -p "$output_dir"
xcrun clang -std=c17 -Wall -Wextra -Wpedantic -Werror -O2 -arch arm64 \
    -mmacosx-version-min=11.0 -dynamiclib -fvisibility=hidden \
    -install_name @rpath/libapcfgblk.dylib "$source_dir/apcfgblk.c" \
    -o "$output_dir/libapcfgblk.dylib"
codesign --force --sign - "$output_dir/libapcfgblk.dylib"
