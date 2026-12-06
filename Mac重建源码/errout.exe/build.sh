#!/bin/sh
set -eu

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
output_dir=${1:?Usage: build.sh OUTPUT_DIRECTORY}
mkdir -p "$output_dir"
output_dir=$(CDPATH= cd -- "$output_dir" && pwd)

xcrun --sdk macosx clang -std=c17 -Wall -Wextra -Wpedantic -Werror -O2 \
    -arch arm64 -mmacosx-version-min=11.0 \
    "$source_dir/errout.c" -o "$output_dir/errout"
printf '%s\n' "$output_dir/errout"
