/* PE resource tree with opaque data leaves. All code stays outside this section. */
.section .rsrc, "dr"
.balign 4

.macro directory named, numeric
    .long 0, 0
    .short 0, 0, \named, \numeric
.endm

.macro child name, subtree
    .long \name
    .long 0x80000000 + (\subtree - .Lroot)
.endm

.macro language data
    directory 0, 1
    .long 1033, \data - .Lroot
.endm

.macro leaf payload, end
    .rva \payload
    .long \end - \payload, 0, 0
.endm

.Lroot:
    directory 1, 1
    child 0x80000000 + (.Lmui_name - .Lroot), .Lmui_ids
    child 16, .Lversion_ids
.Lmui_ids:
    directory 0, 1
    child 1, .Lmui_language
.Lversion_ids:
    directory 0, 1
    child 1, .Lversion_language
.Lmui_language:
    language .Lmui_data
.Lversion_language:
    language .Lversion_data
.Lmui_data:
    leaf .Lmui_payload, .Lmui_end
.Lversion_data:
    leaf .Lversion_payload, .Lversion_end
.Lmui_name:
    .short 3, 'M', 'U', 'I'

.balign 4
.Lversion_payload:
    .incbin "asycfilt.dll.resource-16-1-1033.bin"
.Lversion_end:
.balign 4
.Lmui_payload:
    .incbin "asycfilt.dll.resource-MUI-1-1033.bin"
.Lmui_end:
