__int64 __fastcall sub_1801AD800(char *a1)
{
  char v1; // al

  v1 = *a1;
  if ( *a1 == 0 )
    return 1;
  while ( (unsigned int)v1 < 0x80 )
  {
    v1 = *++a1;
    if ( v1 == 0 )
      return 1;
  }
  return 0;
}
