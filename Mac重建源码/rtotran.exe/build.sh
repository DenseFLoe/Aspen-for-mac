#!/bin/sh
set -eu

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
output_dir=${1:?Usage: build.sh OUTPUT_DIRECTORY}
mkdir -p "$output_dir"

xcrun --sdk macosx clang -arch arm64 -mmacosx-version-min=11.0 \
    -std=c17 -O2 -Wall -Wextra -Wpedantic -Werror \
    "$source_dir/rtotran.c" -o "$output_dir/rtotran"
