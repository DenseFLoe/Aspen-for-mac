int __cdecl sub_1006DB23(int a1, int a2, char *a3, char *a4, char **a5)
{
  char *v5; // ecx
  int v6; // edx
  char v7; // bl
  int v8; // esi
  char v10; // dl
  int v11; // eax

  v5 = a3;
  if ( a3 == a4 )
    return -1;
  v6 = a4 - a3;
  while ( 1 )
  {
    v7 = v5[1];
    v8 = v7 != 0 ? sub_1006FA03(v7, *v5) : *(unsigned __int8 *)((unsigned __int8)*v5 + a2 + 72);
    if ( v8 > 7 )
      break;
    if ( v8 == 7 )
    {
      if ( v6 < 4 )
        return -2;
      v5 += 4;
      v6 -= 4;
    }
    else
    {
      if ( v8 < 0 )
        goto LABEL_15;
      if ( v8 <= 1 )
        goto LABEL_36;
      if ( v8 == 5 )
      {
        if ( v6 < 2 )
          return -2;
LABEL_15:
        v5 += 2;
        v6 -= 2;
        goto LABEL_16;
      }
      if ( v8 != 6 )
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
  if ( v8 == 8 )
  {
LABEL_36:
    *a5 = v5;
    return 0;
  }
  if ( (unsigned int)(v8 - 12) > 1 )
    goto LABEL_15;
  v5 += 2;
  v6 -= 2;
  if ( v8 != a1 )
    goto LABEL_16;
  if ( v5 == a4 )
    return -27;
  *a5 = v5;
  v10 = v5[1];
  if ( v10 != 0 )
    v11 = sub_1006FA03(v10, *v5);
  else
    v11 = *(unsigned __int8 *)((unsigned __int8)*v5 + a2 + 72);
  if ( v11 >= 9 && (v11 <= 11 || v11 > 19 && (v11 <= 21 || v11 == 30)) )
    return 27;
  return 0;
}
