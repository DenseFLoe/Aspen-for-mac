// SEH for vc64 v7-v14
__int64 __fastcall _CxxFrameHandler(void *a1, rsize_t a2, const void *a3, rsize_t a4)
{
  errno_t v4; // eax

  v4 = memcpy_s(a1, a2, a3, a4);
  return sub_180277170(v4);
}
