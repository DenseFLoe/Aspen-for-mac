#!/bin/sh
set -eu
if [ "$#" -ne 1 ]; then
    printf 'usage: %s OUTPUT_DIRECTORY\n' "$0" >&2
    exit 2
fi
source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
xcrun --sdk macosx clang -arch arm64 -mmacosx-version-min=11.0 \
    -std=c17 -O2 -Wall -Wextra -Werror -pedantic -ffp-contract=off \
    -dynamiclib -Wl,-install_name,@rpath/libzemult.dylib \
    "$source_dir/zemult.c" -o "$1/libzemult.dylib"
