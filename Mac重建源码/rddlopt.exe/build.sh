#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf 'Usage: %s OUTPUT_DIRECTORY\n' "$0" >&2
    exit 2
fi

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd -P)
mkdir -p -- "$1"
output_dir=$(CDPATH= cd -- "$1" && pwd -P)

xcrun --sdk macosx clang -std=c17 -arch arm64 -mmacosx-version-min=11.0 \
    -O2 -Wall -Wextra -Wpedantic -Werror \
    "$source_dir/rddlopt.c" -o "$output_dir/rddlopt"
