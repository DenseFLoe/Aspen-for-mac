#!/bin/sh
set -eu
if [ "$#" -ne 1 ]; then
    echo "Usage: build.sh OUTPUT_DIRECTORY" >&2
    exit 2
fi
source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p "$1"
output="$1/libAspenTech.NGP.DataManagement.dylib"
xcrun --sdk macosx clang++ -arch arm64 -std=c++20 -mmacosx-version-min=13.0 \
    -O2 -Wall -Wextra -Werror -pedantic -fvisibility=hidden -fvisibility-inlines-hidden \
    -dynamiclib -Wl,-no_adhoc_codesign \
    -install_name '@rpath/libAspenTech.NGP.DataManagement.dylib' \
    -current_version 41.0.39 -compatibility_version 1.0.0 \
    "$source_dir/data_management.cpp" -o "$output"
/usr/bin/codesign --force --sign - --timestamp=none "$output"
