int __cdecl sub_10068330(int a1, char *a2, unsigned __int8 *a3, char **a4)
{
  char *v4; // edx
  char *v5; // edi
  unsigned int v7; // eax
  char v8; // cl
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  char *v12; // edx
  char v13; // cl
  int v14; // eax
  char *v15; // edx
  int v16; // ebx
  char *v17; // ebp
  int v18; // ecx
  char v19; // al
  int v20; // eax
  char *v21; // eax
  int v23; // [esp-10h] [ebp-14h]
  char *v24; // [esp+Ch] [ebp+8h]

  v4 = a2;
  v5 = (char *)a3;
  if ( a2 == (char *)a3 )
    return -4;
  if ( (((_BYTE)a3 - (_BYTE)a2) & 1) != 0 )
  {
    v7 = (a3 - (unsigned __int8 *)a2) & 0xFFFFFFFE;
    if ( v7 == 0 )
      return -1;
    v5 = &a2[v7];
  }
  v8 = a2[1];
  v9 = (unsigned __int8)*a2;
  if ( v8 != 0 )
  {
    v11 = sub_1006FA03(v8, v9);
    v10 = a1;
  }
  else
  {
    v10 = a1;
    v11 = *(unsigned __int8 *)(v9 + a1 + 72);
  }
  switch ( v11 )
  {
    case 0:
    case 1:
    case 8:
      v16 = 0;
      goto LABEL_46;
    case 2:
      return sub_1006DC1A(v10, v4 + 2, v5, a4);
    case 3:
      return sub_1006E430(v10, v4 + 2, v5, a4);
    case 4:
      v4 += 2;
      if ( v4 == v5 )
        return -5;
      if ( v4[1] != 0 || *v4 != 93 )
        goto LABEL_36;
      v15 = v4 + 2;
      if ( v15 == v5 )
        return -5;
      if ( v15[1] == 0 && *v15 == 62 )
      {
        *a4 = v15;
        return 0;
      }
      v4 = v15 - 2;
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
      v16 = 6;
      if ( v4 == v5 )
        goto LABEL_46;
      v17 = v4 + 4;
      v24 = v4 + 2;
      v18 = v5 - v4;
      break;
    case 9:
      v12 = v4 + 2;
      if ( v12 == v5 )
        return -3;
      v13 = v12[1];
      if ( v13 != 0 )
        v14 = sub_1006FA03(v13, *v12);
      else
        v14 = *(unsigned __int8 *)((unsigned __int8)*v12 + v10 + 72);
      if ( v14 == 10 )
        v12 += 2;
      *a4 = v12;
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
    v19 = v4[1];
    v20 = v19 != 0 ? sub_1006FA03(v19, *v4) : *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
    if ( v20 <= 6 )
      break;
    if ( v20 != 7 )
    {
      if ( v20 <= 10 )
        goto LABEL_46;
LABEL_68:
      v4 += 2;
      v24 += 2;
LABEL_56:
      v17 += 2;
      v18 -= 2;
      goto LABEL_72;
    }
    v23 = 4;
LABEL_70:
    if ( v18 < v23 )
      goto LABEL_46;
    v24 += v23;
    v4 += v23;
    v17 += v23;
    v18 -= v23;
LABEL_72:
    if ( v4 == v5 )
    {
LABEL_46:
      *a4 = v4;
      return v16;
    }
  }
  if ( v20 == 6 )
  {
    v23 = 3;
    goto LABEL_70;
  }
  if ( v20 < 0 )
    goto LABEL_68;
  if ( v20 <= 3 )
    goto LABEL_46;
  if ( v20 != 4 )
  {
    if ( v18 < 2 )
      goto LABEL_46;
    v21 = v24;
LABEL_55:
    v4 += 2;
    v24 = v21 + 2;
    goto LABEL_56;
  }
  v21 = v24;
  if ( v24 == v5 )
    goto LABEL_46;
  if ( v4[3] != 0 || *v24 != 93 )
    goto LABEL_55;
  if ( v17 == v5 )
    goto LABEL_46;
  if ( v4[5] != 0 || *v17 != 62 )
    goto LABEL_55;
  *a4 = v4 + 4;
  return 0;
}
