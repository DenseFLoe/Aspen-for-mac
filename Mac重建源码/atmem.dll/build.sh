#!/bin/sh
set -eu

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
output_dir=${1:?Usage: build.sh OUTPUT_DIRECTORY}
mkdir -p "$output_dir"
output_dir=$(CDPATH= cd -- "$output_dir" && pwd)

xcrun --sdk macosx clang -std=c17 -Wall -Wextra -Werror -O2 \
    -arch arm64 -mmacosx-version-min=11.0 -dynamiclib \
    -Wl,-install_name,@rpath/libatmem.dylib \
    -Wl,-exported_symbol,_atmem_dummy \
    -o "$output_dir/libatmem.dylib" "$source_dir/atmem.c"
printf '%s\n' "$output_dir/libatmem.dylib"
