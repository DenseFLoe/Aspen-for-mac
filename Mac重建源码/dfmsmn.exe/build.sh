#!/bin/sh
set -eu

if [ "$#" -ne 1 ] || [ -z "$1" ]; then
    printf 'Usage: %s OUTPUT\n' "$0" >&2
    exit 64
fi

source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
exec xcrun --sdk macosx clang -target arm64-apple-macos11 -std=c17 \
    -O2 -Wall -Wextra -Werror -pedantic "$source_dir/dfmsmn.c" -o "$1"
