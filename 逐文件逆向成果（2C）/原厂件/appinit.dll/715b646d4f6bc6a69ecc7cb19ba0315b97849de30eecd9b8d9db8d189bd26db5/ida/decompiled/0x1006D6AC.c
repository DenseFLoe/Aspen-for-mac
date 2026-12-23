int __cdecl sub_1006D6AC(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // ecx
  char *v5; // edx
  char v6; // bl
  bool v7; // zf
  int v9; // eax
  char v10; // bl

  v4 = a2;
  v5 = a3;
  if ( a2 == a3 )
    return -1;
  v6 = a2[1];
  v7 = v6 == 0;
  if ( v6 == 0 )
  {
    if ( *a2 == 120 )
      return sub_1006DAAB(a1, a2 + 2, a3, a4);
    v7 = true;
  }
  if ( v7 )
    v9 = *(unsigned __int8 *)((unsigned __int8)*a2 + a1 + 72);
  else
    v9 = sub_1006FA03(v6, *a2);
  do
  {
    if ( v9 != 25 )
    {
      *a4 = v4;
      return 0;
    }
    v4 += 2;
    if ( v4 == v5 )
      return -1;
    v10 = v4[1];
    if ( v10 != 0 )
      v9 = sub_1006FA03(v10, *v4);
    else
      v9 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
  }
  while ( v9 != 18 );
  *a4 = v4 + 2;
  return 10;
}
