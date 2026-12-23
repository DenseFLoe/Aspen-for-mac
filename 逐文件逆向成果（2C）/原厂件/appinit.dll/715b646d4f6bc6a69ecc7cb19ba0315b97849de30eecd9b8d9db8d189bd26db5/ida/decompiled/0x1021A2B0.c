int __stdcall sub_1021A2B0(char *cp, unsigned int *a2)
{
  unsigned int v3; // [esp+0h] [ebp-Ch]
  int v4; // [esp+4h] [ebp-8h]
  char *i; // [esp+8h] [ebp-4h]

  v4 = 0;
  for ( i = cp; *i != 0; ++i )
  {
    if ( *i == 46 )
      ++v4;
  }
  if ( v4 != 3 )
    return 0;
  v3 = inet_addr(cp);
  if ( v3 == -1 )
    return 0;
  *a2 = v3;
  return 1;
}
