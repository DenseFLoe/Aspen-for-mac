int __cdecl sub_1006D933(int a1, unsigned __int8 *a2, unsigned __int8 *a3, char **a4)
{
  char *v4; // esi
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // cl
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // edx
  unsigned __int8 v15; // dl
  int v16; // eax
  char v17; // cl
  int v18; // eax
  bool v19; // cc

  v4 = (char *)a2;
  if ( a2 == a3 )
    return -1;
  v6 = a2[1];
  v7 = *a2;
  if ( v6 != 0 )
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
      if ( v11 != 0 )
      {
        v12 = v11 - 15;
        if ( v12 != 0 )
        {
          v13 = v12 - 2;
          if ( v13 != 0 )
          {
            if ( v13 == 5 )
            {
              v14 = (unsigned __int8)byte_102F1540[v6];
LABEL_23:
              if ( ((1 << (v7 & 0x1F)) & dword_102F1040[8 * v14 + (v7 >> 5)]) != 0 )
                goto LABEL_24;
            }
            goto LABEL_31;
          }
        }
        while ( 1 )
        {
LABEL_24:
          v4 += 2;
          if ( v4 == (char *)a3 )
            return -1;
          v15 = v4[1];
          v7 = *v4;
          v16 = v15 != 0 ? sub_1006FA03(v15, v7) : *(unsigned __int8 *)(v7 + a1 + 72);
          if ( v16 <= 11 )
            break;
          if ( v16 == 21 )
            goto LABEL_39;
          if ( v16 != 22 )
          {
            if ( v16 <= 23 )
              goto LABEL_31;
            if ( v16 > 27 )
            {
              if ( v16 != 29 )
                goto LABEL_31;
              v14 = (unsigned __int8)byte_102F1640[v15];
              goto LABEL_23;
            }
          }
        }
        switch ( v16 )
        {
          case 11:
            *a4 = v4 + 2;
            return 5;
          case 5:
            v19 = a3 - (unsigned __int8 *)v4 < 2;
            goto LABEL_48;
          case 6:
            goto LABEL_44;
          default:
            break;
        }
        if ( v16 != 7 )
        {
          if ( v16 > 8 )
          {
LABEL_39:
            while ( 1 )
            {
              v4 += 2;
              if ( v4 == (char *)a3 )
                return -1;
              v17 = v4[1];
              if ( v17 != 0 )
                v18 = sub_1006FA03(v17, *v4);
              else
                v18 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
              if ( v18 < 9 )
                goto LABEL_31;
              if ( v18 > 10 )
              {
                if ( v18 == 11 )
                {
                  *a4 = v4 + 2;
                  return 5;
                }
                if ( v18 != 21 )
                  goto LABEL_31;
              }
            }
          }
          goto LABEL_31;
        }
      }
      v19 = a3 - (unsigned __int8 *)v4 < 4;
    }
    else
    {
LABEL_44:
      v19 = a3 - (unsigned __int8 *)v4 < 3;
    }
  }
  else
  {
    v19 = a3 - a2 < 2;
  }
LABEL_48:
  if ( !v19 )
  {
LABEL_31:
    *a4 = v4;
    return 0;
  }
  return -2;
}
