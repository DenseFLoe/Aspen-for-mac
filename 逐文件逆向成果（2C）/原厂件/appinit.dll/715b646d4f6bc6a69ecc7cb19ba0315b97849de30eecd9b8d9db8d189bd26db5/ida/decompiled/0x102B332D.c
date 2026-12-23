unsigned int __cdecl _mbstowcs_l_helper(
        wchar_t *lpWideCharStr,
        const char *lpMultiByteStr,
        int cchWideChar,
        __crt_locale_pointers *a4)
{
  const char **v4; // ebx
  wchar_t *v5; // edi
  unsigned int v6; // esi
  unsigned int result; // eax
  UINT v8; // ecx
  int v9; // eax
  const char *v10; // ecx
  int v11; // eax
  const CHAR *v12; // ecx
  const char *v13; // eax
  const char **v14; // edx
  unsigned __int8 v15; // cl
  bool v16; // zf
  const char *v17; // eax
  _Mbstatet *v18; // [esp+0h] [ebp-28h]
  int v19; // [esp+Ch] [ebp-1Ch] BYREF
  __crt_locale_pointers Locale; // [esp+10h] [ebp-18h] BYREF
  char v21; // [esp+18h] [ebp-10h]
  unsigned int v22; // [esp+1Ch] [ebp-Ch] BYREF
  const char **v23; // [esp+20h] [ebp-8h]
  const char *v24; // [esp+24h] [ebp-4h]

  v4 = (const char **)cchWideChar;
  v5 = lpWideCharStr;
  v6 = 0;
  if ( lpWideCharStr != nullptr )
  {
    result = 0;
    if ( cchWideChar == 0 )
      return result;
    *lpWideCharStr = 0;
  }
  if ( lpMultiByteStr == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v19, a4);
  v8 = *((_DWORD *)Locale.locinfo + 2);
  if ( v8 == 65001 )
  {
    v22 = 0;
    v23 = nullptr;
    v9 = __crt_mbstring::__mbsrtowcs_utf8(
           (__crt_mbstring *)lpWideCharStr,
           (wchar_t *)&lpMultiByteStr,
           v4,
           (unsigned int)&v22,
           v18);
    goto LABEL_8;
  }
  if ( lpWideCharStr == nullptr )
  {
    if ( *((_DWORD *)Locale.locinfo + 42) == 0 )
    {
      v6 = strlen(lpMultiByteStr);
      goto LABEL_31;
    }
    v6 = 0xFFFFFFFF;
    v11 = __acrt_MultiByteToWideChar(v8, 9u, lpMultiByteStr, -1, nullptr, 0);
    if ( v11 == 0 )
    {
      *_errno() = 42;
      goto LABEL_31;
    }
LABEL_30:
    v6 = v11 - 1;
    goto LABEL_31;
  }
  if ( *((_DWORD *)Locale.locinfo + 42) == 0 )
  {
    if ( v4 != nullptr )
    {
      v10 = lpMultiByteStr;
      do
      {
        *v5 = (unsigned __int8)v10[v6];
        if ( v10[v6] == 0 )
          break;
        ++v6;
        ++v5;
      }
      while ( v6 < (unsigned int)v4 );
    }
    goto LABEL_31;
  }
  v6 = 0xFFFFFFFF;
  v11 = __acrt_MultiByteToWideChar(v8, 9u, lpMultiByteStr, -1, lpWideCharStr, (int)v4);
  if ( v11 != 0 )
    goto LABEL_30;
  if ( GetLastError() != 122 )
    goto LABEL_25;
  v12 = lpMultiByteStr;
  v13 = lpMultiByteStr;
  v24 = lpMultiByteStr;
  v14 = v4;
  if ( v4 != nullptr )
  {
    do
    {
      v15 = *v13;
      v23 = (const char **)((char *)v14 - 1);
      if ( v15 == 0 )
        break;
      v16 = _isleadbyte_l(v15, &Locale) == 0;
      v17 = v24;
      if ( !v16 )
      {
        v17 = v24 + 1;
        if ( v24[1] == 0 )
          goto LABEL_25;
      }
      v14 = v23;
      v13 = v17 + 1;
      v24 = v13;
    }
    while ( v23 != nullptr );
    v12 = lpMultiByteStr;
  }
  v9 = __acrt_MultiByteToWideChar(*((_DWORD *)Locale.locinfo + 2), 1u, v12, v13 - v12, lpWideCharStr, (int)v4);
  if ( v9 == 0 )
  {
LABEL_25:
    *_errno() = 42;
    *lpWideCharStr = 0;
    goto LABEL_31;
  }
LABEL_8:
  v6 = v9;
LABEL_31:
  if ( v21 != 0 )
    *(_DWORD *)(v19 + 848) &= ~2u;
  return v6;
}
