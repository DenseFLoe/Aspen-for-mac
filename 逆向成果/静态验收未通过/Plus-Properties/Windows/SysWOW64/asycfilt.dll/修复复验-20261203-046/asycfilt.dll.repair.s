/* x86 COFF repair. External names bind to the corresponding restored bodies. */
.extern ImageFilter_IDirtyImageRect_vftable
.extern ImageFilter_IDataTransfer_vftable
.extern ImageFilter_IImageFilter_vftable
.extern ImageFilter_IOriginalFormat_vftable
.extern ImageFilter_IPersistStream_vftable
.extern ImageFilter_ITaskAdvise_vftable
.extern ImageFilter_ConsumeDataWhole
.extern GIFFilter_ReadHeader
.extern GIFFilter_ReadColorTable
.extern GIFFilter_ReadSeparator
.extern GIFFilter_ReadExtensionData
.extern GIFFilter_ReadImageDescription
.extern GIFFilter_InitDecompression
.extern GIFFilter_ReadImageBlockSize
.extern GIFFilter_ChewDataBlock
.extern GIFFilter_DecompressionDoneCallback
.extern GIFFilter_DecompressImage
.extern check_security_cookie_fastcall
.extern seh_prolog4
.extern except_handler4
.extern cxx_frame_handler3_import_thunk
.extern security_cookie
.extern ImageFilter_instance_count
.extern zero_critical_section
.extern iat_DeleteCriticalSection
.extern iat_free
.extern iat_ReleaseStgMedium
.extern guard_check_icall_ptr

.section .text$gif, "xr"
.globl GIFFilter_GetMore
GIFFilter_GetMore:
    push $0x14                                       /* 1000e390 */
    push $gif_scope_table                            /* 1000e392 */
    call seh_prolog4                                 /* 1000e397 */
    mov %ecx, %esi                                   /* 1000e39c */
    mov %esi, -0x20(%ebp)                            /* 1000e39e */
    xor %edi, %edi                                   /* 1000e3a1 */
    inc %edi                                         /* 1000e3a3 */
    mov 0xC8(%esi), %eax                             /* 1000e3a4 */
    push $0x12                                       /* 1000e3aa */
    pop %ebx                                         /* 1000e3ac */
    cmp %ebx, %eax                                   /* 1000e3ad */
    ja gif_return                                    /* 1000e3af */
    jmpl *gif_dispatch_table(,%eax,4)                /* 1000e3b5 */
gif_case_0:
    call GIFFilter_ReadHeader                        /* 1000e3bc */
    test %eax, %eax                                  /* 1000e3c1 */
    je .L_1000e3e4                                   /* 1000e3c3 */
    xor %eax, %eax                                   /* 1000e3c5 */
    cmp %eax, 0xD0(%esi)                             /* 1000e3c7 */
    sete %al                                         /* 1000e3cd */
    lea 1(,%eax,4), %eax                             /* 1000e3d0 */
    mov %eax, 0xC8(%esi)                             /* 1000e3d7 */
.L_1000e3dd:
    xor %edi, %edi                                   /* 1000e3dd */
    jmp gif_return                                   /* 1000e3df */
.L_1000e3e4:
    cmpl $7, 0x34(%esi)                              /* 1000e3e4 */
    jne gif_return                                   /* 1000e3e8 */
    jmp .L_1000e683                                  /* 1000e3ee */
gif_case_1:
    call GIFFilter_ReadColorTable                    /* 1000e3f3 */
    test %eax, %eax                                  /* 1000e3f8 */
    je .L_1000e40f                                   /* 1000e3fa */
    andl $0, 0xD0(%esi)                              /* 1000e3fc */
    movl $5, 0xC8(%esi)                              /* 1000e403 */
    jmp .L_1000e3dd                                  /* 1000e40d */
.L_1000e40f:
    cmpl $7, 0x34(%esi)                              /* 1000e40f */
    jne gif_return                                   /* 1000e413 */
    mov $0x8007000E, %edi                            /* 1000e419 */
    jmp gif_return                                   /* 1000e41e */
gif_case_5:
    call GIFFilter_ReadSeparator                     /* 1000e423 */
.L_1000e428:
    test %eax, %eax                                  /* 1000e428 */
    je .L_1000e3e4                                   /* 1000e42a */
    jmp .L_1000e3dd                                  /* 1000e42c */
gif_case_17:
    call GIFFilter_ReadExtensionData                 /* 1000e42e */
    jmp .L_1000e428                                  /* 1000e433 */
gif_case_8:
    call GIFFilter_ReadImageBlockSize                /* 1000e435 */
    test %eax, %eax                                  /* 1000e43a */
    je gif_return                                    /* 1000e43c */
    cmpb $0, 0x111(%esi)                             /* 1000e442 */
    je .L_1000e457                                   /* 1000e449 */
    movl $9, 0xC8(%esi)                              /* 1000e44b */
    jmp .L_1000e3dd                                  /* 1000e455 */
.L_1000e457:
    mov %ebx, 0xC8(%esi)                             /* 1000e457 */
    jmp .L_1000e683                                  /* 1000e45d */
gif_case_9:
    call GIFFilter_ChewDataBlock                     /* 1000e462 */
    test %eax, %eax                                  /* 1000e467 */
    je gif_return                                    /* 1000e469 */
    xor %edi, %edi                                   /* 1000e46f */
    movl $0xA, 0xC8(%esi)                            /* 1000e471 */
    jmp gif_return                                   /* 1000e47b */
gif_case_10:
    call GIFFilter_ReadImageBlockSize                /* 1000e480 */
    test %eax, %eax                                  /* 1000e485 */
    je gif_return                                    /* 1000e487 */
    xor %edi, %edi                                   /* 1000e48d */
    xor %eax, %eax                                   /* 1000e48f */
    cmp %al, 0x111(%esi)                             /* 1000e491 */
    sete %al                                         /* 1000e497 */
    dec %eax                                         /* 1000e49a */
    and $6, %eax                                     /* 1000e49b */
    add $5, %eax                                     /* 1000e49e */
.L_1000e4a1:
    mov %eax, 0xC8(%esi)                             /* 1000e4a1 */
    jmp gif_return                                   /* 1000e4a7 */
gif_case_11:
    call GIFFilter_ChewDataBlock                     /* 1000e4ac */
    test %eax, %eax                                  /* 1000e4b1 */
    je .L_1000e4c1                                   /* 1000e4b3 */
    xor %edi, %edi                                   /* 1000e4b5 */
    movl $0xA, 0xC8(%esi)                            /* 1000e4b7 */
.L_1000e4c1:
    movb $0, 0x111(%esi)                             /* 1000e4c1 */
    jmp gif_return                                   /* 1000e4c8 */
gif_case_18:
    call GIFFilter_ReadImageBlockSize                /* 1000e4cd */
    test %eax, %eax                                  /* 1000e4d2 */
    je gif_return                                    /* 1000e4d4 */
    xor %edi, %edi                                   /* 1000e4da */
    movl $5, 0xC8(%esi)                              /* 1000e4dc */
    jmp gif_return                                   /* 1000e4e6 */
gif_case_14:
    call GIFFilter_ReadImageBlockSize                /* 1000e4eb */
    test %eax, %eax                                  /* 1000e4f0 */
    je gif_return                                    /* 1000e4f2 */
    xor %edi, %edi                                   /* 1000e4f8 */
    movl $0xF, 0xC8(%esi)                            /* 1000e4fa */
    jmp gif_return                                   /* 1000e504 */
gif_case_15:
    xor %ebx, %ebx                                   /* 1000e509 */
    push $4                                          /* 1000e50b */
    lea -0x20(%ebp), %eax                            /* 1000e50d */
    push %eax                                        /* 1000e510 */
    call ImageFilter_ConsumeDataWhole                /* 1000e511 */
    test %eax, %eax                                  /* 1000e516 */
    je .L_1000e534                                   /* 1000e518 */
    mov %edi, %ebx                                   /* 1000e51a */
    testb $1, -0x20(%ebp)                            /* 1000e51c */
    je .L_1000e534                                   /* 1000e520 */
    mov %edi, 0x10260(%esi)                          /* 1000e522 */
    mov %edi, 0x48(%esi)                             /* 1000e528 */
    mov -0x1D(%ebp), %al                             /* 1000e52b */
    mov %al, 0x1025C(%esi)                           /* 1000e52e */
.L_1000e534:
    test %ebx, %ebx                                  /* 1000e534 */
    je gif_return                                    /* 1000e536 */
    xor %edi, %edi                                   /* 1000e53c */
    movl $0x12, 0xC8(%esi)                           /* 1000e53e */
    jmp gif_return                                   /* 1000e548 */
gif_case_12:
    call GIFFilter_ReadImageBlockSize                /* 1000e54d */
    test %eax, %eax                                  /* 1000e552 */
    je gif_return                                    /* 1000e554 */
    xor %edi, %edi                                   /* 1000e55a */
    xor %eax, %eax                                   /* 1000e55c */
    cmp %al, 0x111(%esi)                             /* 1000e55e */
    setne %al                                        /* 1000e564 */
    lea 5(,%eax,8), %eax                             /* 1000e567 */
    jmp .L_1000e4a1                                  /* 1000e56e */
gif_case_13:
    call GIFFilter_ChewDataBlock                     /* 1000e573 */
    test %eax, %eax                                  /* 1000e578 */
    je gif_return                                    /* 1000e57a */
    xor %edi, %edi                                   /* 1000e580 */
    movl $0xC, 0xC8(%esi)                            /* 1000e582 */
    jmp gif_return                                   /* 1000e58c */
gif_case_2:
    call GIFFilter_ReadImageDescription              /* 1000e591 */
    test %eax, %eax                                  /* 1000e596 */
    je .L_1000e40f                                   /* 1000e598 */
    jmp .L_1000e3dd                                  /* 1000e59e */
gif_case_3:
    call GIFFilter_ReadColorTable                    /* 1000e5a3 */
    test %eax, %eax                                  /* 1000e5a8 */
    je .L_1000e40f                                   /* 1000e5aa */
    andl $0, 0xD4(%esi)                              /* 1000e5b0 */
    movl $4, 0xC8(%esi)                              /* 1000e5b7 */
    jmp .L_1000e3dd                                  /* 1000e5c1 */
gif_case_4:
    xor %ebx, %ebx                                   /* 1000e5c6 */
    mov %bl, -0x19(%ebp)                             /* 1000e5c8 */
    push %edi                                        /* 1000e5cb */
    lea -0x19(%ebp), %eax                            /* 1000e5cc */
    push %eax                                        /* 1000e5cf */
    call ImageFilter_ConsumeDataWhole                /* 1000e5d0 */
    test %eax, %eax                                  /* 1000e5d5 */
    je .L_1000e5f2                                   /* 1000e5d7 */
    mov -0x19(%ebp), %al                             /* 1000e5d9 */
    cmp $0xC, %al                                    /* 1000e5dc */
    ja .L_1000e5f2                                   /* 1000e5de */
    movzbl %al, %eax                                 /* 1000e5e0 */
    mov %eax, 0xE4(%esi)                             /* 1000e5e3 */
    mov %esi, %ecx                                   /* 1000e5e9 */
    call GIFFilter_InitDecompression                 /* 1000e5eb */
    mov %eax, %ebx                                   /* 1000e5f0 */
.L_1000e5f2:
    test %ebx, %ebx                                  /* 1000e5f2 */
    je .L_1000e40f                                   /* 1000e5f4 */
    movl $6, 0xC8(%esi)                              /* 1000e5fa */
    movl $3, 0x34(%esi)                              /* 1000e604 */
    jmp .L_1000e3dd                                  /* 1000e60b */
gif_case_6:
    mov 0x20(%esi), %eax                             /* 1000e610 */
    cmpl $0, (%eax)                                  /* 1000e613 */
    je .L_1000e67c                                   /* 1000e616 */
    andl $0, -4(%ebp)                                /* 1000e618 */
    pushl 8(%ebp)                                    /* 1000e61c */
    mov %esi, %ecx                                   /* 1000e61f */
    call GIFFilter_DecompressImage                   /* 1000e621 */
    test %eax, %eax                                  /* 1000e626 */
    je .L_1000e640                                   /* 1000e628 */
    movl $0x13, 0xC8(%esi)                           /* 1000e62a */
    movl $7, 0x34(%esi)                              /* 1000e634 */
    xor %edi, %edi                                   /* 1000e63b */
.L_1000e63d:
    mov %edi, -0x24(%ebp)                            /* 1000e63d */
.L_1000e640:
    movl $0xFFFFFFFE, -4(%ebp)                       /* 1000e640 */
    jmp gif_return                                   /* 1000e647 */
gif_exception_filter:
    xor %eax, %eax                                   /* 1000e649 */
    inc %eax                                         /* 1000e64b */
    ret                                              /* 1000e64c */
gif_exception_handler:
    mov -0x18(%ebp), %esp                            /* 1000e64d */
    mov -0x20(%ebp), %eax                            /* 1000e650 */
    movl $0x13, 0xC8(%eax)                           /* 1000e653 */
    movl $7, 0x34(%eax)                              /* 1000e65d */
    movl $GIFFilter_DecompressionDoneCallback, 0xC0(%eax) /* 1000e664 */
    andl $0, 0xC4(%eax)                              /* 1000e66e */
    mov $0x80004005, %edi                            /* 1000e675 */
    jmp .L_1000e63d                                  /* 1000e67a */
.L_1000e67c:
    movl $3, 0x34(%esi)                              /* 1000e67c */
.L_1000e683:
    mov $0x80004005, %edi                            /* 1000e683 */
gif_return:
    mov %edi, %eax                                   /* 1000e688 */
    mov -0x10(%ebp), %ecx                            /* 1000e68a */
    mov %ecx, %fs:0                                  /* 1000e68d */
    pop %ecx                                         /* 1000e694 */
    pop %edi                                         /* 1000e695 */
    pop %esi                                         /* 1000e696 */
    pop %ebx                                         /* 1000e697 */
    leave                                            /* 1000e698 */
    ret $4                                           /* 1000e699 */
GIFFilter_GetMore_end:

.section .text$frame, "xr"
.globl cxx_cookie_frame_handler
cxx_cookie_frame_handler:
    nop                                              /* 10011846 */
    nop                                              /* 10011847 */
    mov 8(%esp), %edx                                /* 10011848 */
    lea 0xC(%edx), %eax                              /* 1001184c */
    mov -0xC(%edx), %ecx                             /* 1001184f */
    xor %eax, %ecx                                   /* 10011852 */
    call check_security_cookie_fastcall              /* 10011854 */
    mov $cxx_function_info, %eax                     /* 10011859 */
    jmp cxx_frame_handler3_import_thunk              /* 1001185e */
cxx_cookie_frame_handler_end:

.section .text$destructor, "xr"
.globl ImageFilter_destructor
ImageFilter_destructor:
    mov %edi, %edi                                   /* 100104c3 */
    push %ebp                                        /* 100104c5 */
    mov %esp, %ebp                                   /* 100104c6 */
    push $0xFFFFFFFF                                 /* 100104c8 */
    push $cxx_cookie_frame_handler                   /* 100104ca */
    mov %fs:0, %eax                                  /* 100104cf */
    push %eax                                        /* 100104d5 */
    push %esi                                        /* 100104d6 */
    push %edi                                        /* 100104d7 */
    mov security_cookie, %eax                        /* 100104d8 */
    xor %ebp, %eax                                   /* 100104dd */
    push %eax                                        /* 100104df */
    lea -0xC(%ebp), %eax                             /* 100104e0 */
    mov %eax, %fs:0                                  /* 100104e3 */
    mov %ecx, %edi                                   /* 100104e9 */
    mov 0x1C(%edi), %ecx                             /* 100104eb */
    movl $ImageFilter_ITaskAdvise_vftable, (%edi)    /* 100104ee */
    movl $ImageFilter_IPersistStream_vftable, 4(%edi) /* 100104f4 */
    movl $ImageFilter_IOriginalFormat_vftable, 8(%edi) /* 100104fb */
    movl $ImageFilter_IImageFilter_vftable, 0xC(%edi) /* 10010502 */
    movl $ImageFilter_IDataTransfer_vftable, 0x10(%edi) /* 10010509 */
    movl $ImageFilter_IDirtyImageRect_vftable, 0x14(%edi) /* 10010510 */
    test %ecx, %ecx                                  /* 10010517 */
    je .L_1001052b                                   /* 10010519 */
    mov (%ecx), %eax                                 /* 1001051b */
    push %ecx                                        /* 1001051d */
    mov 8(%eax), %esi                                /* 1001051e */
    mov %esi, %ecx                                   /* 10010521 */
    calll *guard_check_icall_ptr                     /* 10010523 */
    call *%esi                                       /* 10010529 */
.L_1001052b:
    cmpl $0, 0x28(%edi)                              /* 1001052b */
    je .L_1001053b                                   /* 1001052f */
    pushl 0x28(%edi)                                 /* 10010531 */
    calll *iat_free                                  /* 10010534 */
    pop %ecx                                         /* 1001053a */
.L_1001053b:
    lea 0x68(%edi), %edx                             /* 1001053b */
    mov $zero_critical_section, %esi                 /* 1001053e */
    xor %ecx, %ecx                                   /* 10010543 */
.L_10010545:
    mov (%edx,%ecx,4), %eax                          /* 10010545 */
    cmp (%esi,%ecx,4), %eax                          /* 10010548 */
    jne .L_10010555                                  /* 1001054b */
    inc %ecx                                         /* 1001054d */
    cmp $6, %ecx                                     /* 1001054e */
    jne .L_10010545                                  /* 10010551 */
    jmp .L_1001055c                                  /* 10010553 */
.L_10010555:
    push %edx                                        /* 10010555 */
    calll *iat_DeleteCriticalSection                 /* 10010556 */
.L_1001055c:
    lock decl ImageFilter_instance_count             /* 1001055c */
    lea 0xB0(%edi), %eax                             /* 10010563 */
    push %eax                                        /* 10010569 */
    calll *iat_ReleaseStgMedium                      /* 1001056a */
    lea 0xA4(%edi), %eax                             /* 10010570 */
    push %eax                                        /* 10010576 */
    calll *iat_ReleaseStgMedium                      /* 10010577 */
    lea 0x98(%edi), %eax                             /* 1001057d */
    push %eax                                        /* 10010583 */
    calll *iat_ReleaseStgMedium                      /* 10010584 */
    lea 0x8C(%edi), %eax                             /* 1001058a */
    push %eax                                        /* 10010590 */
    calll *iat_ReleaseStgMedium                      /* 10010591 */
    lea 0x80(%edi), %eax                             /* 10010597 */
    push %eax                                        /* 1001059d */
    calll *iat_ReleaseStgMedium                      /* 1001059e */
    mov -0xC(%ebp), %ecx                             /* 100105a4 */
    mov %ecx, %fs:0                                  /* 100105a7 */
    pop %ecx                                         /* 100105ae */
    pop %edi                                         /* 100105af */
    pop %esi                                         /* 100105b0 */
    leave                                            /* 100105b1 */
    ret                                              /* 100105b2 */
ImageFilter_destructor_end:

.section .rdata$gif, "dr"
.balign 4
.globl gif_dispatch_table
gif_dispatch_table:
    .long gif_case_0  /* case 0 */
    .long gif_case_1  /* case 1 */
    .long gif_case_2  /* case 2 */
    .long gif_case_3  /* case 3 */
    .long gif_case_4  /* case 4 */
    .long gif_case_5  /* case 5 */
    .long gif_case_6  /* case 6 */
    .long gif_case_6  /* case 7 */
    .long gif_case_8  /* case 8 */
    .long gif_case_9  /* case 9 */
    .long gif_case_10  /* case 10 */
    .long gif_case_11  /* case 11 */
    .long gif_case_12  /* case 12 */
    .long gif_case_13  /* case 13 */
    .long gif_case_14  /* case 14 */
    .long gif_case_15  /* case 15 */
    .long gif_case_8  /* case 16 */
    .long gif_case_17  /* case 17 */
    .long gif_case_18  /* case 18 */

.globl gif_scope_table
gif_scope_table:
    .long -2, 0, -52, 0  /* SEH4 cookie offsets and sentinel. */
    .long -2, gif_exception_filter, gif_exception_handler

cxx_function_info:
    .long 0x19930522  /* C++ exception metadata version. */
    .long 0, 0, 0, 0, 0, 0, 0
    .long 5  /* Exception flags. */

.globl asycfilt_safe_seh_handlers
asycfilt_safe_seh_handlers:
    .rva except_handler4, cxx_cookie_frame_handler
asycfilt_safe_seh_handlers_end:
