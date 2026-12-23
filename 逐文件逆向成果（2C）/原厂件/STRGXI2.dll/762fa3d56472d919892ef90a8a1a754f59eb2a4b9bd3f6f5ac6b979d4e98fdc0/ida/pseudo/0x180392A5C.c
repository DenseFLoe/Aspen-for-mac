int __cdecl wcsicmp_l(const wchar_t *String1, const wchar_t *String2, _locale_t Locale)
{
  int result; // eax
  signed __int64 v6; // rsi
  wint_t v7; // bx
  wchar_t v8; // cx
  wint_t v9; // ax
  __crt_locale_pointers Localea; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  char v12; // [rsp+38h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Localea, (__m128i *)Locale);
  if ( String1 != nullptr && String2 != nullptr )
  {
    if ( *((_QWORD *)Localea.locinfo + 39) != 0 )
    {
      do
      {
        v7 = towlower_l(*String1++, &Localea);
        v9 = towlower_l(*String2++, &Localea);
        v8 = v9;
      }
      while ( v7 != 0 && v7 == v9 );
    }
    else
    {
      v6 = (char *)String1 - (char *)String2;
      do
      {
        v7 = *(const wchar_t *)((char *)String2 + v6);
        if ( (unsigned __int16)(v7 - 65) <= 0x19u )
          v7 += 32;
        v8 = *String2;
        if ( (unsigned __int16)(*String2 - 65) <= 0x19u )
          v8 += 32;
        ++String2;
      }
      while ( v7 != 0 && v7 == v8 );
    }
    result = v7 - v8;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    result = 0x7FFFFFFF;
  }
  if ( v12 != 0 )
    *(_DWORD *)(v11 + 200) &= ~2u;
  return result;
}
