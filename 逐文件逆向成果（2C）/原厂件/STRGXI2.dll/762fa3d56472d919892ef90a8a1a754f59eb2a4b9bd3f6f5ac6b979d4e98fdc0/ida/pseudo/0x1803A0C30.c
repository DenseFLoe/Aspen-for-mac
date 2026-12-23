_BOOL8 __fastcall LangCountryEnumProcEx(wchar_t *String2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  size_t v5; // rax
  size_t v6; // rax
  size_t v7; // rax
  size_t v8; // rax
  const wchar_t *v9; // rcx
  int v10; // esi
  __int16 v11; // dx
  size_t v12; // rax
  size_t v13; // rax
  wchar_t String2a[64]; // [rsp+30h] [rbp-A8h] BYREF

  v2 = getptd();
  v3 = v2 + 320;
  if ( _crtGetLocaleInfoEx((__int64)String2, *(_DWORD *)(v2 + 348) != 0 ? 7 : 4098, String2a, 64) == 0 )
    goto LABEL_2;
  if ( wcsicmp(*(const wchar_t **)(v3 + 8), String2a) == 0 )
  {
    if ( _crtGetLocaleInfoEx((__int64)String2, *(_DWORD *)(v3 + 24) != 0 ? 3 : 4097, String2a, 64) == 0 )
      goto LABEL_2;
    if ( wcsicmp(*(const wchar_t **)v3, String2a) != 0 )
    {
      if ( (*(_BYTE *)(v3 + 16) & 2) == 0 )
      {
        if ( *(_DWORD *)(v3 + 20) == 0 || wcsnicmp(*(const wchar_t **)v3, String2a, *(int *)(v3 + 20)) != 0 )
        {
          if ( (*(_BYTE *)(v3 + 16) & 1) == 0 && (unsigned int)TestDefaultCountry(String2) != 0 )
          {
            *(_DWORD *)(v3 + 16) |= 1u;
            v7 = wcslen(String2);
            if ( wcsncpy_s((wchar_t *)(v3 + 600), 0x55u, String2, v7 + 1) != 0 )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
        }
        else
        {
          *(_DWORD *)(v3 + 16) |= 2u;
          v6 = wcslen(String2);
          if ( wcsncpy_s((wchar_t *)(v3 + 600), 0x55u, String2, v6 + 1) != 0 )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
      }
    }
    else
    {
      *(_DWORD *)(v3 + 16) |= 0x304u;
      v5 = wcslen(String2);
      if ( wcsncpy_s((wchar_t *)(v3 + 600), 0x55u, String2, v5 + 1) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
  }
  if ( (*(_DWORD *)(v3 + 16) & 0x300) != 0x300 )
  {
    if ( _crtGetLocaleInfoEx((__int64)String2, *(_DWORD *)(v3 + 24) != 0 ? 3 : 4097, String2a, 128) != 0 )
    {
      if ( wcsicmp(*(const wchar_t **)v3, String2a) == 0 )
      {
        *(_DWORD *)(v3 + 16) |= 0x200u;
        if ( *(_DWORD *)(v3 + 24) != 0 )
        {
          *(_DWORD *)(v3 + 16) |= 0x100u;
          if ( *(_WORD *)(v3 + 600) == 0 )
          {
            v8 = wcslen(String2);
            if ( wcsncpy_s((wchar_t *)(v3 + 600), 0x55u, String2, v8 + 1) != 0 )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
        }
        else if ( *(_DWORD *)(v3 + 20) != 0 && (unsigned int)wcslen(*(const wchar_t **)v3) == *(_DWORD *)(v3 + 20) )
        {
          if ( (unsigned int)TestDefaultCountry(String2) != 0 )
            goto LABEL_31;
          v9 = *(const wchar_t **)v3;
          v10 = 0;
          if ( *(_QWORD *)v3 != 0 )
          {
            while ( 1 )
            {
              v11 = *v9++;
              if ( (unsigned __int16)(v11 - 65) > 0x19u && (unsigned __int16)(v11 - 97) > 0x19u )
                break;
              ++v10;
            }
          }
          if ( v10 != (unsigned int)wcslen(*(const wchar_t **)v3) )
          {
LABEL_31:
            *(_DWORD *)(v3 + 16) |= 0x100u;
            if ( *(_WORD *)(v3 + 600) == 0 )
            {
              v12 = wcslen(String2);
              if ( wcsncpy_s((wchar_t *)(v3 + 600), 0x55u, String2, v12 + 1) != 0 )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
          }
        }
        else
        {
          *(_DWORD *)(v3 + 16) |= 0x100u;
          if ( *(_WORD *)(v3 + 600) == 0 )
          {
            v13 = wcslen(String2);
            if ( wcsncpy_s((wchar_t *)(v3 + 600), 0x55u, String2, v13 + 1) != 0 )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
        }
      }
      return (*(_DWORD *)(v3 + 16) & 4) == 0;
    }
LABEL_2:
    *(_DWORD *)(v3 + 16) = 0;
    return 1;
  }
  return (*(_DWORD *)(v3 + 16) & 4) == 0;
}
