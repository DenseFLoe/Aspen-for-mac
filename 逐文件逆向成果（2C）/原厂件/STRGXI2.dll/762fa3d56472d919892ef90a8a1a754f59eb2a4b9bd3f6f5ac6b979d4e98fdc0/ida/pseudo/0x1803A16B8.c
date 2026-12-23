BOOL __fastcall GetLcidFromLangCountry(_DWORD *a1)
{
  __int64 v2; // rbx
  size_t v3; // rax
  const wchar_t *v4; // rcx
  size_t v5; // rax
  int v6; // edx
  const wchar_t *v7; // rcx
  int i; // r9d
  __int16 v9; // r8
  BOOL result; // eax

  v2 = getptd() + 320;
  v3 = wcslen(*(const wchar_t **)v2);
  v4 = *(const wchar_t **)(v2 + 8);
  *(_DWORD *)(v2 + 24) = v3 == 3;
  v5 = wcslen(v4);
  v6 = 2;
  *(_DWORD *)(v2 + 28) = v5 == 3;
  a1[1] = 0;
  if ( *(_DWORD *)(v2 + 24) == 0 )
  {
    v7 = *(const wchar_t **)v2;
    for ( i = 0; ; ++i )
    {
      v9 = *v7++;
      if ( (unsigned __int16)(v9 - 65) > 0x19u && (unsigned __int16)(v9 - 97) > 0x19u )
        break;
    }
    v6 = i;
  }
  *(_DWORD *)(v2 + 20) = v6;
  result = EnumSystemLocalesW(LangCountryEnumProc, 1u);
  if ( (*a1 & 0x100) == 0 || (*a1 & 0x200) == 0 || (*(_BYTE *)a1 & 7) == 0 )
    *a1 = 0;
  return result;
}
