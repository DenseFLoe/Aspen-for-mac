.section .rsrc,"dr"
.p2align 2
.Lroot:
    .long 0, 0
    .short 0, 0, 0, 1
    .long 16, 0x80000000 + (.Lname - .Lroot)
.Lname:
    .long 0, 0
    .short 0, 0, 0, 1
    .long 1, 0x80000000 + (.Llanguage - .Lroot)
.Llanguage:
    .long 0, 0
    .short 0, 0, 0, 1
    .long 1033, .Lentry - .Lroot
.Lentry:
    .rva .Lpayload
    .long .Lend - .Lpayload, 0, 0
.Lpayload:
    .incbin "DFORRT.DLL.version.bin"
.Lend:
