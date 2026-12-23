unsigned int __cdecl _wcstombs_l_helper(
        __crt_mbstring *lpMultiByteStr,
        const wchar_t *a2,
        const wchar_t **cchWideChar,
        __crt_locale_pointers *a4)
{
  unsigned int v4; // esi
  int v5; // ebx
  UINT v7; // ecx
  LPCWCH v8; // ecx
  __int16 v9; // ax
  LPCWCH v10; // eax
  const wchar_t **i; // edx
  int v12; // eax
  int v13; // eax
  unsigned int v14; // edi
  const WCHAR *v15; // eax
  int v16; // ecx
  unsigned int v17; // eax
  int v18; // edx
  int v19; // eax
  __crt_mbstring *v20; // ecx
  CHAR v21; // al
  LPCWCH v22; // ecx
  WCHAR v23; // di
  int v24; // eax
  _Mbstatet *v25; // [esp+0h] [ebp-4Ch]
  int v26; // [esp+10h] [ebp-3Ch] BYREF
  _DWORD *v27; // [esp+14h] [ebp-38h]
  char v28; // [esp+1Ch] [ebp-30h]
  unsigned int v29; // [esp+20h] [ebp-2Ch] BYREF
  __crt_mbstring *v30; // [esp+24h] [ebp-28h]
  int v31; // [esp+28h] [ebp-24h]
  int v32; // [esp+2Ch] [ebp-20h] BYREF
  LPCWCH lpWideCharStr; // [esp+30h] [ebp-1Ch] BYREF
  CHAR MultiByteStr[20]; // [esp+34h] [ebp-18h] BYREF
  int v35; // [esp+48h] [ebp-4h]

  v4 = 0;
  v5 = (int)cchWideChar;
  v30 = lpMultiByteStr;
  lpWideCharStr = a2;
  v32 = 0;
  if ( lpMultiByteStr != nullptr && cchWideChar == nullptr )
    return 0;
  if ( a2 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v26, a4);
  v35 = 0;
  v7 = v27[2];
  if ( v7 == 65001 )
  {
    v29 = 0;
    v30 = nullptr;
    v4 = __crt_mbstring::__wcsrtombs_utf8(lpMultiByteStr, (char *)&lpWideCharStr, cchWideChar, (unsigned int)&v29, v25);
LABEL_52:
    v14 = v4;
    goto LABEL_57;
  }
  if ( lpMultiByteStr == nullptr )
  {
    if ( v27[42] != 0 )
    {
      v24 = __acrt_WideCharToMultiByte(v7, 0, lpWideCharStr, -1, nullptr, 0, 0, (int)&v32);
      if ( v24 != 0 && v32 == 0 )
      {
        v14 = v24 - 1;
        goto LABEL_57;
      }
    }
    else
    {
      v22 = lpWideCharStr;
      if ( *lpWideCharStr == 0 )
        goto LABEL_52;
      v23 = *lpWideCharStr;
      while ( v23 <= 0xFFu )
      {
        ++v22;
        ++v4;
        v23 = *v22;
        if ( *v22 == 0 )
          goto LABEL_52;
      }
    }
LABEL_56:
    v14 = 0xFFFFFFFF;
    *_errno() = 42;
    goto LABEL_57;
  }
  if ( v27[42] == 0 )
  {
    if ( cchWideChar == nullptr )
      goto LABEL_52;
    v8 = lpWideCharStr;
    while ( *v8 <= 0xFFu )
    {
      *((_BYTE *)lpMultiByteStr + v4) = *(_BYTE *)v8;
      v9 = *v8++;
      lpWideCharStr = v8;
      if ( v9 != 0 && ++v4 < (unsigned int)cchWideChar )
        continue;
      goto LABEL_52;
    }
    goto LABEL_46;
  }
  if ( v27[1] == 1 )
  {
    if ( cchWideChar != nullptr )
    {
      v10 = lpWideCharStr;
      for ( i = cchWideChar; i != nullptr; i = (const wchar_t **)((char *)i - 1) )
      {
        if ( *v10 == 0 )
          break;
        ++v10;
      }
      if ( i != nullptr && *v10 == 0 )
        v5 = v10 - lpWideCharStr + 1;
    }
    v12 = __acrt_WideCharToMultiByte(v7, 0, lpWideCharStr, v5, (LPSTR)lpMultiByteStr, v5, 0, (int)&v32);
    v4 = v12;
    if ( v12 != 0 && v32 == 0 )
    {
      if ( *((_BYTE *)lpMultiByteStr + v12 - 1) == 0 )
        v4 = v12 - 1;
      goto LABEL_52;
    }
    goto LABEL_46;
  }
  v13 = __acrt_WideCharToMultiByte(v7, 0, lpWideCharStr, -1, (LPSTR)lpMultiByteStr, (int)cchWideChar, 0, (int)&v32);
  v14 = v13;
  if ( v32 != 0 )
    goto LABEL_46;
  if ( v13 != 0 )
  {
    v4 = v13 - 1;
    goto LABEL_52;
  }
  if ( GetLastError() != 122 )
  {
LABEL_46:
    v4 = 0xFFFFFFFF;
    *_errno() = 42;
    goto LABEL_52;
  }
  if ( cchWideChar != nullptr )
  {
    v15 = lpWideCharStr;
    do
    {
      v16 = v27[1];
      if ( v16 > 5 )
        v16 = 5;
      v17 = __acrt_WideCharToMultiByte(v27[2], 0, v15, 1, MultiByteStr, v16, 0, (int)&v32);
      v18 = v17;
      if ( v17 == 0 || v32 != 0 || v17 > 5 )
        goto LABEL_56;
      if ( v17 + v14 > (unsigned int)cchWideChar )
        break;
      v19 = 0;
      v31 = 0;
      if ( v18 > 0 )
      {
        v20 = v30;
        do
        {
          v21 = MultiByteStr[v19];
          *((_BYTE *)v20 + v14) = v21;
          if ( v21 == 0 )
            goto LABEL_57;
          v19 = v31 + 1;
          ++v14;
          v31 = v19;
        }
        while ( v19 < v18 );
      }
      v15 = ++lpWideCharStr;
    }
    while ( v14 < (unsigned int)cchWideChar );
  }
LABEL_57:
  if ( v28 != 0 )
    *(_DWORD *)(v26 + 848) &= ~2u;
  return v14;
}
