int __cdecl sub_101394F0(int a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // edx
  unsigned __int8 *v5; // edi
  unsigned int v7; // eax
  char v8; // al
  int v9; // eax
  unsigned __int8 *v10; // edx
  unsigned __int8 *v11; // edx
  unsigned __int8 *v12; // edx
  char v13; // al
  int v14; // eax
  int v15; // esi
  char v16; // al
  int v17; // eax

  v4 = a2;
  v5 = a3;
  if ( a2 == a3 )
    return -4;
  if ( (((_BYTE)a3 - (_BYTE)a2) & 1) != 0 )
  {
    v7 = (a3 - a2) & 0xFFFFFFFE;
    if ( v7 == 0 )
      return -1;
    v5 = &a2[v7];
  }
  v8 = a2[1];
  if ( v8 != 0 )
    v9 = sub_101388F0(v8, *a2);
  else
    v9 = *(unsigned __int8 *)(*a2 + a1 + 76);
  switch ( v9 )
  {
    case 0:
    case 1:
    case 8:
      *a4 = v4;
      return 0;
    case 4:
      v10 = v4 + 2;
      if ( v10 == v5 )
        return -1;
      if ( v10[1] != 0 || *v10 != 93 )
        goto LABEL_36;
      v11 = v10 + 2;
      if ( v11 == v5 )
        return -1;
      if ( v11[1] == 0 && *v11 == 62 )
      {
        *a4 = v11 + 2;
        return 40;
      }
      v10 = v11 - 2;
      goto LABEL_36;
    case 5:
      if ( v5 - v4 < 2 )
        return -2;
      goto LABEL_35;
    case 6:
      if ( v5 - v4 < 3 )
        return -2;
      v10 = v4 + 3;
      goto LABEL_36;
    case 7:
      if ( v5 - v4 < 4 )
        return -2;
      v10 = v4 + 4;
LABEL_36:
      if ( v10 == v5 )
      {
LABEL_45:
        *a4 = v10;
        return 6;
      }
      v15 = v5 - v10;
      break;
    case 9:
      v12 = v4 + 2;
      if ( v12 == v5 )
        return -1;
      v13 = v12[1];
      if ( v13 != 0 )
        v14 = sub_101388F0(v13, *v12);
      else
        v14 = *(unsigned __int8 *)(*v12 + a1 + 76);
      if ( v14 == 10 )
        v12 += 2;
      *a4 = v12;
      return 7;
    case 10:
      *a4 = v4 + 2;
      return 7;
    default:
LABEL_35:
      v10 = v4 + 2;
      goto LABEL_36;
  }
  while ( 2 )
  {
    v16 = v10[1];
    if ( v16 != 0 )
      v17 = sub_101388F0(v16, *v10);
    else
      v17 = *(unsigned __int8 *)(*v10 + a1 + 76);
    switch ( v17 )
    {
      case 0:
      case 1:
      case 4:
      case 8:
      case 9:
      case 10:
        goto LABEL_50;
      case 5:
        if ( v15 < 2 )
          goto LABEL_45;
        goto LABEL_43;
      case 6:
        if ( v15 >= 3 )
        {
          v10 += 3;
          v15 -= 3;
LABEL_44:
          if ( v10 == v5 )
            goto LABEL_45;
          continue;
        }
LABEL_50:
        *a4 = v10;
        return 6;
      case 7:
        if ( v15 < 4 )
          goto LABEL_45;
        v10 += 4;
        v15 -= 4;
        goto LABEL_44;
      default:
LABEL_43:
        v10 += 2;
        v15 -= 2;
        goto LABEL_44;
    }
  }
}
