int __cdecl sub_1005CEFF(char *Str)
{
  size_t v1; // esi
  signed int i; // esi
  char v3; // al

  if ( Str == nullptr )
    return 1;
  if ( *Str == 0 )
    return 1;
  v1 = strspn(Str, " \t");
  if ( strlen(Str) == v1 )
    return 1;
  for ( i = 0; i < (int)strlen(Str); ++i )
  {
    v3 = Str[i];
    if ( v3 == 32 || v3 == 9 )
      Str[i] = 95;
  }
  return 0;
}
