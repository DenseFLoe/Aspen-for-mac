int __cdecl sub_1006B2A0(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // edx
  char *v5; // ecx
  int result; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // [esp-14h] [ebp-14h]

  v4 = a2;
  v5 = a3;
  if ( a2 == a3 )
    return -4;
  while ( 1 )
  {
    if ( *v4 != 0 )
      v7 = sub_1006FA03(*v4, v4[1]);
    else
      v7 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
    v8 = v7 - 3;
    if ( v8 == 0 )
    {
      if ( v4 == a2 )
        return sub_1006C912(a1, v4 + 2, v5, a4);
      goto LABEL_36;
    }
    v9 = v8 - 2;
    if ( v9 != 0 )
    {
      v10 = v9 - 1;
      if ( v10 == 0 )
      {
        v4 += 3;
        goto LABEL_14;
      }
      v11 = v10 - 1;
      if ( v11 == 0 )
      {
        v4 += 4;
        goto LABEL_14;
      }
      v12 = v11 - 2;
      if ( v12 == 0 )
      {
        if ( v4 == a2 )
        {
          v4 += 2;
          if ( v4 == v5 )
            return -3;
          if ( *v4 != 0 )
            v14 = sub_1006FA03(*v4, v4[1]);
          else
            v14 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
          if ( v14 == 10 )
            v4 += 2;
          v15 = 7;
LABEL_16:
          *a4 = v4;
          return v15;
        }
LABEL_15:
        v15 = 6;
        goto LABEL_16;
      }
      v13 = v12 - 1;
      if ( v13 == 0 )
      {
        if ( v4 == a2 )
        {
          *a4 = v4 + 2;
          return 7;
        }
        goto LABEL_15;
      }
      if ( v13 == 20 )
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
    v15 = 6;
    *a4 = v4;
    return v15;
  }
  result = sub_1006C411(a1, v4 + 2, v5, a4);
  if ( result == 22 )
    return 0;
  return result;
}
