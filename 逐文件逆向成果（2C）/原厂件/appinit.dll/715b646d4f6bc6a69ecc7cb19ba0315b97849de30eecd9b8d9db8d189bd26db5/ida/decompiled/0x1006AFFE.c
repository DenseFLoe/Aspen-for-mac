int __cdecl sub_1006AFFE(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // ecx
  int v6; // esi
  char *v7; // edx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax

  v4 = a2;
  if ( a2 == a3 )
    return -4;
  v6 = 7;
  v7 = a2;
  while ( 1 )
  {
    if ( *v4 != 0 )
      v8 = sub_1006FA03(*v4, v4[1]);
    else
      v8 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
    if ( v8 > 7 )
    {
      v11 = v8 - 9;
      if ( v11 != 0 )
      {
        v12 = v11 - 1;
        if ( v12 == 0 )
        {
          if ( v4 != v7 )
            goto LABEL_19;
LABEL_28:
          *a4 = v4 + 2;
          return v6;
        }
        if ( v12 != 11 )
        {
LABEL_17:
          v4 += 2;
          goto LABEL_18;
        }
        if ( v4 == v7 )
        {
          v6 = 39;
          goto LABEL_28;
        }
LABEL_19:
        v6 = 6;
      }
      else
      {
        if ( v4 != v7 )
          goto LABEL_19;
        v4 += 2;
        if ( v4 == a3 )
          return -3;
        if ( *v4 != 0 )
          v13 = sub_1006FA03(*v4, v4[1]);
        else
          v13 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
        if ( v13 == 10 )
          v4 += 2;
      }
LABEL_20:
      *a4 = v4;
      return v6;
    }
    if ( v8 == 7 )
    {
      v4 += 4;
      goto LABEL_18;
    }
    v9 = v8 - 2;
    if ( v9 == 0 )
    {
      v6 = 0;
      goto LABEL_20;
    }
    v10 = v9 - 1;
    if ( v10 == 0 )
      break;
    if ( v10 != 3 )
      goto LABEL_17;
    v4 += 3;
LABEL_18:
    if ( v4 == a3 )
      goto LABEL_19;
  }
  if ( v4 != v7 )
    goto LABEL_19;
  return sub_1006C912(a1, v4 + 2, a3, a4);
}
