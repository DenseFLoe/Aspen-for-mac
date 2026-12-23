int __cdecl sub_10067F27(int a1, int a2, char *a3, char **a4)
{
  char *v4; // edx
  char *v5; // ebx
  int v7; // esi
  unsigned int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // [esp-10h] [ebp-14h]

  v4 = (char *)a2;
  v5 = a3;
  if ( (char *)a2 == a3 )
    return -4;
  v7 = -2;
  if ( (((_BYTE)a3 - (_BYTE)a2) & 1) != 0 )
  {
    v8 = (unsigned int)&a3[-a2] & 0xFFFFFFFE;
    if ( v8 == 0 )
      return -1;
    v5 = (char *)(v8 + a2);
  }
  v9 = *(unsigned __int8 *)(a2 + 1);
  if ( *(_BYTE *)a2 != 0 )
    v10 = sub_1006FA03(*(_BYTE *)a2, v9);
  else
    v10 = *(unsigned __int8 *)(v9 + a1 + 72);
  switch ( v10 )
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
      if ( *v4 != 0 || v4[1] != 93 )
        goto LABEL_31;
      v4 += 2;
      if ( v4 == v5 )
        return -1;
      if ( *v4 != 0 || v4[1] != 62 )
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
        v12 = v5 - v4;
        while ( 1 )
        {
          if ( *v4 != 0 )
            v13 = sub_1006FA03(*v4, v4[1]);
          else
            v13 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
          if ( v13 > 6 )
          {
            if ( v13 == 7 )
            {
              if ( v12 < 4 )
                goto LABEL_57;
              v4 += 4;
              v12 -= 4;
              goto LABEL_56;
            }
            if ( v13 <= 10 )
              goto LABEL_57;
          }
          else
          {
            if ( v13 == 6 )
            {
              if ( v12 < 3 )
                goto LABEL_57;
              v4 += 3;
              v12 -= 3;
              goto LABEL_56;
            }
            if ( v13 >= 0 && (v13 <= 1 || v13 == 4 || v13 == 5 && v12 < 2) )
              goto LABEL_57;
          }
          v4 += 2;
          v12 -= 2;
LABEL_56:
          if ( v4 == v5 )
            goto LABEL_57;
        }
      }
      v14 = 40;
LABEL_28:
      v7 = v14;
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
      if ( *v4 != 0 )
        v11 = sub_1006FA03(*v4, v4[1]);
      else
        v11 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
      if ( v11 == 10 )
        v4 += 2;
      v7 = 7;
      goto LABEL_57;
    case 10:
      v14 = 7;
      goto LABEL_28;
    default:
LABEL_30:
      v4 += 2;
      goto LABEL_31;
  }
}
