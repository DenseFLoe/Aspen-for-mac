#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf 'Usage: %s OUTPUT_DIRECTORY\n' "$0" >&2
    exit 2
fi

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
exec /usr/bin/xcrun clang -arch arm64 -mmacosx-version-min=11.0 -std=c17 -O2 -Wall -Wextra -Werror \
    "$source_dir/main.c" "$source_dir/apbatutl.c" -o "$1/apbatutl"
