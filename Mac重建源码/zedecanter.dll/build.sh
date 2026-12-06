#!/bin/sh
set -eu

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
output_dir=${1:?usage: build.sh output-directory}
mkdir -p "$output_dir"
xcrun clang -std=c11 -arch arm64 -mmacosx-version-min=11.0 \
    -Wall -Wextra -Werror -O1 -ffp-contract=off -dynamiclib \
    -Wl,-install_name,@rpath/libzedecanter.dylib \
    "$source_dir/zedecanter.c" -o "$output_dir/libzedecanter.dylib"
