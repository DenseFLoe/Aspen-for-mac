int __cdecl sub_10064771(char *Str, int a2, int a3)
{
  int v4; // esi
  size_t v5; // ebp
  signed int i; // edx

  if ( a3 < 0 )
    return -1;
  v4 = a2;
  if ( a2 > sub_10064946(a3) || a2 < 0 )
    return 1;
  v5 = strlen(Str);
  for ( i = v5; i < (int)(v5 + a3); v4 >>= 1 )
  {
    if ( v4 == (v4 & 0xFFFFFFFE) )
      Str[i] = 48;
    else
      Str[i] = 49;
    ++i;
  }
  Str[i] = 0;
  sub_100649EF(&Str[v5]);
  return 0;
}
