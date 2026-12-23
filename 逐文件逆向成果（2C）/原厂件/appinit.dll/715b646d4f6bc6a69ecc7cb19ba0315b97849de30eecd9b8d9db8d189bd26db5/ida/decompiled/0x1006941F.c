int __cdecl sub_1006941F(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // ecx
  int v6; // esi
  char *v7; // edx
  char v8; // bl
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  char v14; // dl
  int v15; // eax

  v4 = a2;
  if ( a2 == a3 )
    return -4;
  v6 = 7;
  v7 = a2;
  while ( 1 )
  {
    v8 = v4[1];
    if ( v8 != 0 )
      v9 = sub_1006FA03(v8, *v4);
    else
      v9 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
    if ( v9 > 7 )
    {
      v12 = v9 - 9;
      if ( v12 != 0 )
      {
        v13 = v12 - 1;
        if ( v13 == 0 )
        {
          if ( v4 != v7 )
            goto LABEL_19;
LABEL_28:
          *a4 = v4 + 2;
          return v6;
        }
        if ( v13 != 11 )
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
        v14 = v4[1];
        if ( v14 != 0 )
          v15 = sub_1006FA03(v14, *v4);
        else
          v15 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
        if ( v15 == 10 )
          v4 += 2;
      }
LABEL_20:
      *a4 = v4;
      return v6;
    }
    if ( v9 == 7 )
    {
      v4 += 4;
      goto LABEL_18;
    }
    v10 = v9 - 2;
    if ( v10 == 0 )
    {
      v6 = 0;
      goto LABEL_20;
    }
    v11 = v10 - 1;
    if ( v11 == 0 )
      break;
    if ( v11 != 3 )
      goto LABEL_17;
    v4 += 3;
LABEL_18:
    if ( v4 == a3 )
      goto LABEL_19;
  }
  if ( v4 != v7 )
    goto LABEL_19;
  return sub_1006E430(a1, v4 + 2, a3, a4);
}
