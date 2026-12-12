#!/bin/sh
set -eu

root=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
if [ "$#" -gt 1 ]; then
    printf '%s\n' 'Usage: build.sh [OUTPUT_DIRECTORY]' >&2
    exit 1
fi
if [ "$#" -eq 1 ]; then
    output_dir=$1
    mkdir -p "$output_dir"
else
    output_dir=$(mktemp -d "${TMPDIR:-/tmp}/sdftab-build.XXXXXXXX")
fi

xcrun --sdk macosx clang++ -std=c++20 -arch arm64 -mmacosx-version-min=11.0 \
    -Wall -Wextra -Wpedantic -Werror -O2 "$root/sdftab.cpp" -o "$output_dir/sdftab"
printf '%s\n' "$output_dir/sdftab"
