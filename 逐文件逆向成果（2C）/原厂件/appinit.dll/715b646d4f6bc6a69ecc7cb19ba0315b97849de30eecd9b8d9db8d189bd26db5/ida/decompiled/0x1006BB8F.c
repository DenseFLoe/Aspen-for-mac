int __cdecl sub_1006BB8F(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // ecx
  char *v5; // edx
  unsigned __int8 v6; // al
  int v8; // eax

  v4 = a2;
  v5 = a3;
  if ( a2 == a3 )
    return -1;
  if ( *a2 != 0 )
  {
    v8 = sub_1006FA03(*a2, a2[1]);
    do
    {
LABEL_12:
      if ( v8 != 25 )
      {
        *a4 = v4;
        return 0;
      }
      v4 += 2;
      if ( v4 == v5 )
        return -1;
      if ( *v4 != 0 )
        v8 = sub_1006FA03(*v4, v4[1]);
      else
        v8 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
    }
    while ( v8 != 18 );
    *a4 = v4 + 2;
    return 10;
  }
  else
  {
    v6 = a2[1];
    if ( v6 != 120 )
    {
      v8 = *(unsigned __int8 *)(v6 + a1 + 72);
      goto LABEL_12;
    }
    return sub_1006BF8D(a1, a2 + 2, a3, a4);
  }
}
