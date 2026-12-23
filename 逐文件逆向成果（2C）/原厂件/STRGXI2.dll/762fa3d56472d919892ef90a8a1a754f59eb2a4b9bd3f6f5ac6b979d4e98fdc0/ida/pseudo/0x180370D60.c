int __cdecl stricmp_l(const char *String1, const char *String2, _locale_t Locale)
{
  int v5; // ebx
  signed __int64 v6; // rsi
  int v7; // ebx
  int v8; // eax
  __crt_locale_pointers Localea; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  char v12; // [rsp+38h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Localea, (__m128i *)Locale);
  if ( String1 != nullptr && String2 != nullptr )
  {
    if ( *((_QWORD *)Localea.locinfo + 39) != 0 )
    {
      v6 = String1 - String2;
      do
      {
        v7 = tolower_l((unsigned __int8)String2[v6], &Localea);
        v8 = tolower_l(*(unsigned __int8 *)String2++, &Localea);
      }
      while ( v7 != 0 && v7 == v8 );
      v5 = v7 - v8;
    }
    else
    {
      v5 = _ascii_stricmp((unsigned __int8 *)String1, (unsigned __int8 *)String2);
    }
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    v5 = 0x7FFFFFFF;
  }
  if ( v12 != 0 )
    *(_DWORD *)(v11 + 200) &= ~2u;
  return v5;
}
