#!/bin/sh
set -eu

root=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
if [ "$#" -gt 0 ]; then
    output_dir=$1
    mkdir -p "$output_dir"
else
    output_dir=$(mktemp -d "${TMPDIR:-/tmp}/aptime-build.XXXXXXXX")
fi

xcrun --sdk macosx clang -std=c17 -D_DARWIN_C_SOURCE -arch arm64 \
    -mmacosx-version-min=11.0 -Wall -Wextra -Wpedantic -Werror -O2 \
    "$root/aptime.c" -o "$output_dir/aptime"
printf '%s\n' "$output_dir/aptime"
