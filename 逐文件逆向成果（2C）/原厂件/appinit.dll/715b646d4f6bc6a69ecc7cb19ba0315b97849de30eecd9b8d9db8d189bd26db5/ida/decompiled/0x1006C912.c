int __cdecl sub_1006C912(int a1, char *a2, char *a3, char **a4)
{
  unsigned __int8 *v4; // esi
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // cl
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // edx
  unsigned __int8 v16; // dl
  int v17; // eax
  int v18; // eax
  int v19; // eax
  bool v20; // cc

  v4 = (unsigned __int8 *)a2;
  if ( a2 == a3 )
    return -1;
  v6 = *a2;
  v7 = a2[1];
  if ( *a2 != 0 )
    v8 = sub_1006FA03(v6, v7);
  else
    v8 = *(unsigned __int8 *)(v7 + a1 + 72);
  v9 = v8 - 5;
  if ( v9 != 0 )
  {
    v10 = v9 - 1;
    if ( v10 != 0 )
    {
      v11 = v10 - 1;
      if ( v11 == 0 )
      {
LABEL_30:
        v20 = a3 - (char *)v4 < 4;
        goto LABEL_35;
      }
      v12 = v11 - 12;
      if ( v12 == 0 )
        return sub_1006BB8F(a1, a2 + 2, a3, a4);
      v13 = v12 - 3;
      if ( v13 != 0 )
      {
        v14 = v13 - 2;
        if ( v14 != 0 )
        {
          if ( v14 == 5 )
          {
            v15 = (unsigned __int8)byte_102F1540[v6];
LABEL_23:
            if ( ((1 << (v7 & 0x1F)) & dword_102F1040[8 * v15 + (v7 >> 5)]) != 0 )
              goto LABEL_24;
          }
          goto LABEL_38;
        }
      }
      while ( 1 )
      {
LABEL_24:
        v4 += 2;
        if ( v4 == (unsigned __int8 *)a3 )
          return -1;
        v16 = *v4;
        v7 = v4[1];
        v17 = *v4 != 0 ? sub_1006FA03(v16, v7) : *(unsigned __int8 *)(v7 + a1 + 72);
        if ( v17 <= 18 )
          break;
        if ( v17 != 22 )
        {
          if ( v17 <= 23 )
            goto LABEL_38;
          if ( v17 > 27 )
          {
            if ( v17 != 29 )
              goto LABEL_38;
            v15 = (unsigned __int8)byte_102F1640[v16];
            goto LABEL_23;
          }
        }
      }
      if ( v17 == 18 )
      {
        *a4 = (char *)(v4 + 2);
        return 9;
      }
      v18 = v17 - 5;
      if ( v18 == 0 )
        goto LABEL_34;
      v19 = v18 - 1;
      if ( v19 != 0 )
      {
        if ( v19 != 1 )
          goto LABEL_38;
        goto LABEL_30;
      }
    }
    v20 = a3 - (char *)v4 < 3;
  }
  else
  {
LABEL_34:
    v20 = a3 - (char *)v4 < 2;
  }
LABEL_35:
  if ( !v20 )
  {
LABEL_38:
    *a4 = (char *)v4;
    return 0;
  }
  return -2;
}
