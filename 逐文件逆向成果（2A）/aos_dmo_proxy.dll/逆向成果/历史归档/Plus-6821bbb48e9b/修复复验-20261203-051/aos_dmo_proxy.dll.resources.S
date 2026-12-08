/* PE resources for aos_dmo_proxy.dll. Build in a directory containing both payloads. */
.section .rsrc,"dr"
.p2align 2
rsrc_start:

/* IMAGE_RESOURCE_DIRECTORY headers and numeric type/name/language IDs. */
    .long 0, 0
    .short 0, 0, 0, 2
    .long 16, 0x80000000 + (version_type - rsrc_start)
    .long 24, 0x80000000 + (manifest_type - rsrc_start)

version_type:
    .long 0, 0
    .short 0, 0, 0, 1
    .long 1, 0x80000000 + (version_name - rsrc_start)
manifest_type:
    .long 0, 0
    .short 0, 0, 0, 1
    .long 2, 0x80000000 + (manifest_name - rsrc_start)

version_name:
    .long 0, 0
    .short 0, 0, 0, 1
    .long 2057, version_leaf - rsrc_start
manifest_name:
    .long 0, 0
    .short 0, 0, 0, 1
    .long 1033, manifest_leaf - rsrc_start

version_leaf:
    .rva version_data
    .long version_end - version_data, 0, 0
manifest_leaf:
    .rva manifest_data
    .long manifest_end - manifest_data, 0, 0

version_data:
    .incbin "aos_dmo_proxy.dll.version.bin"
version_end:
    .p2align 3
manifest_data:
    .incbin "aos_dmo_proxy.dll.manifest.xml"
manifest_end:
    .p2align 3
