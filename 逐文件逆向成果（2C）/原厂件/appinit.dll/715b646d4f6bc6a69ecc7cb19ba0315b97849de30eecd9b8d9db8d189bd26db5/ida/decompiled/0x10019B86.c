int __cdecl sub_10019B86(char *Str)
{
  int v1; // edi
  int v2; // ebx
  char *i; // eax
  char *v5; // edi
  char *v6; // eax

  v1 = 0;
  v2 = 0;
  if ( Str == nullptr )
    return 1;
  if ( *Str != 0 )
  {
    do
    {
      if ( isgraph(Str[v1]) != 0 )
        break;
      ++v1;
    }
    while ( Str[v1] != 0 );
  }
  for ( i = &Str[v1]; *i != 0; ++i )
    Str[v2++] = *i;
  Str[v2] = 0;
  v5 = strchr(Str, 35);
  if ( v5 != nullptr )
  {
    if ( strncmp(Str, "COMMENT", 7u) == 0 )
    {
      v6 = strrchr(Str, 35);
      if ( v6 != nullptr && v5 != v6 )
        *v6 = 0;
    }
    else
    {
      *v5 = 0;
    }
  }
  return 0;
}
