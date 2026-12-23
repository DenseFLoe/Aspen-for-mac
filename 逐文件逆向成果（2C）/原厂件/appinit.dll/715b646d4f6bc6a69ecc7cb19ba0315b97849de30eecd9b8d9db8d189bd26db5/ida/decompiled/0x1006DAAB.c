int __cdecl sub_1006DAAB(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // ecx
  char v5; // dl
  int v6; // eax
  char v7; // dl

  v4 = a2;
  if ( a2 == a3 )
    return -1;
  v5 = a2[1];
  if ( v5 != 0 )
    v6 = sub_1006FA03(v5, *a2);
  else
    v6 = *(unsigned __int8 *)((unsigned __int8)*a2 + a1 + 72);
  while ( (unsigned int)(v6 - 24) <= 1 )
  {
    v4 += 2;
    if ( v4 == a3 )
      return -1;
    v7 = v4[1];
    if ( v7 != 0 )
      v6 = sub_1006FA03(v7, *v4);
    else
      v6 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
    if ( v6 == 18 )
    {
      *a4 = v4 + 2;
      return 10;
    }
  }
  *a4 = v4;
  return 0;
}
