__int64 __fastcall sub_18010FCF0(_BYTE *a1)
{
  _BYTE *v1; // rdx
  char i; // al

  v1 = a1;
  if ( a1 == nullptr )
    return 1;
  for ( i = *a1; i != 0; i = *++v1 )
  {
    if ( (unsigned __int8)(i - 50) > 7u && (unsigned __int8)(i - 65) > 0x19u )
      return 1;
  }
  return 0;
}
