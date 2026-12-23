_BOOL8 __fastcall LanguageEnumProcEx(wchar_t *Source)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  size_t v5; // rax
  wchar_t String2[120]; // [rsp+30h] [rbp-108h] BYREF

  v2 = getptd();
  v3 = v2 + 320;
  if ( _crtGetLocaleInfoEx((__int64)Source, *(_DWORD *)(v2 + 344) != 0 ? 3 : 4097, String2, 120) != 0 )
  {
    if ( wcsicmp(*(const wchar_t **)v3, String2) == 0 )
    {
      v5 = wcslen(Source);
      if ( wcsncpy_s((wchar_t *)(v3 + 600), 0x55u, Source, v5 + 1) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      *(_DWORD *)(v3 + 16) |= 4u;
    }
    return (*(_DWORD *)(v3 + 16) & 4) == 0;
  }
  else
  {
    *(_DWORD *)(v3 + 16) = 0;
    return true;
  }
}
