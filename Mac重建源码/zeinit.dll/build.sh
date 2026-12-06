#!/bin/sh
set -eu

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
output_dir=${1:?Usage: build.sh OUTPUT_DIRECTORY}
mkdir -p "$output_dir"

xcrun --sdk macosx clang -std=c23 -arch arm64 -mmacosx-version-min=11.0 \
    -Wall -Wextra -Wpedantic -Werror -O2 -dynamiclib \
    -Wl,-install_name,@rpath/libzeinit.dylib \
    -Wl,-exported_symbol,_ZINI_GETPRP -Wl,-exported_symbol,_ZINI_IAPPDB \
    "$source_dir/zeinit.c" -o "$output_dir/libzeinit.dylib"
printf '%s\n' "$output_dir/libzeinit.dylib"
