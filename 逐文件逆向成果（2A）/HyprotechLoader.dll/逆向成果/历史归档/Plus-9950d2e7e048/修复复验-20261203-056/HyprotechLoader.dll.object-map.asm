bits 64

extern sub_18000A5B8
extern sub_18000B228
extern sub_18000B378
extern sub_18000A4A0
extern sub_18000A5D4
extern nullsub_2

global HyprotechLoaderTypeLibraryId
global HyprotechLoaderClassId
global HyprotechLoaderObjectMap
global xmmword_180016D10
global off_180023040

section .rdata rdata align=16
HyprotechLoaderTypeLibraryId:
xmmword_180016D10:
    dd 0xF365568E
    dw 0x6424, 0x11D5
    db 0x9F, 0x3A, 0x00, 0xA0, 0xC9, 0x1A, 0xD8, 0x50
HyprotechLoaderClassId:
    dd 0xF365569B
    dw 0x6424, 0x11D5
    db 0x9F, 0x3A, 0x00, 0xA0, 0xC9, 0x1A, 0xD8, 0x50

section .data data align=8
HyprotechLoaderObjectMap:
off_180023040:
    dq HyprotechLoaderClassId  ; 0x00 class identity
    dq sub_18000A5B8           ; 0x08 register/unregister the class resource
    dq sub_18000B228           ; 0x10 create/query the class factory
    dq sub_18000B378           ; 0x18 instance creator passed to that factory
    dq 0                       ; 0x20 cached factory, initialized by ATL
    dq 0                       ; 0x28 original zero field
    dq sub_18000A4A0           ; 0x30 optional description callback, returns 0
    dq sub_18000A5D4           ; 0x38 optional category callback, returns 0
    dq nullsub_2               ; 0x40 process attach/detach callback, returns immediately
HyprotechLoaderObjectMapEnd:
    times 9 dq 0               ; sentinel record

%if (HyprotechLoaderObjectMapEnd - HyprotechLoaderObjectMap) != 0x48
    %error "Unexpected x64 ATL object-map stride"
%endif
