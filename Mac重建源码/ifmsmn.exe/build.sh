#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf 'Usage: %s OUTPUT_DIRECTORY\n' "$0" >&2
    exit 64
fi

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
output_dir=$(CDPATH= cd -- "$1" && pwd)
xcrun --sdk macosx clang -std=c17 -arch arm64 -mmacosx-version-min=11.0 \
    -Wall -Wextra -Wpedantic -Werror -O2 -Wl,-adhoc_codesign \
    "$source_dir/ifmsmn.c" -o "$output_dir/ifmsmn"
