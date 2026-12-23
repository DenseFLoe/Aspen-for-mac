int __cdecl wcsnicmp_l(const wchar_t *String1, const wchar_t *String2, size_t MaxCount, _locale_t Locale)
{
  size_t v4; // rbp
  wint_t *v5; // rdi
  wint_t *v6; // rsi
  int result; // eax
  signed __int64 v8; // rsi
  wint_t v9; // bx
  wint_t v10; // cx
  wint_t v11; // ax
  __crt_locale_pointers Localea; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]
  char v14; // [rsp+38h] [rbp-10h]

  v4 = MaxCount;
  v5 = (wint_t *)String2;
  v6 = (wint_t *)String1;
  result = 0;
  if ( MaxCount != 0 )
  {
    if ( String1 != nullptr && String2 != nullptr )
    {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Localea, (__m128i *)Locale);
      if ( *((_QWORD *)Localea.locinfo + 39) != 0 )
      {
        do
        {
          v9 = towlower_l(*v6, &Localea);
          v11 = towlower_l(*v5, &Localea);
          ++v6;
          ++v5;
          v10 = v11;
          --v4;
        }
        while ( v4 != 0 && v9 != 0 && v9 == v11 );
      }
      else
      {
        v8 = (char *)v6 - (char *)v5;
        do
        {
          v9 = *(wint_t *)((char *)v5 + v8);
          if ( (unsigned __int16)(v9 - 65) <= 0x19u )
            v9 += 32;
          v10 = *v5;
          if ( (unsigned __int16)(*v5 - 65) <= 0x19u )
            v10 += 32;
          ++v5;
          --v4;
        }
        while ( v4 != 0 && v9 != 0 && v9 == v10 );
      }
      result = v9 - v10;
      if ( v14 != 0 )
        *(_DWORD *)(v13 + 200) &= ~2u;
    }
    else
    {
      *errno() = 22;
      invalid_parameter_noinfo();
      return 0x7FFFFFFF;
    }
  }
  return result;
}
