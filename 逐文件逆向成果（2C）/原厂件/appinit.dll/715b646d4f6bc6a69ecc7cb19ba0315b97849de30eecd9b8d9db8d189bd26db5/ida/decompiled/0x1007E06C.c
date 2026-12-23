int __cdecl sub_1007E06C(char *Str, _BYTE *a2, int Size, size_t *a4)
{
  int v4; // ebx
  char *v6; // esi
  int v7; // edx

  v4 = 0;
  if ( a2 == nullptr || a4 == nullptr || Str == nullptr || Size < 1 )
    return -2;
  memset(a2, 0, Size);
  if ( (*a4 & 0x80000000) != 0 || (int)*a4 > (int)strlen(Str) )
    *a4 = 0;
  if ( *a4 == strlen(Str) )
    return -1;
  v6 = strstr(&Str[*a4], "\\\\");
  if ( v6 != nullptr )
  {
    while ( v6[2] == 92 )
      ++v6;
    v7 = Size - 1;
    if ( &v6[-*a4] - Str <= Size - 1 )
      v7 = &v6[-*a4] - Str;
    else
      v4 = -3;
    sub_10002A3F(a2, &Str[*a4], v7 + 1);
    *a4 = v6 - Str + 2;
  }
  else
  {
    if ( (int)strlen(&Str[*a4]) > Size - 1 )
      v4 = -3;
    sub_10002A3F(a2, &Str[*a4], Size);
    *a4 = strlen(Str);
  }
  return v4;
}
