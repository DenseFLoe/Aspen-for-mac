#!/bin/sh
set -eu

root=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
if [ "$#" -gt 0 ]; then
    output_dir=$1
    mkdir -p "$output_dir"
else
    output_dir=$(mktemp -d "${TMPDIR:-/tmp}/ApSetComp-build.XXXXXXXX")
fi

xcrun --sdk macosx clang++ -std=c++17 -arch arm64 -mmacosx-version-min=11.0 \
    -Wall -Wextra -Wpedantic -Werror -O2 \
    "$root/ApSetComp.cpp" -o "$output_dir/ApSetComp"
printf '%s\n' "$output_dir/ApSetComp"
