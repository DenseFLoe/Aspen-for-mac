int __cdecl sub_100556F2(unsigned int *a1, int a2)
{
  int v2; // esi
  int v3; // eax
  const char **v5; // edi

  v2 = 0;
  v3 = sub_10055359(*a1);
  if ( v3 == 0 )
    return 821;
  v5 = (const char **)(v3 + 120);
  do
  {
    if ( *v5 == nullptr )
      break;
    strcpy(*(char **)(a2 + 4 * v2++), *v5++);
  }
  while ( v2 < 3 );
  return 0;
}
