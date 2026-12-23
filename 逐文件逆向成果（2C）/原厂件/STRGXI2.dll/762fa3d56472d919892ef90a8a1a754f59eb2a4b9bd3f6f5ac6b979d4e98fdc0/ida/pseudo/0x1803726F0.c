// attributes: thunk
__int64 __fastcall j__wcstombs_l_helper(
        LPSTR lpMultiByteStr,
        LPCWCH lpWideCharStr,
        int cbMultiByte,
        struct localeinfo_struct *a4)
{
  return wcstombs_l_helper(lpMultiByteStr, lpWideCharStr, cbMultiByte, a4);
}
