#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf 'usage: %s output-directory\n' "$0" >&2
    exit 2
fi

source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
output_dir=$(CDPATH='' cd -- "$1" && pwd)
exec /usr/bin/xcrun clang++ -std=c++17 -arch arm64 -O2 -ffp-contract=off \
    -Wall -Wextra -Werror "$source_dir/rtojac.cpp" -o "$output_dir/rtojac"
