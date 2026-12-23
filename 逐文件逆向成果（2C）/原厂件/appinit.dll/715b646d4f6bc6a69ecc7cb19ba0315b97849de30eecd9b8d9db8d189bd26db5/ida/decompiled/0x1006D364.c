int __cdecl sub_1006D364(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // esi
  char *v5; // edi
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // cl
  int v8; // eax
  char v9; // cl
  int v10; // eax
  int v11; // edx
  int v12; // eax
  char v13; // cl
  int result; // eax
  char v15; // cl
  int v16; // ebx
  char v17; // cl
  int v18; // eax
  char v19; // cl
  int v20; // eax
  char v21; // cl
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  bool v26; // cc

  v4 = a2;
  v5 = a3;
  if ( a2 == a3 )
    return -1;
  while ( 1 )
  {
    v6 = v4[1];
    v7 = *v4;
    v8 = v6 != 0 ? sub_1006FA03(v6, v7) : *(unsigned __int8 *)(v7 + a1 + 72);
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
        v11 = (unsigned __int8)byte_102F1640[v6];
        v12 = v7 >> 5;
        v13 = v7 & 0x1F;
LABEL_80:
        if ( ((1 << v13) & dword_102F1040[8 * v11 + v12]) == 0 )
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
      v26 = v5 - v4 < 2;
      goto LABEL_86;
    case 6:
LABEL_84:
      v26 = v5 - v4 < 3;
      goto LABEL_86;
    case 7:
LABEL_83:
      v26 = v5 - v4 < 4;
LABEL_86:
      if ( !v26 )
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
    v9 = v4[1];
    v10 = v9 != 0 ? sub_1006FA03(v9, *v4) : *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
    if ( v10 == 14 )
      break;
    if ( v10 < 9 || v10 > 10 && v10 != 21 )
      goto LABEL_26;
  }
  while ( 1 )
  {
LABEL_27:
    v4 += 2;
    if ( v4 == v5 )
      return -1;
    v15 = v4[1];
    v16 = v15 != 0 ? sub_1006FA03(v15, *v4) : *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
    if ( v16 == 12 || v16 == 13 )
      break;
    if ( v16 < 9 || v16 > 10 && v16 != 21 )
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
    v17 = v4[1];
    v18 = v17 != 0 ? sub_1006FA03(v17, *v4) : *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
    if ( v18 == v16 )
      break;
    switch ( v18 )
    {
      case 0:
      case 1:
      case 2:
      case 8:
        goto LABEL_26;
      case 3:
        result = sub_1006E430(a1, v4 + 2, v5, &a2);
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
  v19 = v4[1];
  if ( v19 != 0 )
    v20 = sub_1006FA03(v19, *v4);
  else
    v20 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
  if ( v20 < 9 )
    goto LABEL_26;
  if ( v20 <= 10 )
    goto LABEL_62;
  switch ( v20 )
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
        if ( v4[1] != 0 || *v4 != 62 )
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
          v21 = v4[1];
          v22 = v21 != 0 ? sub_1006FA03(v21, *v4) : *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
          if ( v22 <= 17 )
            break;
          v23 = v22 - 21;
          if ( v23 != 0 )
          {
            v24 = v23 - 1;
            if ( v24 == 0 )
              goto LABEL_81;
            v25 = v24 - 2;
            if ( v25 == 0 )
              goto LABEL_81;
            if ( v25 != 5 )
              goto LABEL_26;
            v11 = (unsigned __int8)byte_102F1540[(unsigned __int8)v4[1]];
            v12 = (unsigned __int8)*v4 >> 5;
            v13 = *v4 & 0x1F;
            goto LABEL_80;
          }
        }
        switch ( v22 )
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
        if ( v22 <= 8 )
          goto LABEL_26;
      }
      while ( v22 <= 10 );
      if ( v22 == 11 )
        goto LABEL_74;
LABEL_26:
      *a4 = v4;
      return 0;
    default:
      goto LABEL_26;
  }
}
