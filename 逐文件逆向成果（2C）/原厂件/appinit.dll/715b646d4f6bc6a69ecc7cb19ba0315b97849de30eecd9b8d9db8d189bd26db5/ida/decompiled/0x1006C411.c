int __cdecl sub_1006C411(int a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // esi
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // cl
  int v8; // eax
  int v9; // ebx
  bool v10; // cc
  int v11; // eax
  int v12; // eax
  int v13; // eax
  unsigned __int8 v14; // dl
  unsigned __int8 v15; // cl
  int v16; // eax
  int v17; // eax
  int v18; // eax
  bool v19; // cc

  v4 = a2;
  if ( a2 == a3 )
    return -22;
  v6 = *a2;
  v7 = a2[1];
  if ( *a2 != 0 )
    v8 = sub_1006FA03(v6, v7);
  else
    v8 = *(unsigned __int8 *)(v7 + a1 + 72);
  v9 = 22;
  if ( v8 <= 21 )
  {
    switch ( v8 )
    {
      case 21:
LABEL_14:
        *a4 = v4;
        return v9;
      case 5:
        v10 = a3 - a2 < 2;
        break;
      case 6:
        v10 = a3 - a2 < 3;
        break;
      case 7:
LABEL_42:
        v19 = a3 - v4 < 4;
        goto LABEL_45;
      default:
        if ( v8 > 8 && v8 <= 10 )
          goto LABEL_14;
        goto LABEL_13;
    }
    if ( v10 )
      return -2;
LABEL_25:
    *a4 = a2;
    return 0;
  }
  v11 = v8 - 22;
  if ( v11 != 0 )
  {
    v12 = v11 - 2;
    if ( v12 != 0 )
    {
      v13 = v12 - 5;
      if ( v13 != 0 )
      {
        if ( v13 == 1 )
          goto LABEL_14;
        goto LABEL_13;
      }
      if ( ((1 << (v7 & 0x1F)) & dword_102F1040[8 * (unsigned __int8)byte_102F1540[v6] + (v7 >> 5)]) != 0 )
        goto LABEL_35;
      goto LABEL_25;
    }
  }
  while ( 1 )
  {
LABEL_35:
    v4 += 2;
    if ( v4 == a3 )
      return -1;
    v14 = *v4;
    v15 = v4[1];
    v16 = *v4 != 0 ? sub_1006FA03(v14, v15) : *(unsigned __int8 *)(v15 + a1 + 72);
    if ( v16 <= 18 )
      break;
    if ( v16 != 22
      && (v16 <= 23
       || v16 > 27
       && (v16 != 29 || ((1 << (v15 & 0x1F)) & dword_102F1040[8 * (unsigned __int8)byte_102F1640[v14] + (v15 >> 5)]) == 0)) )
    {
      goto LABEL_13;
    }
  }
  if ( v16 == 18 )
  {
    *a4 = v4 + 2;
    return 28;
  }
  v17 = v16 - 5;
  if ( v17 != 0 )
  {
    v18 = v17 - 1;
    if ( v18 != 0 )
    {
      if ( v18 != 1 )
      {
LABEL_13:
        v9 = 0;
        goto LABEL_14;
      }
      goto LABEL_42;
    }
    v19 = a3 - v4 < 3;
  }
  else
  {
    v19 = a3 - v4 < 2;
  }
LABEL_45:
  if ( !v19 )
    goto LABEL_13;
  return -2;
}
