int __cdecl sub_10069D16(int a1, char *a2, unsigned __int8 *a3, char **a4)
{
  char *v4; // edx
  char *v5; // ebx
  int v7; // esi
  unsigned int v8; // eax
  char v9; // cl
  int v10; // eax
  int v11; // eax
  char v12; // cl
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // [esp-10h] [ebp-14h]

  v4 = a2;
  v5 = (char *)a3;
  if ( a2 == (char *)a3 )
    return -4;
  v7 = -2;
  if ( (((_BYTE)a3 - (_BYTE)a2) & 1) != 0 )
  {
    v8 = (a3 - (unsigned __int8 *)a2) & 0xFFFFFFFE;
    if ( v8 == 0 )
      return -1;
    v5 = &a2[v8];
  }
  v9 = a2[1];
  v10 = (unsigned __int8)*a2;
  if ( v9 != 0 )
    v11 = sub_1006FA03(v9, v10);
  else
    v11 = *(unsigned __int8 *)(v10 + a1 + 72);
  switch ( v11 )
  {
    case 0:
    case 1:
    case 8:
      v7 = 0;
      goto LABEL_57;
    case 4:
      v4 += 2;
      if ( v4 == v5 )
        return -1;
      if ( v4[1] != 0 || *v4 != 93 )
        goto LABEL_31;
      v4 += 2;
      if ( v4 == v5 )
        return -1;
      if ( v4[1] != 0 || *v4 != 62 )
      {
        v4 -= 2;
LABEL_31:
        v7 = 6;
        if ( v4 == v5 )
        {
LABEL_57:
          *a4 = v4;
          return v7;
        }
        v14 = v5 - v4;
        while ( 1 )
        {
          if ( v4[1] != 0 )
            v15 = sub_1006FA03(v4[1], *v4);
          else
            v15 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
          if ( v15 > 6 )
          {
            if ( v15 == 7 )
            {
              if ( v14 < 4 )
                goto LABEL_57;
              v4 += 4;
              v14 -= 4;
              goto LABEL_56;
            }
            if ( v15 <= 10 )
              goto LABEL_57;
          }
          else
          {
            if ( v15 == 6 )
            {
              if ( v14 < 3 )
                goto LABEL_57;
              v4 += 3;
              v14 -= 3;
              goto LABEL_56;
            }
            if ( v15 >= 0 && (v15 <= 1 || v15 == 4 || v15 == 5 && v14 < 2) )
              goto LABEL_57;
          }
          v4 += 2;
          v14 -= 2;
LABEL_56:
          if ( v4 == v5 )
            goto LABEL_57;
        }
      }
      v16 = 40;
LABEL_28:
      v7 = v16;
      *a4 = v4 + 2;
      return v7;
    case 5:
      if ( v5 - v4 >= 2 )
        goto LABEL_30;
      return v7;
    case 6:
      if ( v5 - v4 < 3 )
        return v7;
      v4 += 3;
      goto LABEL_31;
    case 7:
      if ( v5 - v4 < 4 )
        return v7;
      v4 += 4;
      goto LABEL_31;
    case 9:
      v4 += 2;
      if ( v4 == v5 )
        return -1;
      v12 = v4[1];
      if ( v12 != 0 )
        v13 = sub_1006FA03(v12, *v4);
      else
        v13 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
      if ( v13 == 10 )
        v4 += 2;
      v7 = 7;
      goto LABEL_57;
    case 10:
      v16 = 7;
      goto LABEL_28;
    default:
LABEL_30:
      v4 += 2;
      goto LABEL_31;
  }
}
