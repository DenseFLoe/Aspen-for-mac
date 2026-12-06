#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    printf '%s\n' 'Usage: build.sh OUTPUT_DIRECTORY' >&2
    exit 2
fi
source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
output="$1/libaos_nsolve.dylib"

xcrun clang -arch arm64 -mmacosx-version-min=13.0 -std=c11 -O2 \
    -Wall -Wextra -Werror -Wpedantic -ffp-contract=off -dynamiclib \
    -Wl,-install_name,@rpath/libaos_nsolve.dylib \
    -Wl,-exported_symbol,_GetFactoryNLASystem \
    -Wl,-exported_symbol,_AosNsolveBindRuntime \
    "$source_dir/aos_nsolve.c" -o "$output"
