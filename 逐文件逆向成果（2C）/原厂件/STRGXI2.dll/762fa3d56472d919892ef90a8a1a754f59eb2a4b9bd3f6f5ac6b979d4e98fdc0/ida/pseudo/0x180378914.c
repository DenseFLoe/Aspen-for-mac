int __cdecl mblen_l(const char *Ch, size_t MaxCount, _locale_t Locale)
{
  int v3; // esi
  int v5; // ebx
  int v6; // r9d
  __crt_locale_pointers Localea; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]
  char v10; // [rsp+48h] [rbp-10h]

  v3 = MaxCount;
  if ( Ch == nullptr || *Ch == 0 || MaxCount == 0 )
    return 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Localea, (__m128i *)Locale);
  v5 = 1;
  if ( isleadbyte_l(*(unsigned __int8 *)Ch, &Localea) == 0 )
  {
    if ( MultiByteToWideChar(*((_DWORD *)Localea.locinfo + 1), 9u, Ch, 1, nullptr, 0) != 0 )
      goto LABEL_11;
LABEL_10:
    v5 = -1;
    goto LABEL_11;
  }
  v6 = *((_DWORD *)Localea.locinfo + 53);
  if ( v6 <= 1 || v3 < v6 || MultiByteToWideChar(*((_DWORD *)Localea.locinfo + 1), 9u, Ch, v6, nullptr, 0) == 0 )
    goto LABEL_10;
  v5 = *((_DWORD *)Localea.locinfo + 53);
LABEL_11:
  if ( v10 != 0 )
    *(_DWORD *)(v9 + 200) &= ~2u;
  return v5;
}
