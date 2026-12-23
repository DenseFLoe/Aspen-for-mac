int __cdecl sub_10067AF4(char *Str, int a2, _DWORD *a3)
{
  char *v3; // esi
  int v4; // edi
  signed int v5; // eax
  int v6; // eax
  int v7; // et2

  v3 = Str;
  v4 = 0;
  if ( Str == nullptr )
    return -2;
  if ( a2 == 0 )
    return -2;
  if ( a3 == nullptr )
    return -2;
  v5 = strlen(Str);
  v7 = v5 % 22;
  v6 = v5 / 22;
  if ( v7 != 0 || *a3 < 16 * v6 )
    return -2;
  while ( *v3 != 0 )
  {
    if ( sub_10067B59(v3, v4 + a2, *a3 - v4) != 0 )
      return -2;
    v3 += 22;
    v4 += 16;
  }
  *a3 = v4;
  return 0;
}
