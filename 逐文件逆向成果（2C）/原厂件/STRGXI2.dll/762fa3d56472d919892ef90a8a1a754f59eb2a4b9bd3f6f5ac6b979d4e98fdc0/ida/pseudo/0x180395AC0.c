unsigned __int8 *__cdecl mbschr_l(const unsigned __int8 *Str, unsigned int C, _locale_t Locale)
{
  unsigned __int16 v5; // cx
  _BYTE v7[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  char v10; // [rsp+38h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v7, (__m128i *)Locale);
  if ( Str == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
LABEL_13:
    Str = nullptr;
    goto LABEL_14;
  }
  if ( *(_DWORD *)(v8 + 8) == 0 )
  {
    Str = (const unsigned __int8 *)strchr((const char *)Str, C);
    goto LABEL_14;
  }
  while ( 1 )
  {
    v5 = *Str;
    if ( *Str == 0 )
      break;
    if ( (*(_BYTE *)((unsigned __int8)v5 + v8 + 25) & 4) != 0 )
    {
      if ( *++Str == 0 )
        goto LABEL_13;
      if ( C == (*Str | (v5 << 8)) )
      {
        --Str;
        goto LABEL_14;
      }
    }
    else if ( C == *Str )
    {
      break;
    }
    ++Str;
  }
  if ( C != *Str )
    goto LABEL_13;
LABEL_14:
  if ( v10 != 0 )
    *(_DWORD *)(v9 + 200) &= ~2u;
  return (unsigned __int8 *)Str;
}
