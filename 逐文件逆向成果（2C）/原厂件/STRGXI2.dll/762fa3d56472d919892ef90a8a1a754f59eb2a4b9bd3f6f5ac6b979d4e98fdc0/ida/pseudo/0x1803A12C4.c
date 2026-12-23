__int64 __fastcall _get_qualified_locale(__int64 a1, int *a2, WCHAR *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  const wchar_t *v8; // r15
  _WORD **v9; // rdi
  UINT v10; // eax
  int v11; // ebx
  size_t v12; // rax
  size_t v14; // rax
  wchar_t String[88]; // [rsp+30h] [rbp-F8h] BYREF

  v6 = getptd();
  v7 = v6 + 320;
  v8 = (const wchar_t *)(v6 + 920);
  v9 = (_WORD **)(v6 + 328);
  *(_DWORD *)(v6 + 336) = 0;
  *(_WORD *)(v6 + 920) = 0;
  *(_QWORD *)(v6 + 328) = a1 + 128;
  *(_QWORD *)(v6 + 320) = a1;
  if ( *(_WORD *)(a1 + 128) != 0 )
    TranslateName((__int64)&off_1804014E0, 22, (const wchar_t **)(v6 + 328));
  if ( **(_WORD **)v7 == 0 )
  {
    *(_DWORD *)(v7 + 16) |= 0x104u;
    if ( (int)_crtGetUserDefaultLocaleName(String, 85) > 1 )
    {
      v14 = wcslen(String);
      if ( wcsncpy_s((wchar_t *)(v7 + 600), 0x55u, String, v14 + 1) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
LABEL_11:
    if ( *(_DWORD *)(v7 + 16) == 0 )
      return 0;
    goto LABEL_12;
  }
  if ( **v9 != 0 )
    GetLocaleNameFromLangCountry(v7);
  else
    GetLocaleNameFromLanguage(v7);
  if ( *(_DWORD *)(v7 + 16) == 0 )
  {
    if ( (unsigned int)TranslateName((__int64)&off_1804008B0, 64, (const wchar_t **)v7) != 0 )
    {
      if ( **v9 != 0 )
        GetLocaleNameFromLangCountry(v7);
      else
        GetLocaleNameFromLanguage(v7);
    }
    goto LABEL_11;
  }
LABEL_12:
  v10 = ProcessCodePage((wchar_t *)(a1 + 256), v7);
  v11 = v10;
  if ( v10 != 0 && v10 - 65000 > 1 && IsValidCodePage((unsigned __int16)v10) )
  {
    if ( a2 != nullptr )
      *a2 = v11;
    if ( a3 == nullptr )
      return 1;
    a3[144] = 0;
    v12 = wcslen(v8);
    if ( wcsncpy_s(a3 + 144, 0x55u, v8, v12 + 1) != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    if ( _crtGetLocaleInfoEx((__int64)(a3 + 144), 0x1001u, a3, 64) != 0
      && _crtGetLocaleInfoEx((__int64)(a3 + 144), 0x1002u, a3 + 64, 64) != 0
      && (wcschr(a3 + 64, 0x5Fu) == nullptr && wcschr(a3 + 64, 0x2Eu) == nullptr
       || _crtGetLocaleInfoEx((__int64)(a3 + 144), 7u, a3 + 64, 64) != 0) )
    {
      itow_s(v11, a3 + 128, 0x10u, 10);
      return 1;
    }
  }
  return 0;
}
