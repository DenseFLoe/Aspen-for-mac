int __cdecl InternalCompareStringA(
        __crt_locale_pointers *a1,
        wchar_t *a2,
        DWORD dwCmpFlags,
        char *String,
        int Count,
        const char *a6,
        int a7,
        UINT CodePage)
{
  signed int v8; // esi
  const char *v9; // eax
  signed int v10; // ebx
  UINT v11; // eax
  BYTE *LeadByte; // eax
  unsigned __int8 v13; // cl
  BYTE *i; // eax
  unsigned __int8 v16; // cl
  int v17; // edi
  int v18; // eax
  unsigned int v19; // eax
  void *v20; // esp
  WCHAR *v21; // eax
  WCHAR *v22; // eax
  const CHAR *v23; // eax
  unsigned int v24; // eax
  void *v25; // esp
  WCHAR *v26; // esi
  WCHAR *v27; // eax
  PCNZWCH v28; // ebx
  _DWORD v30[3]; // [esp+0h] [ebp-38h] BYREF
  wchar_t *v31; // [esp+Ch] [ebp-2Ch]
  int cchWideChar; // [esp+10h] [ebp-28h]
  LPCCH v33; // [esp+14h] [ebp-24h]
  LPCCH lpMultiByteStr; // [esp+18h] [ebp-20h]
  PCNZWCH lpString1; // [esp+1Ch] [ebp-1Ch]
  struct _cpinfo CPInfo; // [esp+20h] [ebp-18h] BYREF

  v8 = Count;
  cchWideChar = (int)a1;
  v31 = a2;
  v9 = a6;
  v33 = a6;
  lpMultiByteStr = String;
  if ( Count <= 0 )
  {
    if ( Count < -1 )
      return 0;
  }
  else
  {
    v8 = __strncnt(String, Count);
    v9 = v33;
  }
  v10 = a7;
  if ( a7 <= 0 )
  {
    if ( a7 < -1 )
      return 0;
  }
  else
  {
    v10 = __strncnt(v9, a7);
  }
  v11 = CodePage;
  if ( CodePage == 0 )
  {
    v11 = *(_DWORD *)(*(_DWORD *)cchWideChar + 8);
    CodePage = v11;
  }
  if ( v8 == 0 || v10 == 0 )
  {
    if ( v8 == v10 )
      return 2;
    if ( v10 > 1 )
      return 1;
    if ( v8 > 1 )
      return 3;
    if ( !GetCPInfo(v11, &CPInfo) )
      return 0;
    if ( v8 > 0 )
    {
      if ( CPInfo.MaxCharSize >= 2 )
      {
        LeadByte = CPInfo.LeadByte;
        if ( CPInfo.LeadByte[0] != 0 )
        {
          while ( 1 )
          {
            v13 = LeadByte[1];
            if ( v13 == 0 )
              break;
            if ( (unsigned __int8)*String >= *LeadByte && (unsigned __int8)*String <= v13 )
              return 2;
            LeadByte += 2;
            if ( *LeadByte == 0 )
              return 3;
          }
        }
      }
      return 3;
    }
    if ( v10 > 0 )
    {
      if ( CPInfo.MaxCharSize >= 2 )
      {
        for ( i = CPInfo.LeadByte; *i != 0; i += 2 )
        {
          v16 = i[1];
          if ( v16 == 0 )
            break;
          if ( (unsigned int)*v33 >= *i && (unsigned int)*v33 <= v16 )
            return 2;
        }
      }
      return 1;
    }
  }
  v17 = 0;
  v18 = __acrt_MultiByteToWideChar(CodePage, 9u, lpMultiByteStr, v8, nullptr, 0);
  cchWideChar = v18;
  if ( v18 != 0 )
  {
    v19 = 2 * v18 < (unsigned int)(2 * v18 + 8) ? 2 * v18 + 8 : 0;
    if ( v19 != 0 )
    {
      if ( v19 > 0x400 )
      {
        v21 = (WCHAR *)_malloc_base(v19);
        lpString1 = v21;
        if ( v21 == nullptr )
          goto LABEL_57;
        *(_DWORD *)v21 = 56797;
      }
      else
      {
        v20 = alloca(v19);
        v21 = (WCHAR *)v30;
        lpString1 = (PCNZWCH)v30;
        if ( v30 == nullptr )
          goto LABEL_57;
        v30[0] = 52428;
      }
      v22 = v21 + 4;
      lpString1 = v22;
    }
    else
    {
      v22 = nullptr;
      lpString1 = nullptr;
    }
    if ( v22 != nullptr && __acrt_MultiByteToWideChar(CodePage, 1u, lpMultiByteStr, v8, v22, cchWideChar) != 0 )
    {
      v23 = (const CHAR *)__acrt_MultiByteToWideChar(CodePage, 9u, v33, v10, nullptr, 0);
      lpMultiByteStr = v23;
      if ( v23 != nullptr )
      {
        v24 = 2 * (int)v23 < (unsigned int)(2 * (_DWORD)v23 + 8) ? 2 * (_DWORD)v23 + 8 : 0;
        if ( v24 != 0 )
        {
          if ( v24 > 0x400 )
          {
            v27 = (WCHAR *)_malloc_base(v24);
            v26 = v27;
            if ( v27 == nullptr )
              goto LABEL_55;
            *(_DWORD *)v27 = 56797;
          }
          else
          {
            v25 = alloca(v24);
            v26 = (WCHAR *)v30;
            if ( v30 == nullptr )
              goto LABEL_55;
            v30[0] = 52428;
          }
          v26 += 4;
        }
        else
        {
          v26 = nullptr;
        }
        if ( v26 != nullptr && __acrt_MultiByteToWideChar(CodePage, 1u, v33, v10, v26, (int)lpMultiByteStr) != 0 )
        {
          v28 = lpString1;
          v17 = __acrt_CompareStringEx(v31, dwCmpFlags, lpString1, cchWideChar, v26, (int)lpMultiByteStr, 0, 0, 0);
LABEL_56:
          _freea_crt((int)v26);
LABEL_58:
          _freea_crt((int)v28);
          return v17;
        }
LABEL_55:
        v28 = lpString1;
        goto LABEL_56;
      }
    }
LABEL_57:
    v28 = lpString1;
    goto LABEL_58;
  }
  return 0;
}
