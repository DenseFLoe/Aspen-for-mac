#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf 'Usage: %s output-directory\n' "$0" >&2
    exit 2
fi

source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
output_dir=$(CDPATH='' cd -- "$1" && pwd)

xcrun --sdk macosx clang++ -arch arm64 -mmacosx-version-min=11.0 \
    -std=c++17 -O2 -Wall -Wextra -Wpedantic -Werror \
    "$source_dir/fnapfile.cpp" -o "$output_dir/fnapfile"
