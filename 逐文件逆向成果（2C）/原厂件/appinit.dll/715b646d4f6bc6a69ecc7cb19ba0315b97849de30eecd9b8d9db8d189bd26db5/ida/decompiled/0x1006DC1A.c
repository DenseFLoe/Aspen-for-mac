int __cdecl sub_1006DC1A(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // esi
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // cl
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  bool v12; // cc
  char v13; // cl
  int v14; // eax
  char *v15; // esi
  int v16; // edx
  int v17; // ecx
  int v18; // eax
  int v19; // ebx
  int v20; // eax
  int v21; // eax
  int v22; // edx
  unsigned __int8 v23; // dl
  int v24; // eax
  char v25; // cl
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax

  v4 = a2;
  if ( a2 == a3 )
    return -1;
  v6 = a2[1];
  v7 = *a2;
  if ( v6 != 0 )
    v8 = sub_1006FA03(v6, v7);
  else
    v8 = *(unsigned __int8 *)(v7 + a1 + 72);
  if ( v8 <= 16 )
  {
    if ( v8 != 16 )
    {
      v9 = v8 - 5;
      if ( v9 == 0 )
      {
        v12 = a3 - a2 < 2;
LABEL_80:
        if ( !v12 )
          goto LABEL_36;
        return -2;
      }
      v10 = v9 - 1;
      if ( v10 == 0 )
      {
LABEL_78:
        v12 = a3 - v4 < 3;
        goto LABEL_80;
      }
      v11 = v10 - 1;
      if ( v11 != 0 )
      {
        if ( v11 != 8 )
          goto LABEL_36;
        return sub_1006E0AD(a1, a2 + 2, a3, a4);
      }
LABEL_77:
      v12 = a3 - v4 < 4;
      goto LABEL_80;
    }
    v4 = a2 + 2;
    if ( a2 + 2 != a3 )
    {
      v13 = a2[3];
      if ( v13 != 0 )
        v14 = sub_1006FA03(v13, *v4);
      else
        v14 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
      if ( v14 == 20 )
      {
        v15 = a2 + 4;
        if ( a3 - (a2 + 4) < 12 )
          return -1;
        v16 = 0;
        v17 = 0;
        while ( v15[1] == 0 && *v15 == byte_102F1740[v17] )
        {
          ++v17;
          v15 += 2;
          if ( v17 >= 6 )
          {
            *a4 = v15;
            return 8;
          }
        }
        *a4 = v15;
        return v16;
      }
      else
      {
        if ( v14 != 27 )
          goto LABEL_36;
        return sub_1006D742(a1, a2 + 4, a3, a4);
      }
    }
    return -1;
  }
  v18 = v8 - 17;
  if ( v18 == 0 )
    return sub_1006D933(a1, (unsigned __int8 *)a2 + 2, (unsigned __int8 *)a3, a4);
  v19 = 2;
  v20 = v18 - 5;
  if ( v20 != 0 )
  {
    v21 = v20 - 2;
    if ( v21 != 0 )
    {
      if ( v21 == 5 )
      {
        v22 = (unsigned __int8)byte_102F1540[v6];
        goto LABEL_35;
      }
      goto LABEL_36;
    }
  }
  while ( 1 )
  {
LABEL_47:
    v4 += 2;
    if ( v4 == a3 )
      return -1;
    v23 = v4[1];
    v7 = *v4;
    if ( v23 != 0 )
      v24 = sub_1006FA03(v23, v7);
    else
      v24 = *(unsigned __int8 *)(v7 + a1 + 72);
    if ( v24 <= 17 )
    {
      switch ( v24 )
      {
        case 17:
LABEL_82:
          v4 += 2;
          if ( v4 == a3 )
            return -1;
          if ( v4[1] != 0 || *v4 != 62 )
            goto LABEL_36;
          v19 = 4;
          break;
        case 5:
LABEL_79:
          v12 = a3 - v4 < 2;
          goto LABEL_80;
        case 6:
          goto LABEL_78;
        case 7:
          goto LABEL_77;
        default:
          if ( v24 <= 8 )
            goto LABEL_36;
          if ( v24 <= 10 )
          {
LABEL_70:
            while ( 1 )
            {
              v4 += 2;
              if ( v4 == a3 )
                return -1;
              v25 = v4[1];
              if ( v25 != 0 )
                v26 = sub_1006FA03(v25, *v4);
              else
                v26 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
              if ( v26 > 17 )
              {
                v27 = v26 - 21;
                if ( v27 != 0 )
                {
                  v28 = v27 - 1;
                  if ( v28 == 0 )
                    return sub_1006D364(a1, v4 + 2, a3, a4);
                  v29 = v28 - 2;
                  if ( v29 == 0
                    || v29 == 5
                    && ((1 << (*v4 & 0x1F))
                      & dword_102F1040[8 * (unsigned __int8)byte_102F1540[(unsigned __int8)v4[1]]
                                     + ((unsigned __int8)*v4 >> 5)]) != 0 )
                  {
                    return sub_1006D364(a1, v4 + 2, a3, a4);
                  }
                  goto LABEL_36;
                }
              }
              else
              {
                switch ( v26 )
                {
                  case 17:
                    goto LABEL_82;
                  case 5:
                    goto LABEL_79;
                  case 6:
                    goto LABEL_78;
                  case 7:
                    goto LABEL_77;
                  default:
                    break;
                }
                if ( v26 <= 8 )
                  goto LABEL_36;
                if ( v26 > 10 )
                {
                  if ( v26 != 11 )
                    goto LABEL_36;
                  goto LABEL_86;
                }
              }
            }
          }
          if ( v24 != 11 )
            goto LABEL_36;
          break;
      }
LABEL_86:
      *a4 = v4 + 2;
      return v19;
    }
    if ( v24 == 21 )
      goto LABEL_70;
    if ( v24 != 22 )
    {
      if ( v24 <= 23 )
        goto LABEL_36;
      if ( v24 > 27 )
        break;
    }
  }
  if ( v24 == 29 )
  {
    v22 = (unsigned __int8)byte_102F1640[v23];
LABEL_35:
    if ( ((1 << (v7 & 0x1F)) & dword_102F1040[8 * v22 + (v7 >> 5)]) != 0 )
      goto LABEL_47;
  }
LABEL_36:
  *a4 = v4;
  return 0;
}
