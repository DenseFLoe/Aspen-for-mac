int __cdecl sub_101E8F80(int *a1, int *a2)
{
  int v2; // esi
  int v3; // eax
  int v4; // eax
  void *v5; // edi

  v2 = 0;
  if ( sub_10147B80((int)a2) <= 0 )
    return 1;
  while ( 1 )
  {
    v3 = sub_10147D40(a2, v2);
    v4 = sub_101DF410(0, *(char **)(v3 + 4));
    v5 = (void *)v4;
    if ( v4 == 0 )
      break;
    if ( sub_10147C10(a1, v4) == 0 )
    {
      sub_10157180(v5);
      sub_100F7360(34, 133, 65, (int)"crypto\\x509v3\\v3_cpols.c", 393);
      return 0;
    }
    if ( ++v2 >= sub_10147B80((int)a2) )
      return 1;
  }
  sub_100F7360(34, 133, 140, (int)"crypto\\x509v3\\v3_cpols.c", 383);
  return 0;
}
