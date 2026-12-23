int __cdecl sub_1005677A(char *Str)
{
  size_t v2; // eax
  char v3; // cl

  if ( Str == nullptr )
    return 805;
  v2 = strlen(Str);
  do
  {
    if ( Str[--v2] == 46 )
      break;
    v3 = Str[v2];
    if ( v3 == 0 )
      break;
  }
  while ( v3 != 92 );
  if ( Str[v2] == 46 )
    Str[v2] = 0;
  return 0;
}
