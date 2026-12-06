#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf 'Usage: %s OUTPUT_DIRECTORY\n' "$0" >&2
    exit 2
fi

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
exec xcrun clang -arch arm64 -mmacosx-version-min=11.0 -std=c11 -O2 \
    -Wall -Wextra -Werror -pedantic -fvisibility=hidden -dynamiclib \
    -Wl,-install_name,@rpath/libApTrainExePS.dylib -Wl,-adhoc_codesign \
    "$source_dir/ApTrainExePS.c" -o "$1/libApTrainExePS.dylib"
