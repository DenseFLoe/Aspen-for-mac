.intel_syntax noprefix
.text
.globl pe_entry
pe_entry:
    jmp QWORD PTR [rip + __imp__CorDllMain]
