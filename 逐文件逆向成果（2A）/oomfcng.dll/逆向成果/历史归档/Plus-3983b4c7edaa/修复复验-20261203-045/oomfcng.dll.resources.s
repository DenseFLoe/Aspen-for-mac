# This resource tree links the two previously verified leaf payloads.
# Assemble from the lane directory after check-repair.py stages those assets.
.section .rsrc,"dr"
.p2align 2
resource_root:
    .long 0, 0
    .short 0, 0, 0, 2
    .long 16, 0x80000000 + (version_ids - resource_root)
    .long 24, 0x80000000 + (manifest_ids - resource_root)
version_ids:
    .long 0, 0
    .short 0, 0, 0, 1
    .long 1, 0x80000000 + (version_languages - resource_root)
manifest_ids:
    .long 0, 0
    .short 0, 0, 0, 1
    .long 2, 0x80000000 + (manifest_languages - resource_root)
version_languages:
    .long 0, 0
    .short 0, 0, 0, 1
    .long 1033, version_entry - resource_root
manifest_languages:
    .long 0, 0
    .short 0, 0, 0, 1
    .long 1033, manifest_entry - resource_root
version_entry:
    .rva version_content
    .long version_end - version_content, 0, 0
manifest_entry:
    .rva manifest_content
    .long manifest_end - manifest_content, 0, 0
.p2align 2
version_content:
    .incbin "work/16-1-1033.bin"
version_end:
.p2align 2
manifest_content:
    .incbin "work/24-2-1033.bin"
manifest_end:
.p2align 2
