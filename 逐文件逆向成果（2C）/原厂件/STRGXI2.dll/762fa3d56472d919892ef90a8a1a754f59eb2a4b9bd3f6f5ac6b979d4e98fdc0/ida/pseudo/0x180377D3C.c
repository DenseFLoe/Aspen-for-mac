errno_t __cdecl strupr_s_l(char *String, size_t Size, _locale_t Locale)
{
  errno_t result; // eax
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  char v8; // [rsp+38h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v6, (__m128i *)Locale);
  result = _strupr_s_l_stat(String, Size, (struct localeinfo_struct *)v6);
  if ( v8 != 0 )
    *(_DWORD *)(v7 + 200) &= ~2u;
  return result;
}
