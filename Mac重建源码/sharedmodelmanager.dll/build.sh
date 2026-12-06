#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    echo "Usage: $0 output-directory" >&2
    exit 2
fi
source_dir=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
output_dir=$1
mkdir -p -- "$output_dir"

exec xcrun --sdk macosx clang++ -arch arm64 -std=c++20 -mmacosx-version-min=13.0 \
    -O2 -Wall -Wextra -Werror -fvisibility=hidden -dynamiclib \
    -Wl,-install_name,@rpath/libsharedmodelmanager.dylib \
    -Wl,-current_version,1.0 -Wl,-compatibility_version,1.0 \
    "$source_dir/sharedmodelmanager.cpp" -o "$output_dir/libsharedmodelmanager.dylib"
