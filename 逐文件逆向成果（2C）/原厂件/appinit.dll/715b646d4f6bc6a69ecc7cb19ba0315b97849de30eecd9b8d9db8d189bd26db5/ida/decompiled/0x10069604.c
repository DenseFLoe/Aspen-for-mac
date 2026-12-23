int __cdecl sub_10069604(int a1, int a2, char *a3, char **a4)
{
  char *v4; // edx
  char *v5; // edi
  unsigned int v7; // eax
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  char *v11; // edx
  int v12; // eax
  char *v13; // edx
  int v14; // ebx
  char *v15; // ebp
  int v16; // ecx
  int v17; // eax
  char *v18; // eax
  int v20; // [esp-10h] [ebp-14h]
  char *v21; // [esp+Ch] [ebp+8h]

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
  v8 = *(unsigned __int8 *)(a2 + 1);
  if ( *(_BYTE *)a2 != 0 )
  {
    v10 = sub_1006FA03(*(_BYTE *)a2, v8);
    v9 = a1;
  }
  else
  {
    v9 = a1;
    v10 = *(unsigned __int8 *)(v8 + a1 + 72);
  }
  switch ( v10 )
  {
    case 0:
    case 1:
    case 8:
      v14 = 0;
      goto LABEL_46;
    case 2:
      return sub_1006C0FC(v9, v4 + 2, v5, a4);
    case 3:
      return sub_1006C912(v9, v4 + 2, v5, a4);
    case 4:
      v4 += 2;
      if ( v4 == v5 )
        return -5;
      if ( *v4 != 0 || v4[1] != 93 )
        goto LABEL_36;
      v13 = v4 + 2;
      if ( v13 == v5 )
        return -5;
      if ( *v13 == 0 && v13[1] == 62 )
      {
        *a4 = v13;
        return 0;
      }
      v4 = v13 - 2;
      goto LABEL_36;
    case 5:
      if ( v5 - v4 >= 2 )
        goto LABEL_35;
      return -2;
    case 6:
      if ( v5 - v4 < 3 )
        return -2;
      v4 += 3;
      goto LABEL_36;
    case 7:
      if ( v5 - v4 < 4 )
        return -2;
      v4 += 4;
LABEL_36:
      v14 = 6;
      if ( v4 == v5 )
        goto LABEL_46;
      v15 = v4 + 4;
      v21 = v4 + 2;
      v16 = v5 - v4;
      break;
    case 9:
      v11 = v4 + 2;
      if ( v11 == v5 )
        return -3;
      if ( *v11 != 0 )
        v12 = sub_1006FA03(*v11, v11[1]);
      else
        v12 = *(unsigned __int8 *)((unsigned __int8)v11[1] + v9 + 72);
      if ( v12 == 10 )
        v11 += 2;
      *a4 = v11;
      return 7;
    case 10:
      *a4 = v4 + 2;
      return 7;
    default:
LABEL_35:
      v4 += 2;
      goto LABEL_36;
  }
  while ( 1 )
  {
    v17 = *v4 != 0 ? sub_1006FA03(*v4, v4[1]) : *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
    if ( v17 <= 6 )
      break;
    if ( v17 != 7 )
    {
      if ( v17 <= 10 )
        goto LABEL_46;
LABEL_68:
      v4 += 2;
      v21 += 2;
LABEL_56:
      v15 += 2;
      v16 -= 2;
      goto LABEL_72;
    }
    v20 = 4;
LABEL_70:
    if ( v16 < v20 )
      goto LABEL_46;
    v21 += v20;
    v4 += v20;
    v15 += v20;
    v16 -= v20;
LABEL_72:
    if ( v4 == v5 )
    {
LABEL_46:
      *a4 = v4;
      return v14;
    }
  }
  if ( v17 == 6 )
  {
    v20 = 3;
    goto LABEL_70;
  }
  if ( v17 < 0 )
    goto LABEL_68;
  if ( v17 <= 3 )
    goto LABEL_46;
  if ( v17 != 4 )
  {
    if ( v16 < 2 )
      goto LABEL_46;
    v18 = v21;
LABEL_55:
    v4 += 2;
    v21 = v18 + 2;
    goto LABEL_56;
  }
  v18 = v21;
  if ( v21 == v5 )
    goto LABEL_46;
  if ( *v21 != 0 || v4[3] != 93 )
    goto LABEL_55;
  if ( v15 == v5 )
    goto LABEL_46;
  if ( *v15 != 0 || v4[5] != 62 )
    goto LABEL_55;
  *a4 = v4 + 4;
  return 0;
}
