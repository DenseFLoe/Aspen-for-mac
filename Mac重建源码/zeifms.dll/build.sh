#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf '%s\n' "usage: $0 output-directory" >&2
    exit 64
fi
source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
xcrun clang -std=c17 -arch arm64 -mmacosx-version-min=11.0 \
    -O2 -Wall -Wextra -Werror -fvisibility=hidden -dynamiclib \
    -Wl,-install_name,@rpath/libzeifms.dylib \
    "$source_dir/zeifms.c" -o "$1/libzeifms.dylib"
