BOOL __fastcall GetLcidFromCountry(_DWORD *a1)
{
  __int64 v2; // rbx
  BOOL result; // eax

  v2 = getptd();
  *(_DWORD *)(v2 + 348) = wcslen(*(const wchar_t **)(v2 + 328)) == 3;
  result = EnumSystemLocalesW((LOCALE_ENUMPROCW)CountryEnumProc, 1u);
  if ( (*(_BYTE *)a1 & 4) == 0 )
    *a1 = 0;
  return result;
}
