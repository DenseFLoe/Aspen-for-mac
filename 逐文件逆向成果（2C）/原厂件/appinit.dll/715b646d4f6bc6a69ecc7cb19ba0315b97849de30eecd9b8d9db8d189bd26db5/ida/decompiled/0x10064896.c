int __cdecl sub_10064896(char *Str, unsigned int a2, int a3, unsigned int a4)
{
  int v4; // ebx
  size_t v7; // eax
  signed int i; // edx

  if ( a4 > 0x40 )
    return -1;
  v4 = a3;
  if ( a3 < 0 )
    return 1;
  v7 = strlen(Str);
  for ( i = v7; i < (int)(v7 + a4); v4 >>= 1 )
  {
    if ( a2 == (a2 & 0xFFFFFFFE) )
      Str[i] = 48;
    else
      Str[i] = 49;
    a2 = __PAIR64__(v4, a2) >> 1;
    ++i;
  }
  Str[i] = 0;
  sub_100649EF(&Str[v7]);
  return 0;
}
