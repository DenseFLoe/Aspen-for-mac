#!/bin/sh
set -eu
if [ "$#" -ne 1 ]; then
    echo "usage: build.sh OUTPUT_DIRECTORY" >&2
    exit 64
fi
source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
xcrun clang++ -arch arm64 -mmacosx-version-min=12.0 -std=c++20 -O2 -fwrapv -ffp-contract=off \
    -Wall -Wextra -Werror -fobjc-arc -dynamiclib \
    "$source_dir/document.mm" "$source_dir/beads.cpp" "$source_dir/bridge.cpp" \
    -framework Foundation -Wl,-install_name,@rpath/libAspenTech.NGP.Document.dylib \
    -o "$1/libAspenTech.NGP.Document.dylib"
