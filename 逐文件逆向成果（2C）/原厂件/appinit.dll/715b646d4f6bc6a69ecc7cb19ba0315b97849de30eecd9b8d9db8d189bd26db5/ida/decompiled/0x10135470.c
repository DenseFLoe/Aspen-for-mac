int __cdecl sub_10135470(int a1, char *a2)
{
  char v2; // al
  char v3; // dl
  BOOL v4; // eax
  unsigned __int8 v5; // al
  char v7; // al

  v2 = a2[2];
  if ( v2 >= 0 )
    return 1;
  v3 = *a2;
  if ( *a2 == -17 && a2[1] == -65 )
    v4 = (unsigned __int8)v2 > 0xBDu;
  else
    v4 = (v2 & 0xC0) == 0xC0;
  if ( v4 )
    return 1;
  if ( v3 == -32 )
  {
    v5 = a2[1];
    if ( v5 < 0xA0u || (v5 & 0xC0) == 0xC0 )
      return 1;
  }
  else
  {
    v7 = a2[1];
    if ( v7 >= 0 )
      return 1;
    if ( v3 == -19 ? (unsigned __int8)v7 > 0x9Fu : (v7 & 0xC0) == 0xC0 )
      return 1;
  }
  return 0;
}
