wchar_t *__fastcall expandlocale(
        wchar_t *String,
        wchar_t *Destination,
        rsize_t SizeInWords,
        wchar_t *Source,
        rsize_t SizeInWordsa,
        _DWORD *a6)
{
  wchar_t *v10; // rax
  const wchar_t *v11; // r15
  wchar_t *v12; // r14
  size_t v14; // r13
  BOOL v15; // r15d
  bool v16; // zf
  _DWORD *v17; // r15
  int qualified_locale; // eax
  size_t v19; // rax
  UINT ACP; // eax
  size_t v21; // rax
  UINT v22; // [rsp+30h] [rbp-D0h] BYREF
  void *Src; // [rsp+38h] [rbp-C8h]
  wchar_t *v24; // [rsp+40h] [rbp-C0h]
  wchar_t *Destinationa; // [rsp+48h] [rbp-B8h]
  rsize_t v26; // [rsp+50h] [rbp-B0h]
  wchar_t v27[144]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Stringa[88]; // [rsp+180h] [rbp+80h] BYREF

  v26 = SizeInWords;
  v10 = (wchar_t *)getptd();
  v11 = v10 + 178;
  v12 = v10 + 309;
  Src = v10 + 176;
  v24 = v10 + 178;
  v22 = 0;
  if ( String == nullptr )
    return nullptr;
  Destinationa = v10 + 460;
  if ( wcsncpy_s(Source, SizeInWordsa, v10 + 460, 0x55u) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  if ( *String == 67 && String[1] == 0 )
  {
    if ( wcscpy_s(Destination, SizeInWords, aC_0) != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    if ( a6 != nullptr )
      *a6 = 0;
    return Destination;
  }
  v14 = wcslen(String);
  if ( v14 >= 0x83 || wcscmp(v12, String) != 0 && wcscmp(v11, String) != 0 )
  {
    v15 = _security_cookie == qword_18057C370;
    if ( (unsigned int)_lc_wcstolc(v27, String) != 0 )
    {
      v17 = Src;
    }
    else
    {
      v16 = !v15;
      v17 = Src;
      if ( v16 )
        qualified_locale = _get_qualified_locale(v27, Src, v27);
      else
        qualified_locale = _get_qualified_locale_downlevel(v27, Src, v27);
      if ( qualified_locale != 0 )
      {
        _lc_lctowcs(v12, 0x83u, (__int64)v27);
        if ( Source != nullptr )
        {
          v19 = wcslen(Stringa);
          if ( wcsncpy_s(Source, SizeInWordsa, Stringa, v19 + 1) != 0 )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
LABEL_29:
        if ( *String != 0 && v14 < 0x83 )
        {
          if ( wcsncpy_s(v24, 0x83u, String, v14 + 1) != 0 )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        else
        {
          *v24 = 0;
        }
        goto LABEL_35;
      }
    }
    if ( _crtIsValidLocaleName((__int64)String) == 0 )
    {
      v21 = wcslen(Source);
      if ( wcsncpy_s(Destinationa, 0x55u, Source, v21 + 1) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      return nullptr;
    }
    if ( _crtGetLocaleInfoEx((__int64)String, 0x20001004u, (WCHAR *)&v22, 2) == 0 || (LOWORD(ACP) = v22, v22 == 0) )
    {
      ACP = GetACP();
      v22 = ACP;
    }
    *v17 = (unsigned __int16)ACP;
    if ( wcsncpy_s(v12, 0x83u, String, v14 + 1) != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    if ( wcsncpy_s(Source, SizeInWordsa, String, v14 + 1) != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    if ( wcsncpy_s(Destinationa, 0x55u, String, v14 + 1) != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    goto LABEL_29;
  }
LABEL_35:
  if ( a6 != nullptr )
    memmove(a6, Src, 4u);
  if ( wcscpy_s(Destination, v26, v12) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  return v12;
}
