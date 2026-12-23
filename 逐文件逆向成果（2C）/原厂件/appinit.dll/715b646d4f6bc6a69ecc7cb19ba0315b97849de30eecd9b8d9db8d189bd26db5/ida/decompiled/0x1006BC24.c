int __cdecl sub_1006BC24(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // ecx
  int v5; // edx
  int v6; // eax

  v4 = a2;
  if ( a2 == a3 )
    return -1;
  if ( *a2 != 0 || a2[1] != 45 )
    goto LABEL_33;
  v4 = a2 + 2;
  if ( a2 + 2 == a3 )
    return -1;
  v5 = a3 - v4;
  while ( 1 )
  {
    if ( *v4 != 0 )
      v6 = sub_1006FA03(*v4, v4[1]);
    else
      v6 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
    if ( v6 < 0 )
      goto LABEL_28;
    if ( v6 <= 1 )
      goto LABEL_33;
    if ( v6 == 5 )
    {
      if ( v5 < 2 )
        return -2;
      goto LABEL_28;
    }
    if ( v6 != 6 )
      break;
    if ( v5 < 3 )
      return -2;
    v4 += 3;
    v5 -= 3;
LABEL_29:
    if ( v4 == a3 )
      return -1;
  }
  switch ( v6 )
  {
    case 7:
      if ( v5 < 4 )
        return -2;
      v4 += 4;
      v5 -= 4;
      goto LABEL_29;
    case 8:
      goto LABEL_33;
    case 27:
      v4 += 2;
      v5 -= 2;
      if ( v4 == a3 )
        return -1;
      if ( *v4 != 0 || v4[1] != 45 )
        goto LABEL_29;
      v4 += 2;
      if ( v4 == a3 )
        return -1;
      if ( *v4 == 0 && v4[1] == 62 )
      {
        *a4 = v4 + 2;
        return 13;
      }
LABEL_33:
      *a4 = v4;
      return 0;
    default:
LABEL_28:
      v4 += 2;
      v5 -= 2;
      goto LABEL_29;
  }
}
