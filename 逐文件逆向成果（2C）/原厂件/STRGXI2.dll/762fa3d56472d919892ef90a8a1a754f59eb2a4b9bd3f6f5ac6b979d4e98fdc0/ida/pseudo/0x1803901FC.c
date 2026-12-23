int __cdecl isleadbyte_l(int C, _locale_t Locale)
{
  unsigned __int8 v2; // bl
  int result; // eax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]
  char v6; // [rsp+38h] [rbp-10h]

  v2 = C;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v4, (__m128i *)Locale);
  result = *(_WORD *)(*(_QWORD *)(v4 + 264) + 2LL * v2) & 0x8000;
  if ( v6 != 0 )
    *(_DWORD *)(v5 + 200) &= ~2u;
  return result;
}
