#!/bin/sh
set -eu

if [ "$#" -ne 1 ]; then
    echo "usage: build.sh OUTPUT_DIRECTORY" >&2
    exit 2
fi
source_directory=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
exec xcrun clang -arch arm64 -std=c23 -O2 -Wall -Wextra -Werror -ffp-contract=off \
    -dynamiclib -install_name @rpath/libnht.dylib "$source_directory/nht.c" -o "$1/libnht.dylib"
