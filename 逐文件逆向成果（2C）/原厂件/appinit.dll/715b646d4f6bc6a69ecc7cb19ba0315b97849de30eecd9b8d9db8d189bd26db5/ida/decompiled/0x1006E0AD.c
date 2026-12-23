int __cdecl sub_1006E0AD(int a1, unsigned __int8 *a2, unsigned __int8 *a3, char **a4)
{
  char *v4; // esi
  char *v5; // edi
  char *v6; // ebx
  unsigned __int8 v8; // dl
  unsigned __int8 v9; // cl
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // edx
  unsigned __int8 v17; // dl
  int v18; // eax
  int v19; // ecx
  char v20; // dl
  int v21; // eax
  bool v22; // cc

  v4 = (char *)a2;
  v5 = (char *)a3;
  v6 = (char *)a2;
  if ( a2 == a3 )
    return -1;
  v8 = a2[1];
  v9 = *a2;
  if ( v8 != 0 )
    v10 = sub_1006FA03(v8, v9);
  else
    v10 = *(unsigned __int8 *)(v9 + a1 + 72);
  v11 = v10 - 5;
  if ( v11 == 0 )
    goto LABEL_65;
  v12 = v11 - 1;
  if ( v12 == 0 )
    goto LABEL_58;
  v13 = v12 - 1;
  if ( v13 == 0 )
  {
LABEL_57:
    v22 = v5 - v4 < 4;
LABEL_66:
    if ( !v22 )
      goto LABEL_63;
    return -2;
  }
  v14 = v13 - 15;
  if ( v14 != 0 )
  {
    v15 = v14 - 2;
    if ( v15 != 0 )
    {
      if ( v15 == 5 )
      {
        v16 = (unsigned __int8)byte_102F1540[v8];
LABEL_23:
        if ( ((1 << (v9 & 0x1F)) & dword_102F1040[8 * v16 + (v9 >> 5)]) != 0 )
          goto LABEL_24;
      }
      goto LABEL_63;
    }
  }
  while ( 1 )
  {
LABEL_24:
    v4 += 2;
    if ( v4 == v5 )
      return -1;
    v17 = v4[1];
    v9 = *v4;
    if ( v17 != 0 )
      v18 = sub_1006FA03(v17, v9);
    else
      v18 = *(unsigned __int8 *)(v9 + a1 + 72);
    if ( v18 <= 15 )
    {
      if ( v18 == 15 )
      {
        if ( sub_1006D2D6(a1, v6, (int)v4, &a2) == 0 )
          goto LABEL_63;
        v4 += 2;
        if ( v4 != v5 )
        {
          if ( v4[1] != 0 || *v4 != 62 )
            goto LABEL_63;
LABEL_48:
          *a4 = v4 + 2;
          return (int)a2;
        }
        return -1;
      }
      if ( v18 != 5 )
      {
        if ( v18 != 6 )
        {
          if ( v18 != 7 )
          {
            if ( v18 <= 8 || v18 > 10 )
              goto LABEL_63;
LABEL_32:
            if ( sub_1006D2D6(a1, v6, (int)v4, &a2) == 0 )
              goto LABEL_63;
            v4 += 2;
            if ( v4 != v5 )
            {
              v19 = v5 - v4;
              while ( 1 )
              {
                v20 = v4[1];
                if ( v20 != 0 )
                  v21 = sub_1006FA03(v20, *v4);
                else
                  v21 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
                if ( v21 < 0 )
                  goto LABEL_54;
                if ( v21 <= 1 )
                  goto LABEL_63;
                switch ( v21 )
                {
                  case 5:
                    goto LABEL_53;
                  case 6:
                    if ( v19 < 3 )
                      return -2;
                    v4 += 3;
                    v19 -= 3;
                    goto LABEL_55;
                  case 7:
                    if ( v19 < 4 )
                      return -2;
                    v4 += 4;
                    v19 -= 4;
                    goto LABEL_55;
                  case 8:
                    goto LABEL_63;
                  case 15:
                    v4 += 2;
                    v19 -= 2;
                    if ( v4 == v5 )
                      return -1;
                    if ( v4[1] == 0 && *v4 == 62 )
                      goto LABEL_48;
LABEL_55:
                    if ( v4 == v5 )
                      return -1;
                    break;
                  default:
                    goto LABEL_54;
                }
              }
LABEL_53:
              if ( v19 < 2 )
                return -2;
LABEL_54:
              v4 += 2;
              v19 -= 2;
              goto LABEL_55;
            }
            return -1;
          }
          goto LABEL_57;
        }
LABEL_58:
        v22 = v5 - v4 < 3;
        goto LABEL_66;
      }
LABEL_65:
      v22 = v5 - v4 < 2;
      goto LABEL_66;
    }
    if ( v18 == 21 )
      goto LABEL_32;
    if ( v18 != 22 )
    {
      if ( v18 <= 23 )
        goto LABEL_63;
      if ( v18 > 27 )
        break;
    }
  }
  if ( v18 == 29 )
  {
    v16 = (unsigned __int8)byte_102F1640[v17];
    goto LABEL_23;
  }
LABEL_63:
  *a4 = v4;
  return 0;
}
