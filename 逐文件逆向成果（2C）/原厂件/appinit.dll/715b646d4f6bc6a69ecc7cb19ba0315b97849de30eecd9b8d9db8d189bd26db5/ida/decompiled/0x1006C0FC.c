int __cdecl sub_1006C0FC(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // esi
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // cl
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  bool v12; // cc
  int v13; // eax
  char *v14; // esi
  int v15; // edx
  int v16; // ecx
  int v17; // eax
  int v18; // ebx
  int v19; // eax
  int v20; // eax
  int v21; // edx
  unsigned __int8 v22; // dl
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax

  v4 = a2;
  if ( a2 == a3 )
    return -1;
  v6 = *a2;
  v7 = a2[1];
  if ( *a2 != 0 )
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
        return sub_1006C58F(a1, a2 + 2, a3, a4);
      }
LABEL_77:
      v12 = a3 - v4 < 4;
      goto LABEL_80;
    }
    v4 = a2 + 2;
    if ( a2 + 2 != a3 )
    {
      if ( *v4 != 0 )
        v13 = sub_1006FA03(*v4, a2[3]);
      else
        v13 = *(unsigned __int8 *)((unsigned __int8)a2[3] + a1 + 72);
      if ( v13 == 20 )
      {
        v14 = a2 + 4;
        if ( a3 - (a2 + 4) < 12 )
          return -1;
        v15 = 0;
        v16 = 0;
        while ( *v14 == 0 && v14[1] == byte_102F0770[v16] )
        {
          ++v16;
          v14 += 2;
          if ( v16 >= 6 )
          {
            *a4 = v14;
            return 8;
          }
        }
        *a4 = v14;
        return v15;
      }
      else
      {
        if ( v13 != 27 )
          goto LABEL_36;
        return sub_1006BC24(a1, a2 + 4, a3, a4);
      }
    }
    return -1;
  }
  v17 = v8 - 17;
  if ( v17 == 0 )
    return sub_1006BE15(a1, (unsigned __int8 *)a2 + 2, (unsigned __int8 *)a3, a4);
  v18 = 2;
  v19 = v17 - 5;
  if ( v19 != 0 )
  {
    v20 = v19 - 2;
    if ( v20 != 0 )
    {
      if ( v20 == 5 )
      {
        v21 = (unsigned __int8)byte_102F1540[v6];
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
    v22 = *v4;
    v7 = v4[1];
    if ( *v4 != 0 )
      v23 = sub_1006FA03(v22, v7);
    else
      v23 = *(unsigned __int8 *)(v7 + a1 + 72);
    if ( v23 <= 17 )
    {
      switch ( v23 )
      {
        case 17:
LABEL_82:
          v4 += 2;
          if ( v4 == a3 )
            return -1;
          if ( *v4 != 0 || v4[1] != 62 )
            goto LABEL_36;
          v18 = 4;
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
          if ( v23 <= 8 )
            goto LABEL_36;
          if ( v23 <= 10 )
          {
LABEL_70:
            while ( 1 )
            {
              v4 += 2;
              if ( v4 == a3 )
                return -1;
              if ( *v4 != 0 )
                v24 = sub_1006FA03(*v4, v4[1]);
              else
                v24 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
              if ( v24 > 17 )
              {
                v25 = v24 - 21;
                if ( v25 != 0 )
                {
                  v26 = v25 - 1;
                  if ( v26 == 0 )
                    return sub_1006B847(a1, v4 + 2, a3, a4);
                  v27 = v26 - 2;
                  if ( v27 == 0
                    || v27 == 5
                    && ((1 << (v4[1] & 0x1F))
                      & dword_102F1040[8 * (unsigned __int8)byte_102F1540[(unsigned __int8)*v4]
                                     + ((unsigned __int8)v4[1] >> 5)]) != 0 )
                  {
                    return sub_1006B847(a1, v4 + 2, a3, a4);
                  }
                  goto LABEL_36;
                }
              }
              else
              {
                switch ( v24 )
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
                if ( v24 <= 8 )
                  goto LABEL_36;
                if ( v24 > 10 )
                {
                  if ( v24 != 11 )
                    goto LABEL_36;
                  goto LABEL_86;
                }
              }
            }
          }
          if ( v23 != 11 )
            goto LABEL_36;
          break;
      }
LABEL_86:
      *a4 = v4 + 2;
      return v18;
    }
    if ( v23 == 21 )
      goto LABEL_70;
    if ( v23 != 22 )
    {
      if ( v23 <= 23 )
        goto LABEL_36;
      if ( v23 > 27 )
        break;
    }
  }
  if ( v23 == 29 )
  {
    v21 = (unsigned __int8)byte_102F1640[v22];
LABEL_35:
    if ( ((1 << (v7 & 0x1F)) & dword_102F1040[8 * v21 + (v7 >> 5)]) != 0 )
      goto LABEL_47;
  }
LABEL_36:
  *a4 = v4;
  return 0;
}
