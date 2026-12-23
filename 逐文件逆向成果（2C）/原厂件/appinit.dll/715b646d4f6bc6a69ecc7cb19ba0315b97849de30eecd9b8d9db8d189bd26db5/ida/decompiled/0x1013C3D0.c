int __cdecl sub_1013C3D0(int a1, int a2, char *a3, char **a4)
{
  char *v4; // edx
  char *v5; // edi
  unsigned int v7; // eax
  int v8; // eax
  char *v9; // edx
  char *v10; // edx
  char *v11; // edx
  int v12; // eax
  int v13; // esi
  int v14; // eax

  v4 = (char *)a2;
  v5 = a3;
  if ( (char *)a2 == a3 )
    return -4;
  if ( (((_BYTE)a3 - (_BYTE)a2) & 1) != 0 )
  {
    v7 = (unsigned int)&a3[-a2] & 0xFFFFFFFE;
    if ( v7 == 0 )
      return -1;
    v5 = (char *)(v7 + a2);
  }
  if ( *(_BYTE *)a2 != 0 )
    v8 = sub_101388F0(*(_BYTE *)a2, *(_BYTE *)(a2 + 1));
  else
    v8 = *(unsigned __int8 *)(*(unsigned __int8 *)(a2 + 1) + a1 + 76);
  switch ( v8 )
  {
    case 0:
    case 1:
    case 8:
      *a4 = v4;
      return 0;
    case 4:
      v9 = v4 + 2;
      if ( v9 == v5 )
        return -1;
      if ( *v9 != 0 || v9[1] != 93 )
        goto LABEL_36;
      v10 = v9 + 2;
      if ( v10 == v5 )
        return -1;
      if ( *v10 == 0 && v10[1] == 62 )
      {
        *a4 = v10 + 2;
        return 40;
      }
      v9 = v10 - 2;
      goto LABEL_36;
    case 5:
      if ( v5 - v4 < 2 )
        return -2;
      goto LABEL_35;
    case 6:
      if ( v5 - v4 < 3 )
        return -2;
      v9 = v4 + 3;
      goto LABEL_36;
    case 7:
      if ( v5 - v4 < 4 )
        return -2;
      v9 = v4 + 4;
LABEL_36:
      if ( v9 == v5 )
      {
LABEL_45:
        *a4 = v9;
        return 6;
      }
      v13 = v5 - v9;
      break;
    case 9:
      v11 = v4 + 2;
      if ( v11 == v5 )
        return -1;
      if ( *v11 != 0 )
        v12 = sub_101388F0(*v11, v11[1]);
      else
        v12 = *(unsigned __int8 *)((unsigned __int8)v11[1] + a1 + 76);
      if ( v12 == 10 )
        v11 += 2;
      *a4 = v11;
      return 7;
    case 10:
      *a4 = v4 + 2;
      return 7;
    default:
LABEL_35:
      v9 = v4 + 2;
      goto LABEL_36;
  }
  while ( 2 )
  {
    if ( *v9 != 0 )
      v14 = sub_101388F0(*v9, v9[1]);
    else
      v14 = *(unsigned __int8 *)((unsigned __int8)v9[1] + a1 + 76);
    switch ( v14 )
    {
      case 0:
      case 1:
      case 4:
      case 8:
      case 9:
      case 10:
        goto LABEL_50;
      case 5:
        if ( v13 < 2 )
          goto LABEL_45;
        goto LABEL_43;
      case 6:
        if ( v13 >= 3 )
        {
          v9 += 3;
          v13 -= 3;
LABEL_44:
          if ( v9 == v5 )
            goto LABEL_45;
          continue;
        }
LABEL_50:
        *a4 = v9;
        return 6;
      case 7:
        if ( v13 < 4 )
          goto LABEL_45;
        v9 += 4;
        v13 -= 4;
        goto LABEL_44;
      default:
LABEL_43:
        v9 += 2;
        v13 -= 2;
        goto LABEL_44;
    }
  }
}
