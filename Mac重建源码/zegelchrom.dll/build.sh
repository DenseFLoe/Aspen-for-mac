#!/bin/sh
set -eu
source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
output_dir=${1:?usage: build.sh OUTPUT_DIRECTORY}
mkdir -p "$output_dir"
xcrun --sdk macosx clang -std=c11 -arch arm64 -mmacosx-version-min=11.0 \
    -O1 -ffp-contract=off -Wall -Wextra -Werror -dynamiclib \
    -Wl,-install_name,@rpath/libzegelchrom.dylib \
    "$source_dir/zegelchrom.c" -o "$output_dir/libzegelchrom.dylib"
