int __cdecl sub_10069505(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // edx
  char *v5; // ecx
  int result; // eax
  char v7; // bl
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  char v15; // cl
  int v16; // eax
  int v17; // [esp-14h] [ebp-14h]

  v4 = a2;
  v5 = a3;
  if ( a2 == a3 )
    return -4;
  while ( 1 )
  {
    v7 = v4[1];
    if ( v7 != 0 )
      v8 = sub_1006FA03(v7, *v4);
    else
      v8 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
    v9 = v8 - 3;
    if ( v9 == 0 )
    {
      if ( v4 == a2 )
        return sub_1006E430(a1, v4 + 2, v5, a4);
      goto LABEL_36;
    }
    v10 = v9 - 2;
    if ( v10 != 0 )
    {
      v11 = v10 - 1;
      if ( v11 == 0 )
      {
        v4 += 3;
        goto LABEL_14;
      }
      v12 = v11 - 1;
      if ( v12 == 0 )
      {
        v4 += 4;
        goto LABEL_14;
      }
      v13 = v12 - 2;
      if ( v13 == 0 )
      {
        if ( v4 == a2 )
        {
          v4 += 2;
          if ( v4 == v5 )
            return -3;
          v15 = v4[1];
          if ( v15 != 0 )
            v16 = sub_1006FA03(v15, *v4);
          else
            v16 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
          if ( v16 == 10 )
            v4 += 2;
          v17 = 7;
LABEL_16:
          *a4 = v4;
          return v17;
        }
LABEL_15:
        v17 = 6;
        goto LABEL_16;
      }
      v14 = v13 - 1;
      if ( v14 == 0 )
      {
        if ( v4 == a2 )
        {
          *a4 = v4 + 2;
          return 7;
        }
        goto LABEL_15;
      }
      if ( v14 == 20 )
        break;
    }
    v4 += 2;
LABEL_14:
    if ( v4 == v5 )
      goto LABEL_15;
  }
  if ( v4 != a2 )
  {
LABEL_36:
    v17 = 6;
    *a4 = v4;
    return v17;
  }
  result = sub_1006DF2F(a1, v4 + 2, v5, a4);
  if ( result == 22 )
    return 0;
  return result;
}
