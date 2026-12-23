int __cdecl sub_1006A6BB(int a1, char *a2, char *a3, char **a4)
{
  char *v4; // esi
  char *v5; // edi
  int result; // eax
  unsigned int v7; // eax
  unsigned __int8 v8; // cl
  unsigned __int8 v9; // bl
  int v10; // eax
  unsigned int v11; // edx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  bool v18; // cc
  int v19; // ebx
  int v20; // ecx
  int v21; // ebx
  unsigned __int8 v22; // cl
  int v23; // eax
  unsigned int v24; // eax
  int v25; // [esp-Ch] [ebp-14h]
  int v26; // [esp-Ch] [ebp-14h]
  int v27; // [esp-Ch] [ebp-14h]
  int v28; // [esp-Ch] [ebp-14h]
  int v29; // [esp-Ch] [ebp-14h]
  int v30; // [esp+10h] [ebp+8h]
  unsigned __int8 v31; // [esp+10h] [ebp+8h]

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
  v9 = *a2;
  if ( *a2 != 0 )
    v10 = sub_1006FA03(v9, v8);
  else
    v10 = *(unsigned __int8 *)(v8 + a1 + 72);
  v11 = 31;
  switch ( v10 )
  {
    case 2:
      v4 = a2 + 2;
      if ( a2 + 2 == v5 )
        return -1;
      if ( *v4 != 0 )
        v12 = sub_1006FA03(*v4, a2[3]);
      else
        v12 = *(unsigned __int8 *)((unsigned __int8)a2[3] + a1 + 72);
      if ( v12 < 5 )
        goto LABEL_25;
      if ( v12 <= 7 )
        goto LABEL_29;
      switch ( v12 )
      {
        case 15:
          return sub_1006C58F(a1, a2 + 4, v5, a4);
        case 16:
          return sub_1006BD13(a1, a2 + 4, v5, a4);
        case 22:
        case 24:
        case 29:
LABEL_29:
          *a4 = a2;
          return 29;
        default:
          goto LABEL_25;
      }
    case 4:
      v4 = a2 + 2;
      if ( a2 + 2 == v5 )
        return -26;
      if ( *v4 == 0 && a2[3] == 93 )
      {
        if ( a2 + 4 == v5 )
          return -1;
        if ( a2[4] == 0 && a2[5] == 62 )
        {
          *a4 = a2 + 6;
          return 34;
        }
      }
      v26 = 26;
      goto LABEL_74;
    case 5:
LABEL_82:
      v18 = v5 - v4 < 2;
      goto LABEL_83;
    case 6:
LABEL_85:
      v18 = v5 - v4 < 3;
      goto LABEL_83;
    case 7:
      v18 = v5 - a2 < 4;
LABEL_83:
      if ( !v18 )
        goto LABEL_84;
      return -2;
    case 9:
      if ( a2 + 2 != v5 )
        goto LABEL_40;
      v25 = -15;
      *a4 = v5;
      return v25;
    case 10:
    case 21:
      do
      {
LABEL_40:
        v4 += 2;
        if ( v4 == v5 )
          break;
        if ( *v4 != 0 )
          v14 = sub_1006FA03(*v4, v4[1]);
        else
          v14 = *(unsigned __int8 *)((unsigned __int8)v4[1] + a1 + 72);
        v15 = v14 - 9;
        if ( v15 == 0 )
        {
          if ( v4 + 2 == v5 )
            break;
          goto LABEL_40;
        }
        v16 = v15 - 1;
      }
      while ( v16 == 0 || v16 == 11 );
      v26 = 15;
      goto LABEL_74;
    case 11:
      v27 = 17;
      goto LABEL_79;
    case 12:
      return sub_1006C005(12, a1, a2 + 2, v5, a4);
    case 13:
      return sub_1006C005(13, a1, a2 + 2, v5, a4);
    case 19:
      return sub_1006C7CA(a1, a2 + 2, v5, a4);
    case 20:
      v27 = 25;
      goto LABEL_79;
    case 22:
    case 24:
      goto LABEL_87;
    case 25:
    case 26:
    case 27:
      goto LABEL_90;
    case 29:
      v30 = v9;
      v19 = v8 >> 5;
      v20 = 1 << (v8 & 0x1F);
      if ( (v20 & dword_102F1040[8 * (unsigned __int8)byte_102F1540[v30] + v19]) != 0 )
      {
LABEL_87:
        v28 = 18;
      }
      else
      {
        if ( (v20 & dword_102F1040[8 * (unsigned __int8)byte_102F1640[v30] + v19]) == 0 )
        {
LABEL_84:
          *a4 = v4;
          return 0;
        }
LABEL_90:
        v28 = 19;
      }
      v21 = v28;
      while ( 2 )
      {
        v4 += 2;
        if ( v4 == v5 )
          return -v21;
        v22 = v4[1];
        v31 = *v4;
        if ( *v4 != 0 )
          v23 = sub_1006FA03(*v4, v22);
        else
          v23 = *(unsigned __int8 *)(v22 + a1 + 72);
        v24 = v23 - 5;
        if ( v24 > v11 )
        {
LABEL_112:
          v21 = 0;
LABEL_113:
          *a4 = v4;
          return v21;
        }
        switch ( v23 )
        {
          case 5:
            goto LABEL_82;
          case 6:
            goto LABEL_85;
          case 7:
            if ( v5 - v4 < 4 )
              return -2;
            goto LABEL_112;
          case 8:
          case 12:
          case 13:
          case 14:
          case 16:
          case 17:
          case 18:
          case 19:
          case 23:
          case 28:
          case 31:
            goto LABEL_112;
          case 9:
          case 10:
          case 11:
          case 20:
          case 21:
          case 30:
          case 32:
          case 35:
          case 36:
            goto LABEL_113;
          case 15:
            if ( v21 == 19 )
              goto LABEL_112;
            v29 = 30;
            goto LABEL_111;
          case 22:
          case 24:
          case 25:
          case 26:
          case 27:
            continue;
          case 29:
            if ( ((1 << (v22 & 0x1F)) & dword_102F1040[8 * (unsigned __int8)byte_102F1640[v31] + (v22 >> 5)]) == 0 )
              goto LABEL_84;
            v11 = 31;
            continue;
          case 33:
            if ( v21 == 19 )
              goto LABEL_112;
            v29 = 31;
            goto LABEL_111;
          case 34:
            if ( v21 == 19 )
              goto LABEL_112;
            v29 = 32;
LABEL_111:
            *a4 = v4 + 2;
            result = v29;
            break;
          default:
            abort();
        }
        return result;
      }
    case 30:
      return sub_1006C411(a1, a2 + 2, v5, a4);
    case 31:
      v27 = 23;
      goto LABEL_79;
    case 32:
      v4 = a2 + 2;
      if ( a2 + 2 == v5 )
        return -24;
      if ( *v4 != 0 )
        v17 = sub_1006FA03(*v4, a2[3]);
      else
        v17 = *(unsigned __int8 *)((unsigned __int8)a2[3] + a1 + 72);
      if ( v17 > 32 )
      {
        if ( v17 == 33 )
        {
          v27 = 36;
          goto LABEL_79;
        }
        if ( v17 == 34 )
        {
          v27 = 37;
          goto LABEL_79;
        }
        if ( (unsigned int)(v17 - 35) <= 1 )
          goto LABEL_73;
LABEL_25:
        v13 = 0;
        goto LABEL_26;
      }
      if ( v17 != 32 )
      {
        if ( v17 < 9 )
          goto LABEL_25;
        if ( v17 <= 11 )
          goto LABEL_73;
        if ( v17 == 15 )
        {
          v27 = 35;
LABEL_79:
          *a4 = v4 + 2;
          return v27;
        }
        if ( v17 != 21 )
          goto LABEL_25;
      }
LABEL_73:
      v26 = 24;
LABEL_74:
      v13 = v26;
LABEL_26:
      *a4 = v4;
      return v13;
    case 35:
      v27 = 38;
      goto LABEL_79;
    case 36:
      v27 = 21;
      goto LABEL_79;
    default:
      goto LABEL_84;
  }
}
