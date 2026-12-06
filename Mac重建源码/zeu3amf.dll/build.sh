#!/bin/sh
set -eu

if [ "$#" -lt 1 ] || [ "$#" -gt 2 ]; then
    printf '%s\n' 'usage: build.sh OUTPUT_DIRECTORY [--sanitize]' >&2
    exit 2
fi

source_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
mkdir -p -- "$1"
output_dir=$(CDPATH= cd -- "$1" && pwd)
case "${2:-}" in
    "")
        set -- -mmacosx-version-min=11.0 -O2 -Wall -Wextra -Werror -Wformat -Wformat-security -pedantic
        ;;
    --sanitize)
        set -- -O1 -g -fsanitize=address,undefined -fno-sanitize-recover=all
        ;;
    *)
        printf '%s\n' 'usage: build.sh OUTPUT_DIRECTORY [--sanitize]' >&2
        exit 2
        ;;
esac

xcrun --sdk macosx clang++ -arch arm64 -std=c++20 "$@" \
    -fvisibility=hidden -dynamiclib \
    -Wl,-install_name,@rpath/libzeu3amf.dylib \
    -Wl,-exported_symbol,_USER3I_C \
    -Wl,-exported_symbol,_rto_u3_kernel_prompt \
    -Wl,-exported_symbol,_zeu3amf_bind_session \
    -Wl,-exported_symbol,_zeu3amf_create_session \
    -Wl,-exported_symbol,_zeu3amf_destroy_session \
    -Wl,-exported_symbol,_zeu3amf_last_status \
    "$source_dir/zeu3amf.cpp" -o "$output_dir/libzeu3amf.dylib"
