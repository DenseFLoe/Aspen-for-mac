__int64 __fastcall LangCountryEnumProc(LPWSTR a1)
{
  __int64 v2; // rsi
  _DWORD *v3; // rdi
  LCID v4; // ebx
  int v6; // r8d
  _WORD *v7; // rdx
  __int64 v8; // rdx
  WCHAR LCData[120]; // [rsp+20h] [rbp-108h] BYREF

  v2 = getptd() + 320;
  v3 = *(_DWORD **)(getptd() + 1136);
  v4 = LcidFromHexString(a1);
  if ( GetLocaleInfoW(v4, *(_DWORD *)(v2 + 28) != 0 ? 7 : 4098, LCData, 240) == 0 )
    goto LABEL_2;
  if ( wcsicmp(*(const wchar_t **)(v2 + 8), LCData) == 0 )
  {
    if ( GetLocaleInfoW(v4, *(_DWORD *)(v2 + 24) != 0 ? 3 : 4097, LCData, 240) == 0 )
      goto LABEL_2;
    if ( wcsicmp(*(const wchar_t **)v2, LCData) != 0 )
    {
      if ( (*(_BYTE *)v3 & 2) == 0 )
      {
        if ( *(_DWORD *)(v2 + 20) == 0 || wcsnicmp(*(const wchar_t **)v2, LCData, *(int *)(v2 + 20)) != 0 )
        {
          if ( (*v3 & 1) == 0 )
          {
            v6 = 0;
            v7 = &unk_180401850;
            while ( (_WORD)v4 != *v7 )
            {
              ++v6;
              ++v7;
              if ( (unsigned __int64)v6 >= 0xA )
              {
                *v3 |= 1u;
                goto LABEL_17;
              }
            }
          }
        }
        else
        {
          *v3 |= 2u;
          v3[2] = v4;
          if ( (unsigned int)wcslen(*(const wchar_t **)v2) == *(_DWORD *)(v2 + 20) )
            v3[1] = v4;
        }
      }
    }
    else
    {
      *v3 |= 0x304u;
      v3[1] = v4;
LABEL_17:
      v3[2] = v4;
    }
  }
  if ( (*v3 & 0x300) == 0x300 )
    return (*v3 & 4) == 0;
  if ( GetLocaleInfoW(v4, *(_DWORD *)(v2 + 24) != 0 ? 3 : 4097, LCData, 240) == 0 )
  {
LABEL_2:
    *v3 = 0;
    return 1;
  }
  if ( wcsicmp(*(const wchar_t **)v2, LCData) != 0 )
  {
    if ( *(_DWORD *)(v2 + 24) != 0 || *(_DWORD *)(v2 + 20) == 0 || wcsicmp(*(const wchar_t **)v2, LCData) != 0 )
      return (*v3 & 4) == 0;
    v8 = 0;
  }
  else
  {
    *v3 |= 0x200u;
    if ( *(_DWORD *)(v2 + 24) != 0
      || *(_DWORD *)(v2 + 20) == 0
      || (unsigned int)wcslen(*(const wchar_t **)v2) != *(_DWORD *)(v2 + 20) )
    {
      goto LABEL_30;
    }
    v8 = 1;
  }
  if ( (unsigned int)TestDefaultLanguage_0(v4, v8, v3) != 0 )
  {
LABEL_30:
    *v3 |= 0x100u;
    if ( v3[1] == 0 )
      v3[1] = v4;
  }
  return (*v3 & 4) == 0;
}
