int __cdecl sub_1006C7CA(int a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // esi
  int result; // eax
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
  bool v17; // cc

  v4 = a2;
  if ( a2 == a3 )
    return -1;
  v6 = *a2;
  v7 = a2[1];
  if ( *a2 != 0 )
    v8 = sub_1006FA03(v6, v7);
  else
    v8 = *(unsigned __int8 *)(v7 + a1 + 72);
  v9 = v8 - 5;
  if ( v9 == 0 )
  {
LABEL_27:
    v17 = a3 - v4 < 2;
LABEL_28:
    if ( v17 )
      return -2;
    goto LABEL_31;
  }
  v10 = v9 - 1;
  if ( v10 == 0 )
  {
LABEL_21:
    v17 = a3 - v4 < 3;
    goto LABEL_28;
  }
  v11 = v10 - 1;
  if ( v11 == 0 )
  {
    v17 = a3 - a2 < 4;
    goto LABEL_28;
  }
  v12 = v11 - 15;
  if ( v12 != 0 )
  {
    v13 = v12 - 2;
    if ( v13 != 0 )
    {
      if ( v13 != 5 )
        goto LABEL_31;
      v14 = (unsigned __int8)byte_102F1540[v6];
LABEL_18:
      if ( ((1 << (v7 & 0x1F)) & dword_102F1040[8 * v14 + (v7 >> 5)]) == 0 )
      {
LABEL_31:
        *a4 = v4;
        return 0;
      }
    }
  }
  while ( 2 )
  {
    v4 += 2;
    if ( v4 == a3 )
      return -20;
    v15 = *v4;
    v7 = v4[1];
    if ( *v4 != 0 )
      v16 = sub_1006FA03(v15, v7);
    else
      v16 = *(unsigned __int8 *)(v7 + a1 + 72);
    switch ( v16 )
    {
      case 5:
        goto LABEL_27;
      case 6:
        goto LABEL_21;
      case 7:
        if ( a3 - v4 < 4 )
          return -2;
        goto LABEL_23;
      case 9:
      case 10:
      case 11:
      case 21:
      case 30:
      case 32:
      case 36:
        result = 20;
        goto LABEL_24;
      case 22:
      case 24:
      case 25:
      case 26:
      case 27:
        continue;
      case 29:
        v14 = (unsigned __int8)byte_102F1640[v15];
        goto LABEL_18;
      default:
LABEL_23:
        result = 0;
LABEL_24:
        *a4 = v4;
        break;
    }
    return result;
  }
}
