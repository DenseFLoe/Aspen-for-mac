#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf 'Usage: %s output-directory\n' "$0" >&2
    exit 2
fi
source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
xcrun clang++ -std=c++17 -arch arm64 -O2 -ffp-contract=off \
    -Wall -Wextra -Wpedantic -Werror "$source_dir/rtoval.cpp" -o "$1/rtoval"
