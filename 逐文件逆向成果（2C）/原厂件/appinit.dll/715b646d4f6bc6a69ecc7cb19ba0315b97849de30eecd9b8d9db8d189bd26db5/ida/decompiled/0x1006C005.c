int __cdecl sub_1006C005(int a1, int a2, char *a3, char *a4, char **a5)
{
  char *v5; // ecx
  int v6; // edx
  int v7; // esi
  int v9; // eax

  v5 = a3;
  if ( a3 == a4 )
    return -1;
  v6 = a4 - a3;
  while ( 1 )
  {
    v7 = *v5 != 0 ? sub_1006FA03(*v5, v5[1]) : *(unsigned __int8 *)((unsigned __int8)v5[1] + a2 + 72);
    if ( v7 > 7 )
      break;
    if ( v7 == 7 )
    {
      if ( v6 < 4 )
        return -2;
      v5 += 4;
      v6 -= 4;
    }
    else
    {
      if ( v7 < 0 )
        goto LABEL_15;
      if ( v7 <= 1 )
        goto LABEL_36;
      if ( v7 == 5 )
      {
        if ( v6 < 2 )
          return -2;
LABEL_15:
        v5 += 2;
        v6 -= 2;
        goto LABEL_16;
      }
      if ( v7 != 6 )
        goto LABEL_15;
      if ( v6 < 3 )
        return -2;
      v5 += 3;
      v6 -= 3;
    }
LABEL_16:
    if ( v5 == a4 )
      return -1;
  }
  if ( v7 == 8 )
  {
LABEL_36:
    *a5 = v5;
    return 0;
  }
  if ( (unsigned int)(v7 - 12) > 1 )
    goto LABEL_15;
  v5 += 2;
  v6 -= 2;
  if ( v7 != a1 )
    goto LABEL_16;
  if ( v5 == a4 )
    return -27;
  *a5 = v5;
  if ( *v5 != 0 )
    v9 = sub_1006FA03(*v5, v5[1]);
  else
    v9 = *(unsigned __int8 *)((unsigned __int8)v5[1] + a2 + 72);
  if ( v9 >= 9 && (v9 <= 11 || v9 > 19 && (v9 <= 21 || v9 == 30)) )
    return 27;
  return 0;
}
