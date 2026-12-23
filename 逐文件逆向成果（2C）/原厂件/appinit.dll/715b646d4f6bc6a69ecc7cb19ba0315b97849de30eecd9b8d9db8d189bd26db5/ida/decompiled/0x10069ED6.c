int __cdecl sub_10069ED6(int a1, _BYTE *a2)
{
  char v2; // cl
  char v3; // cl
  unsigned __int8 v4; // al
  char v6; // cl

  v2 = a2[3];
  if ( v2 >= 0 )
    return 1;
  if ( (v2 & 0xC0) == 0xC0 )
    return 1;
  v3 = a2[2];
  if ( v3 >= 0 || (v3 & 0xC0) == 0xC0 )
    return 1;
  if ( *a2 == 0xF0 )
  {
    v4 = a2[1];
    if ( v4 < 0x90u || (v4 & 0xC0) == 0xC0 )
      return 1;
  }
  else
  {
    v6 = a2[1];
    if ( v6 >= 0 )
      return 1;
    if ( *a2 == 0xF4 ? (unsigned __int8)v6 > 0x8Fu : (v6 & 0xC0) == 0xC0 )
      return 1;
  }
  return 0;
}
