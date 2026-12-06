// The provider and its caller use the same Apple arm64 ABI. Leave the caller's
// stack arguments in place and tail-call the resolved routine with its original
// integer, indirect-result and SIMD registers. No argument types are fabricated.
#include "TargetConditionals.h"
#if !TARGET_OS_OSX || !defined(__arm64__)
#error This bridge is for Apple Silicon macOS
#endif

.text
.p2align 2
.private_extern _aos_resolve

.macro AOS_ENTRY ordinal, symbol
    .globl _\symbol
_\symbol:
    mov w16, #\ordinal
    b L_aos_dispatch
.endmacro

#define AOS_FORWARD(id, name, provider, decorated) AOS_ENTRY id, name
#define AOS_SPECIAL(id, name, provider, decorated)
#define AOS_LOCAL(id, name)
#include "exports.inc"

L_aos_dispatch:
    .cfi_startproc
    stp x29, x30, [sp, #-224]!
    .cfi_def_cfa_offset 224
    .cfi_offset w29, -224
    .cfi_offset w30, -216
    mov x29, sp
    .cfi_def_cfa w29, 224
    stp x0, x1, [sp, #16]
    stp x2, x3, [sp, #32]
    stp x4, x5, [sp, #48]
    stp x6, x7, [sp, #64]
    str x8, [sp, #80]
    stp q0, q1, [sp, #96]
    stp q2, q3, [sp, #128]
    stp q4, q5, [sp, #160]
    stp q6, q7, [sp, #192]
    mov w0, w16
    bl _aos_resolve
    mov x16, x0
    ldp q6, q7, [sp, #192]
    ldp q4, q5, [sp, #160]
    ldp q2, q3, [sp, #128]
    ldp q0, q1, [sp, #96]
    ldr x8, [sp, #80]
    ldp x6, x7, [sp, #64]
    ldp x4, x5, [sp, #48]
    ldp x2, x3, [sp, #32]
    ldp x0, x1, [sp, #16]
    ldp x29, x30, [sp], #224
    .cfi_def_cfa wsp, 0
    .cfi_restore w29
    .cfi_restore w30
    br x16
    .cfi_endproc
