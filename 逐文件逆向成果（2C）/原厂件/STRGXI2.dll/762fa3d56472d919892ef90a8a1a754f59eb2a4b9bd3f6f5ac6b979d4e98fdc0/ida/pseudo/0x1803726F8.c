unsigned __int64 __fastcall wcstombs_l_helper(
        LPSTR lpMultiByteStr,
        LPCWCH lpWideCharStr,
        unsigned __int64 cbMultiByte,
        __m128i *a4)
{
  unsigned __int64 v4; // rsi
  LPCWCH v5; // r14
  __int64 v7; // rbx
  __int64 v9; // r13
  __int16 v10; // ax
  int *v11; // rax
  _WORD *v12; // rax
  unsigned __int64 i; // rcx
  int v14; // eax
  int v15; // eax
  unsigned __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  CHAR v20; // al
  WCHAR v21; // ax
  int v22; // eax
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h]
  char v26; // [rsp+60h] [rbp-20h]
  CHAR MultiByteStr[8]; // [rsp+68h] [rbp-18h] BYREF

  v4 = cbMultiByte;
  v5 = lpWideCharStr;
  v7 = 0;
  UsedDefaultChar = false;
  if ( lpMultiByteStr != nullptr && cbMultiByte == 0 )
    return 0;
  if ( lpWideCharStr == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v24, a4);
  if ( lpMultiByteStr != nullptr )
  {
    v9 = v24;
    if ( *(_QWORD *)(v24 + 312) == 0 )
    {
      if ( v4 != 0 )
      {
        while ( *v5 <= 0xFFu )
        {
          lpMultiByteStr[v7] = *(_BYTE *)v5;
          v10 = *v5++;
          if ( v10 != 0 && ++v7 < v4 )
            continue;
          goto LABEL_53;
        }
LABEL_13:
        v11 = errno();
        v7 = -1;
LABEL_52:
        *v11 = 42;
      }
LABEL_53:
      v16 = v7;
      goto LABEL_54;
    }
    if ( *(_DWORD *)(v24 + 212) == 1 )
    {
      if ( v4 != 0 )
      {
        v12 = v5;
        for ( i = v4; i != 0; --i )
        {
          if ( *v12 == 0 )
            break;
          ++v12;
        }
        if ( i != 0 && *v12 == 0 )
          LODWORD(v4) = v12 - v5 + 1;
      }
      v14 = WideCharToMultiByte(*(_DWORD *)(v24 + 4), 0, v5, v4, lpMultiByteStr, v4, nullptr, &UsedDefaultChar);
      v7 = v14;
      if ( v14 != 0 && !UsedDefaultChar )
      {
        if ( lpMultiByteStr[v14 - 1] == 0 )
          v7 = v14 - 1LL;
        goto LABEL_53;
      }
      goto LABEL_13;
    }
    v7 = -1;
    v15 = WideCharToMultiByte(*(_DWORD *)(v24 + 4), 0, v5, -1, lpMultiByteStr, v4, nullptr, &UsedDefaultChar);
    v16 = v15;
    if ( v15 != 0 )
    {
      if ( !UsedDefaultChar )
      {
        v7 = v15 - 1LL;
        goto LABEL_53;
      }
LABEL_51:
      v11 = errno();
      goto LABEL_52;
    }
    if ( UsedDefaultChar || GetLastError() != 122 )
      goto LABEL_51;
    if ( v4 != 0 )
    {
LABEL_32:
      v17 = WideCharToMultiByte(
              *(_DWORD *)(v9 + 4),
              0,
              v5,
              1,
              MultiByteStr,
              *(_DWORD *)(v9 + 212),
              nullptr,
              &UsedDefaultChar);
      if ( v17 != 0 && !UsedDefaultChar && v17 >= 0 )
      {
        v18 = v17;
        if ( (unsigned __int64)v17 <= 5 )
        {
          if ( v17 + v16 <= v4 )
          {
            v19 = 0;
            while ( 1 )
            {
              v20 = MultiByteStr[v19];
              lpMultiByteStr[v16] = v20;
              if ( v20 == 0 )
                break;
              ++v19;
              ++v16;
              if ( v19 >= v18 )
              {
                ++v5;
                if ( v16 >= v4 )
                  goto LABEL_54;
                goto LABEL_32;
              }
            }
          }
          goto LABEL_54;
        }
      }
      goto LABEL_51;
    }
  }
  else
  {
    if ( *(_QWORD *)(v24 + 312) == 0 )
    {
      v21 = *v5;
      v16 = 0;
      if ( *v5 != 0 )
      {
        while ( v21 <= 0xFFu )
        {
          ++v5;
          ++v16;
          v21 = *v5;
          if ( *v5 == 0 )
            goto LABEL_54;
        }
        v16 = -1;
        *errno() = 42;
      }
      goto LABEL_54;
    }
    v7 = -1;
    v22 = WideCharToMultiByte(*(_DWORD *)(v24 + 4), 0, v5, -1, nullptr, 0, nullptr, &UsedDefaultChar);
    if ( v22 == 0 || UsedDefaultChar )
      goto LABEL_51;
    v16 = v22 - 1LL;
  }
LABEL_54:
  if ( v26 != 0 )
    *(_DWORD *)(v25 + 200) &= ~2u;
  return v16;
}
