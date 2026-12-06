uint64_t ZODE_ODEIF(
    uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t arg4,
    uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8,
    uintptr_t arg9, uintptr_t arg10, uintptr_t arg11, uintptr_t arg12,
    uintptr_t arg13, uintptr_t arg14, uintptr_t arg15, uintptr_t arg16,
    uintptr_t arg17, uintptr_t arg18, uintptr_t arg19, uintptr_t arg20,
    uintptr_t arg21, uintptr_t arg22, uintptr_t arg23, uintptr_t arg24,
    uintptr_t arg25, uintptr_t arg26, uintptr_t arg27, uintptr_t arg28,
    uintptr_t arg29, uintptr_t arg30, uintptr_t arg31, uintptr_t arg32,
    uintptr_t arg33, uintptr_t arg34, uintptr_t arg35, uintptr_t arg36)
{
    const uintptr_t arguments[] = {
        arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8,
        arg9, arg10, arg11, arg12, arg13, arg14, arg15, arg16,
        arg17, arg18, arg19, arg20, arg21, arg22, arg23, arg24,
        arg25, arg26, arg27, arg28, arg29, arg30, arg31, arg32,
        arg33, arg34, arg35, arg36
    };
    return zode_invoke(ZODE_ENTRY_ODEIF, arguments, 36).return_word;
}

uint64_t ZODE_DRIVE(
    uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t arg4,
    uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8,
    uintptr_t arg9, uintptr_t arg10, uintptr_t arg11, uintptr_t arg12,
    uintptr_t arg13, uintptr_t arg14, uintptr_t arg15, uintptr_t arg16,
    uintptr_t arg17, uintptr_t arg18, uintptr_t arg19, uintptr_t arg20,
    uintptr_t arg21, uintptr_t arg22, uintptr_t arg23, uintptr_t arg24,
    uintptr_t arg25, uintptr_t arg26, uintptr_t arg27, uintptr_t arg28,
    uintptr_t arg29, uintptr_t arg30, uintptr_t arg31, uintptr_t arg32,
    uintptr_t arg33, uintptr_t arg34, uintptr_t arg35, uintptr_t arg36,
    uintptr_t arg37)
{
    const uintptr_t arguments[] = {
        arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8,
        arg9, arg10, arg11, arg12, arg13, arg14, arg15, arg16,
        arg17, arg18, arg19, arg20, arg21, arg22, arg23, arg24,
        arg25, arg26, arg27, arg28, arg29, arg30, arg31, arg32,
        arg33, arg34, arg35, arg36, arg37
    };
    return zode_invoke(ZODE_ENTRY_DRIVE, arguments, 37).return_word;
}

uint64_t ZODE_PA02BD(
    uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t arg4,
    uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8,
    uintptr_t arg9)
{
    const uintptr_t arguments[] = {
        arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8,
        arg9
    };
    return zode_invoke(ZODE_ENTRY_PA02BD, arguments, 9).return_word;
}

