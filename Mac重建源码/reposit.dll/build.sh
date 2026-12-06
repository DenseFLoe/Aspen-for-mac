#!/bin/sh
set -eu

source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
output_dir=${1:-"$source_dir/../成品"}
mkdir -p "$output_dir"

exec xcrun --sdk macosx clang -std=c17 -arch arm64 -mmacosx-version-min=11.0 \
    -Wall -Wextra -Wpedantic -Werror -O2 -dynamiclib \
    -Wl,-install_name,@rpath/libreposit.dylib \
    "$source_dir/reposit.c" -o "$output_dir/libreposit.dylib"
