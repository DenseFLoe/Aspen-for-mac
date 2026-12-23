char __fastcall cropzeros_l(char *a1, __m128i *a2)
{
  char i; // cl
  char result; // al
  char *v5; // rbx
  char *v6; // rdx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  char v9; // [rsp+38h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v7, a2);
  for ( i = *a1; *a1 != 0; i = *++a1 )
  {
    if ( i == ***(_BYTE ***)(v7 + 240) )
      break;
  }
  result = *a1;
  v5 = a1 + 1;
  if ( result != 0 )
  {
    while ( *v5 != 0 && ((*v5 - 69) & 0xDF) != 0 )
      ++v5;
    v6 = v5;
    do
      --v5;
    while ( *v5 == 48 );
    if ( *v5 == ***(_BYTE ***)(v7 + 240) )
      --v5;
    do
    {
      result = *v6;
      ++v5;
      ++v6;
      *v5 = result;
    }
    while ( result != 0 );
  }
  if ( v9 != 0 )
  {
    result = v8;
    *(_DWORD *)(v8 + 200) &= ~2u;
  }
  return result;
}
