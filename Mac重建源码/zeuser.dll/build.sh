#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    echo "usage: build.sh OUTPUT_DIRECTORY" >&2
    exit 2
fi

source=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
out=$(CDPATH='' cd -- "$1" && pwd)
generated=$(mktemp -d "$out/source.XXXXXX")
trap 'rm -rf "$generated"' EXIT

python3 -B "$source/lower.py" "$source" "$generated"
xcrun clang -arch arm64 -mmacosx-version-min=11.0 -std=c17 -O2 \
    -fvisibility=hidden -ffp-contract=off -Wall -Wextra -Werror \
    -I "$generated" -dynamiclib \
    -Wl,-install_name,@rpath/libzeuser.dylib \
    "$source/zeuser.c" -o "$out/libzeuser.dylib"
