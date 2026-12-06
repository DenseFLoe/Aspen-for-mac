#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf 'Usage: %s output_directory\n' "$0" >&2
    exit 2
fi

source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
xcrun clang -arch arm64 -mmacosx-version-min=11.0 -std=c11 -O2 \
    -Wall -Wextra -Wpedantic -Werror -ffp-contract=off \
    "$source_dir/rtores.c" -o "$1/rtores"
