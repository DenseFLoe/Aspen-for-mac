#!/bin/sh
set -eu

output_dir=${1:?Usage: build.sh OUTPUT_DIRECTORY}
source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$output_dir"

xcrun --sdk macosx clang -std=c17 -arch arm64 -mmacosx-version-min=11.0 \
    -Wall -Wextra -Wpedantic -Werror -O2 -dynamiclib \
    -Wl,-install_name,@rpath/libzertomod.dylib \
    "$source_dir/zertomod.c" -o "$output_dir/libzertomod.dylib"
