int __cdecl sub_1006BF8D(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // ecx
  int v5; // eax

  v4 = a2;
  if ( a2 == a3 )
    return -1;
  if ( *a2 != 0 )
    v5 = sub_1006FA03(*a2, a2[1]);
  else
    v5 = *(unsigned __int8 *)((unsigned __int8)a2[1] + a1 + 72);
  while ( (unsigned int)(v5 - 24) <= 1 )
  {
    v4 += 2;
    if ( v4 == a3 )
      return -1;
    if ( *v4 != 0 )
      v5 = sub_1006FA03(*v4, v4[1]);
    else
      v5 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
    if ( v5 == 18 )
    {
      *a4 = v4 + 2;
      return 10;
    }
  }
  *a4 = v4;
  return 0;
}
