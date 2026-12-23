BOOL __cdecl __acrt_GetStringTypeA(
        __crt_locale_pointers *a1,
        DWORD dwInfoType,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWORD lpCharType,
        UINT CodePage,
        int a7)
{
  UINT v7; // ebx
  BOOL StringTypeW; // edi
  int v9; // eax
  int v10; // edx
  unsigned int v11; // eax
  void *v12; // esp
  char *v13; // esi
  char *v14; // eax
  int v15; // eax
  _DWORD v17[3]; // [esp+0h] [ebp-28h] BYREF
  _DWORD v18[3]; // [esp+Ch] [ebp-1Ch] BYREF
  char v19; // [esp+18h] [ebp-10h]
  int cchWideChar; // [esp+1Ch] [ebp-Ch]
  size_t Size; // [esp+20h] [ebp-8h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v18, a1);
  v7 = CodePage;
  if ( CodePage == 0 )
    v7 = *(_DWORD *)(v18[1] + 8);
  StringTypeW = false;
  v9 = __acrt_MultiByteToWideChar(v7, 8 * (a7 != 0) + 1, lpMultiByteStr, cbMultiByte, nullptr, 0);
  cchWideChar = v9;
  if ( v9 != 0 )
  {
    v10 = 2 * v9;
    Size = 2 * v9;
    v11 = 2 * v9 < (unsigned int)(2 * v9 + 8) ? 2 * v9 + 8 : 0;
    if ( v11 == 0 )
    {
      v13 = nullptr;
LABEL_13:
      if ( v13 != nullptr )
      {
        memset(v13, 0, v10);
        v15 = __acrt_MultiByteToWideChar(v7, 1u, lpMultiByteStr, cbMultiByte, (LPWSTR)v13, cchWideChar);
        if ( v15 != 0 )
          StringTypeW = GetStringTypeW(dwInfoType, (LPCWCH)v13, v15, lpCharType);
      }
      _freea_crt((int)v13);
      goto LABEL_17;
    }
    if ( v11 > 0x400 )
    {
      v14 = (char *)_malloc_base(v11);
      v13 = v14;
      if ( v14 != nullptr )
      {
        *(_DWORD *)v14 = 56797;
        goto LABEL_10;
      }
    }
    else
    {
      v12 = alloca(v11);
      v13 = (char *)v17;
      if ( v17 != nullptr )
      {
        v17[0] = 52428;
LABEL_10:
        v13 += 8;
      }
    }
    v10 = Size;
    goto LABEL_13;
  }
LABEL_17:
  if ( v19 != 0 )
    *(_DWORD *)(v18[0] + 848) &= ~2u;
  return StringTypeW;
}
