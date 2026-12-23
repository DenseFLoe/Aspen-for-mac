unsigned __int8 *__cdecl mbsdec_l(const unsigned __int8 *Start, const unsigned __int8 *Pos, _locale_t Locale)
{
  unsigned __int8 *v6; // rbx
  const unsigned __int8 *v7; // rdx
  _BYTE v8[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  char v11; // [rsp+38h] [rbp-10h]

  if ( Start == nullptr || Pos == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return nullptr;
  }
  if ( Start >= Pos )
    return nullptr;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v8, (__m128i *)Locale);
  if ( *(_DWORD *)(v9 + 8) != 0 )
  {
    v7 = Pos - 1;
    do
      --v7;
    while ( Start <= v7 && (*(_BYTE *)(*v7 + v9 + 25) & 4) != 0 );
    v6 = (unsigned __int8 *)&Pos[-(((_BYTE)Pos - (_BYTE)v7) & 1) - 1];
  }
  else
  {
    v6 = (unsigned __int8 *)(Pos - 1);
  }
  if ( v11 != 0 )
    *(_DWORD *)(v10 + 200) &= ~2u;
  return v6;
}
