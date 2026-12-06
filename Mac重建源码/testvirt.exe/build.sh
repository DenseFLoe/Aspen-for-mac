#!/bin/sh
set -eu
if [ "$#" -ne 1 ]; then
    printf 'Usage: %s OUTPUT_DIRECTORY\n' "$0" >&2
    exit 64
fi
source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
xcrun clang -arch arm64 -mmacosx-version-min=11.0 -std=c17 -D_POSIX_C_SOURCE=200809L \
    -O2 -Wall -Wextra -Werror "$source_dir/testvirt.c" -o "$1/testvirt"
