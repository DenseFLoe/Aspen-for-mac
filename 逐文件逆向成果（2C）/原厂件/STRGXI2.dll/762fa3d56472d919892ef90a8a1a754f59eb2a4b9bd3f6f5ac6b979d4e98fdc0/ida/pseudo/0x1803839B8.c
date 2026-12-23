int __cdecl ismbbkana_l(unsigned int C, _locale_t Locale)
{
  unsigned __int8 v2; // di
  int v4; // ecx
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  char v9; // [rsp+38h] [rbp-10h]

  v2 = C;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v6, (__m128i *)Locale);
  if ( v7 != 0 && *(_DWORD *)(v7 + 4) == 932 )
    v4 = x_ismbbtype_l((__m128i *)Locale, v2, 0, 3u);
  else
    v4 = 0;
  if ( v9 != 0 )
    *(_DWORD *)(v8 + 200) &= ~2u;
  return v4;
}
