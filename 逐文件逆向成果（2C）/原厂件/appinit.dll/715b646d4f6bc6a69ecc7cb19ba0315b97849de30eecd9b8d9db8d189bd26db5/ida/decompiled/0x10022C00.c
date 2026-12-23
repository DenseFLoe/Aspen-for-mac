int __cdecl sub_10022C00(char *Str)
{
  int v1; // edi
  int v2; // ebx
  size_t v3; // esi

  v1 = 1;
  v2 = 0;
  v3 = strlen(Str);
  while ( (--v3 & 0x80000000) == 0 )
  {
    v2 += v1 * sub_10022D07(Str[v3]);
    if ( v3 != 0 )
      v1 *= 34;
  }
  return v2;
}
