/* Generated entry declarations and forwarding to native functions. */

void DCNTUTL_CHK_EOFORM(uint64_t arg1, uint64_t arg2)
{
    const uint64_t args[] = {
        arg1, arg2,
    };
    invoke(check_eoform, args, 2, arg2 != 0);
}

void DCNTUTL_CHK_INP(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4,
                     uint64_t arg5)
{
    const uint64_t args[] = {
        arg1, arg2, arg3, arg4, arg5,
    };
    invoke(check_input, args, 5, true);
}

void DCNTUTL_INQ_ELV_FLAG(uint64_t arg1, uint64_t arg2, uint64_t arg3)
{
    const uint64_t args[] = {
        arg1, arg2, arg3,
    };
    invoke(inquire_elv_flag, args, 3, arg3 != 0);
}

void DCNTUTL_INQ_ENTRAIN(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4)
{
    const uint64_t args[] = {
        arg1, arg2, arg3, arg4,
    };
    invoke(inquire_entrainment, args, 4, true);
}

void DCNTUTL_INQ_L2COMP(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4)
{
    const uint64_t args[] = {
        arg1, arg2, arg3, arg4,
    };
    invoke(inquire_l2_components, args, 4, arg4 != 0);
}

void DCNTUTL_INQ_PHASE(uint64_t arg1, uint64_t arg2)
{
    const uint64_t args[] = {
        arg1, arg2,
    };
    invoke(inquire_phase, args, 2, arg2 != 0);
}

void DCNTUTL_INQ_SPECS(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4,
                       uint64_t arg5, uint64_t arg6, uint64_t arg7)
{
    const uint64_t args[] = {
        arg1, arg2, arg3, arg4, arg5, arg6, arg7,
    };
    invoke(inquire_specs, args, 7, true);
}

void DCNTUTL_POST_UPDATE(uint64_t arg1)
{
    const uint64_t args[] = {
        arg1,
    };
    invoke(post_update, args, 1, true);
}

void DCNTUTL_UPDATE(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4,
                    uint64_t arg5, uint64_t arg6, uint64_t arg7, uint64_t arg8,
                    uint64_t arg9, uint64_t arg10, uint64_t arg11, uint64_t arg12,
                    uint64_t arg13)
{
    const uint64_t args[] = {
        arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8,
        arg9, arg10, arg11, arg12, arg13,
    };
    invoke(update_block, args, 13, true);
}

void DCNTUTL_UTL_DUTITO(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4,
                        uint64_t arg5, uint64_t arg6, uint64_t arg7, uint64_t arg8,
                        uint64_t arg9, uint64_t arg10, uint64_t arg11, uint64_t arg12,
                        uint64_t arg13, uint64_t arg14, uint64_t arg15, uint64_t arg16,
                        uint64_t arg17, uint64_t arg18)
{
    const uint64_t args[] = {
        arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8,
        arg9, arg10, arg11, arg12, arg13, arg14, arg15, arg16,
        arg17, arg18,
    };
    invoke(utility_duty, args, 18, arg9 != 0 && arg10 != 0 && arg11 != 0 && arg12 != 0 && arg16 != 0 && arg18 != 0);
}

void DCNTUTL_UTL_OFFSETS(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4,
                         uint64_t arg5, uint64_t arg6, uint64_t arg7)
{
    const uint64_t args[] = {
        arg1, arg2, arg3, arg4, arg5, arg6, arg7,
    };
    invoke(utility_offsets, args, 7, arg5 != 0 && arg6 != 0 && arg7 != 0);
}

void DCNT_DECANTER_SETEON(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4,
                          uint64_t arg5, uint64_t arg6, uint64_t arg7, uint64_t arg8,
                          uint64_t arg9, uint64_t arg10, uint64_t arg11, uint64_t arg12,
                          uint64_t arg13, uint64_t arg14, uint64_t arg15, uint64_t arg16,
                          uint64_t arg17)
{
    const uint64_t args[] = {
        arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8,
        arg9, arg10, arg11, arg12, arg13, arg14, arg15, arg16,
        arg17,
    };
    invoke(set_eon, args, 17, arg1 != 0);
}

void DCNT_EUFL03(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4)
{
    const uint64_t args[] = {
        arg1, arg2, arg3, arg4,
    };
    invoke(dispatch_status, args, 4, arg1 != 0);
}

void DCNT_IUFL03(void)
{
    invoke(initialize_indices, NULL, 0, true);
}

void DCNT_UFL03I(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4,
                 uint64_t arg5, uint64_t arg6, uint64_t arg7, uint64_t arg8,
                 uint64_t arg9, uint64_t arg10, uint64_t arg11, uint64_t arg12,
                 uint64_t arg13, uint64_t arg14, uint64_t arg15, uint64_t arg16,
                 uint64_t arg17, uint64_t arg18, uint64_t arg19, uint64_t arg20,
                 uint64_t arg21, uint64_t arg22, uint64_t arg23)
{
    const uint64_t args[] = {
        arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8,
        arg9, arg10, arg11, arg12, arg13, arg14, arg15, arg16,
        arg17, arg18, arg19, arg20, arg21, arg22, arg23,
    };
    invoke(run_block, args, 23, arg3 != 0);
}

void DCNT_ZUFL03(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4,
                 uint64_t arg5, uint64_t arg6, uint64_t arg7, uint64_t arg8,
                 uint64_t arg9, uint64_t arg10, uint64_t arg11, uint64_t arg12,
                 uint64_t arg13, uint64_t arg14, uint64_t arg15, uint64_t arg16,
                 uint64_t arg17, uint64_t arg18, uint64_t arg19)
{
    const uint64_t args[] = {
        arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8,
        arg9, arg10, arg11, arg12, arg13, arg14, arg15, arg16,
        arg17, arg18, arg19,
    };
    invoke(initialize_block, args, 19, arg3 != 0 && arg16 != 0 && arg19 != 0);
}
