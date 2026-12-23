int __cdecl sub_1006B847(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // esi
  char *v5; // edi
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // cl
  int v8; // eax
  int v9; // eax
  int v10; // edx
  int v11; // eax
  char v12; // cl
  int result; // eax
  int v14; // ebx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  bool v21; // cc

  v4 = a2;
  v5 = a3;
  if ( a2 == a3 )
    return -1;
  while ( 1 )
  {
    v6 = *v4;
    v7 = v4[1];
    v8 = *v4 != 0 ? sub_1006FA03(v6, v7) : *(unsigned __int8 *)(v7 + a1 + 72);
    if ( v8 <= 14 )
      break;
    if ( v8 == 21 )
      goto LABEL_12;
    if ( v8 != 22 )
    {
      if ( v8 <= 23 )
        goto LABEL_26;
      if ( v8 > 27 )
      {
        if ( v8 != 29 )
          goto LABEL_26;
        v10 = (unsigned __int8)byte_102F1640[v6];
        v11 = v7 >> 5;
        v12 = v7 & 0x1F;
LABEL_80:
        if ( ((1 << v12) & dword_102F1040[8 * v10 + v11]) == 0 )
          goto LABEL_26;
      }
    }
LABEL_81:
    v4 += 2;
    if ( v4 == v5 )
      return -1;
  }
  switch ( v8 )
  {
    case 14:
      goto LABEL_27;
    case 5:
LABEL_85:
      v21 = v5 - v4 < 2;
      goto LABEL_86;
    case 6:
LABEL_84:
      v21 = v5 - v4 < 3;
      goto LABEL_86;
    case 7:
LABEL_83:
      v21 = v5 - v4 < 4;
LABEL_86:
      if ( !v21 )
        goto LABEL_26;
      return -2;
    default:
      break;
  }
  if ( v8 <= 8 || v8 > 10 )
    goto LABEL_26;
  while ( 1 )
  {
LABEL_12:
    v4 += 2;
    if ( v4 == v5 )
      return -1;
    v9 = *v4 != 0 ? sub_1006FA03(*v4, v4[1]) : *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
    if ( v9 == 14 )
      break;
    if ( v9 < 9 || v9 > 10 && v9 != 21 )
      goto LABEL_26;
  }
  while ( 1 )
  {
LABEL_27:
    v4 += 2;
    if ( v4 == v5 )
      return -1;
    v14 = *v4 != 0 ? sub_1006FA03(*v4, v4[1]) : *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
    if ( v14 == 12 || v14 == 13 )
      break;
    if ( v14 < 9 || v14 > 10 && v14 != 21 )
      goto LABEL_26;
  }
LABEL_37:
  v4 += 2;
LABEL_38:
  a2 = v4;
  while ( 1 )
  {
    if ( v4 == v5 )
      return -1;
    v15 = *v4 != 0 ? sub_1006FA03(*v4, v4[1]) : *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
    if ( v15 == v14 )
      break;
    switch ( v15 )
    {
      case 0:
      case 1:
      case 2:
      case 8:
        goto LABEL_26;
      case 3:
        result = sub_1006C912(a1, v4 + 2, v5, &a2);
        if ( result <= 0 )
        {
          if ( result == 0 )
            *a4 = a2;
          return result;
        }
        v4 = a2;
        break;
      case 5:
        if ( v5 - v4 >= 2 )
          goto LABEL_37;
        return -2;
      case 6:
        if ( v5 - v4 < 3 )
          return -2;
        v4 += 3;
        goto LABEL_38;
      case 7:
        if ( v5 - v4 < 4 )
          return -2;
        v4 += 4;
        goto LABEL_38;
      default:
        goto LABEL_37;
    }
  }
  v4 += 2;
  if ( v4 == v5 )
    return -1;
  if ( *v4 != 0 )
    v16 = sub_1006FA03(*v4, v4[1]);
  else
    v16 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
  if ( v16 < 9 )
    goto LABEL_26;
  if ( v16 <= 10 )
    goto LABEL_62;
  switch ( v16 )
  {
    case 11:
LABEL_74:
      result = 1;
LABEL_95:
      *a4 = v4 + 2;
      return result;
    case 17:
LABEL_91:
      v4 += 2;
      if ( v4 != v5 )
      {
        if ( *v4 != 0 || v4[1] != 62 )
          goto LABEL_26;
        result = 3;
        goto LABEL_95;
      }
      return -1;
    case 21:
      do
      {
        while ( 1 )
        {
LABEL_62:
          v4 += 2;
          if ( v4 == v5 )
            return -1;
          v17 = *v4 != 0 ? sub_1006FA03(*v4, v4[1]) : *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
          if ( v17 <= 17 )
            break;
          v18 = v17 - 21;
          if ( v18 != 0 )
          {
            v19 = v18 - 1;
            if ( v19 == 0 )
              goto LABEL_81;
            v20 = v19 - 2;
            if ( v20 == 0 )
              goto LABEL_81;
            if ( v20 != 5 )
              goto LABEL_26;
            v10 = (unsigned __int8)byte_102F1540[(unsigned __int8)*v4];
            v11 = (unsigned __int8)v4[1] >> 5;
            v12 = v4[1] & 0x1F;
            goto LABEL_80;
          }
        }
        switch ( v17 )
        {
          case 17:
            goto LABEL_91;
          case 5:
            goto LABEL_85;
          case 6:
            goto LABEL_84;
          case 7:
            goto LABEL_83;
          default:
            break;
        }
        if ( v17 <= 8 )
          goto LABEL_26;
      }
      while ( v17 <= 10 );
      if ( v17 == 11 )
        goto LABEL_74;
LABEL_26:
      *a4 = v4;
      return 0;
    default:
      goto LABEL_26;
  }
}
