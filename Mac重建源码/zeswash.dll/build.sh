#!/bin/sh
set -eu

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
output_dir=${1:?usage: build.sh OUTPUT_DIRECTORY}
mkdir -p "$output_dir"
xcrun clang -std=c11 -arch arm64 -mmacosx-version-min=11.0 \
    -O2 -Wall -Wextra -Werror -ffp-contract=off -dynamiclib \
    -Wl,-install_name,@rpath/libzeswash.dylib \
    "$source_dir/zeswash.c" -o "$output_dir/libzeswash.dylib"
