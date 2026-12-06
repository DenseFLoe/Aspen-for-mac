#!/bin/sh
set -eu

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
output_dir=${1:?Usage: build.sh OUTPUT_DIRECTORY}
mkdir -p "$output_dir"
output_dir=$(CDPATH= cd -- "$output_dir" && pwd)
build_dir=$(mktemp -d "$output_dir/.zever-build.XXXXXXXX")
trap 'rm -rf "$build_dir"' EXIT

xcrun --sdk macosx clang -std=c17 -Wall -Wextra -Werror -O2 \
    -arch arm64 -mmacosx-version-min=11.0 -dynamiclib \
    -Wl,-install_name,@rpath/libzever.dylib \
    -Wl,-exported_symbol,_zever_apversion \
    -Wl,-exported_symbol,_zever_get_productcode \
    -Wl,-exported_symbol,_zever_set_productcode \
    -Wl,-exported_symbol,_zever_set_uversion \
    -o "$build_dir/libzever.dylib" "$source_dir/zever.c"

mv -f "$build_dir/libzever.dylib" "$output_dir/libzever.dylib"
printf '%s\n' "$output_dir/libzever.dylib"
