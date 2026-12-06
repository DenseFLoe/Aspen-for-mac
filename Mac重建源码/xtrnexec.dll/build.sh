#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    echo "usage: $0 output-directory" >&2
    exit 2
fi

source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
output_dir=$(CDPATH='' cd -- "$1" && pwd)

xcrun --sdk macosx clang -arch arm64 -mmacosx-version-min=11.0 -std=c17 \
    -O2 -Wall -Wextra -Werror -pedantic -fvisibility=hidden -dynamiclib \
    -install_name @rpath/libxtrnexec.dylib -compatibility_version 1.0 -current_version 1.0 \
    -Wl,-exported_symbol,_PPEXEC_PPSLAVEIT -Wl,-exported_symbol,_XTRN_EDIT \
    "$source_dir/xtrnexec.c" -o "$output_dir/libxtrnexec.dylib"
