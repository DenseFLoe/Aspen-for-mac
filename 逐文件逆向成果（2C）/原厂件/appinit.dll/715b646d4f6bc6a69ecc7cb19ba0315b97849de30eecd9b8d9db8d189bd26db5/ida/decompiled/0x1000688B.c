int __cdecl sub_1000688B(char *Str)
{
  int v1; // edi
  signed int v2; // eax
  char v3; // al
  int v4; // ecx

  if ( Str == nullptr || *Str == 0 )
    return 150;
  v1 = sub_1000B235(Str);
  v2 = strlen(Str);
  if ( v1 == 0 )
  {
    if ( v2 <= 8 )
      return sub_10004619(Str);
    return 150;
  }
  if ( (unsigned int)(v1 - 1) > 1 )
    return 148;
  if ( v2 != 16 )
    return 150;
  v3 = sub_1000603D(Str, 15);
  v4 = 150;
  if ( v3 == Str[15] )
    return 0;
  return v4;
}
