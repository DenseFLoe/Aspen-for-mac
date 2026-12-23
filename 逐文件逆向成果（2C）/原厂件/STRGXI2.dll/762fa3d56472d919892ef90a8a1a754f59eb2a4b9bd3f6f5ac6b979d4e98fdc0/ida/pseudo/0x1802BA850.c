// SEH for vc64 v7-v14
__int64 __fastcall _CxxFrameHandler_1(wchar_t *a1, rsize_t a2, const wchar_t *a3, rsize_t a4)
{
  errno_t v4; // eax

  v4 = wcsncpy_s(a1, a2, a3, a4);
  return sub_180277170(v4);
}
