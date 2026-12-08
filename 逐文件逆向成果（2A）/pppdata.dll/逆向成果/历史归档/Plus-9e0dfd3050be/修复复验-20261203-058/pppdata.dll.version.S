/* PE resource directory for RT_VERSION / 1 / English (United States). */
.section .rsrc,"dr"
ResourceDirectory:
    .long 0, 0
    .short 0, 0, 0, 1
    .long 16, 0x80000000 + TypeDirectory - ResourceDirectory
TypeDirectory:
    .long 0, 0
    .short 0, 0, 0, 1
    .long 1, 0x80000000 + IdDirectory - ResourceDirectory
IdDirectory:
    .long 0, 0
    .short 0, 0, 0, 1
    .long 1033, VersionDescriptor - ResourceDirectory
VersionDescriptor:
    .rva VersionPayload
    .long VersionEnd - VersionPayload, 0, 0
VersionPayload:
    .incbin "pppdata.dll.version.bin"
VersionEnd:
