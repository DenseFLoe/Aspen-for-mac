int __cdecl strnicmp_l(const char *String1, const char *String2, size_t MaxCount, _locale_t Locale)
{
  size_t v4; // rbp
  int v7; // ebx
  signed __int64 v8; // rsi
  int v9; // ebx
  int v10; // eax
  __crt_locale_pointers Localea; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]
  char v14; // [rsp+38h] [rbp-10h]

  v4 = MaxCount;
  if ( MaxCount == 0 )
    return 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Localea, (__m128i *)Locale);
  v7 = 0x7FFFFFFF;
  if ( String1 != nullptr && String2 != nullptr && v4 <= 0x7FFFFFFF )
  {
    if ( *((_QWORD *)Localea.locinfo + 39) != 0 )
    {
      v8 = String1 - String2;
      do
      {
        v9 = tolower_l((unsigned __int8)String2[v8], &Localea);
        v10 = tolower_l(*(unsigned __int8 *)String2++, &Localea);
        --v4;
      }
      while ( v4 != 0 && v9 != 0 && v9 == v10 );
      v7 = v9 - v10;
    }
    else
    {
      v7 = _ascii_strnicmp((unsigned __int8 *)String1, (unsigned __int8 *)String2, v4);
    }
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
  }
  if ( v14 != 0 )
    *(_DWORD *)(v13 + 200) &= ~2u;
  return v7;
}
