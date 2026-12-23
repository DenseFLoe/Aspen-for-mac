char __fastcall forcdecpt_l(char *a1, __m128i *a2)
{
  char v3; // dl
  char *v4; // rbx
  char v5; // al
  char result; // al
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  char v9; // [rsp+38h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v7, a2);
  if ( tolower(*a1) != 101 )
  {
    do
      ++a1;
    while ( isdigit((unsigned __int8)*a1) != 0 );
  }
  if ( tolower(*a1) == 120 )
    a1 += 2;
  v3 = *a1;
  *a1 = ***(_BYTE ***)(v7 + 240);
  v4 = a1 + 1;
  do
  {
    v5 = *v4;
    *v4 = v3;
    v3 = v5;
    result = *v4++;
  }
  while ( result != 0 );
  if ( v9 != 0 )
  {
    result = v8;
    *(_DWORD *)(v8 + 200) &= ~2u;
  }
  return result;
}
