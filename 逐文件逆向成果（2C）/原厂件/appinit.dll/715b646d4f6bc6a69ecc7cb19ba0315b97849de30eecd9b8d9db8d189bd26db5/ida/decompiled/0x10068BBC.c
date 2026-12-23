int __cdecl sub_10068BBC(int a1, unsigned __int8 *a2, unsigned __int8 *a3, _DWORD *a4)
{
  char *v4; // esi
  unsigned __int8 *v5; // edi
  int result; // eax
  unsigned int v7; // eax
  unsigned __int8 v8; // cl
  unsigned __int8 v9; // bl
  int v10; // eax
  unsigned int v11; // edx
  char v12; // cl
  int v13; // eax
  int v14; // ecx
  char v15; // cl
  int v16; // eax
  int v17; // eax
  int v18; // eax
  char v19; // cl
  int v20; // eax
  bool v21; // cc
  int v22; // ebx
  int v23; // ecx
  int v24; // ebx
  char v25; // al
  unsigned __int8 v26; // cl
  int v27; // eax
  unsigned int v28; // eax
  int v29; // [esp-Ch] [ebp-14h]
  int v30; // [esp-Ch] [ebp-14h]
  int v31; // [esp-Ch] [ebp-14h]
  int v32; // [esp-Ch] [ebp-14h]
  int v33; // [esp-Ch] [ebp-14h]
  int v34; // [esp+10h] [ebp+8h]
  unsigned __int8 v35; // [esp+10h] [ebp+8h]

  v4 = (char *)a2;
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
  v8 = *a2;
  v9 = a2[1];
  if ( v9 != 0 )
    v10 = sub_1006FA03(v9, v8);
  else
    v10 = *(unsigned __int8 *)(v8 + a1 + 72);
  v11 = 31;
  switch ( v10 )
  {
    case 2:
      v4 = (char *)(a2 + 2);
      if ( a2 + 2 == v5 )
        return -1;
      v12 = a2[3];
      if ( v12 != 0 )
        v13 = sub_1006FA03(v12, *v4);
      else
        v13 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
      if ( v13 < 5 )
        goto LABEL_25;
      if ( v13 <= 7 )
        goto LABEL_29;
      switch ( v13 )
      {
        case 15:
          return sub_1006E0AD(a1, a2 + 4, v5, a4);
        case 16:
          return sub_1006D831(a1, a2 + 4, v5, a4);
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
      v4 = (char *)(a2 + 2);
      if ( a2 + 2 == v5 )
        return -26;
      if ( a2[3] == 0 && *v4 == 93 )
      {
        if ( a2 + 4 == v5 )
          return -1;
        if ( a2[5] == 0 && a2[4] == 62 )
        {
          *a4 = a2 + 6;
          return 34;
        }
      }
      v30 = 26;
      goto LABEL_74;
    case 5:
LABEL_82:
      v21 = v5 - (unsigned __int8 *)v4 < 2;
      goto LABEL_83;
    case 6:
LABEL_85:
      v21 = v5 - (unsigned __int8 *)v4 < 3;
      goto LABEL_83;
    case 7:
      v21 = v5 - a2 < 4;
LABEL_83:
      if ( !v21 )
        goto LABEL_84;
      return -2;
    case 9:
      if ( a2 + 2 != v5 )
        goto LABEL_40;
      v29 = -15;
      *a4 = v5;
      return v29;
    case 10:
    case 21:
      do
      {
LABEL_40:
        v4 += 2;
        if ( v4 == (char *)v5 )
          break;
        v15 = v4[1];
        if ( v15 != 0 )
          v16 = sub_1006FA03(v15, *v4);
        else
          v16 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
        v17 = v16 - 9;
        if ( v17 == 0 )
        {
          if ( v4 + 2 == (char *)v5 )
            break;
          goto LABEL_40;
        }
        v18 = v17 - 1;
      }
      while ( v18 == 0 || v18 == 11 );
      v30 = 15;
      goto LABEL_74;
    case 11:
      v31 = 17;
      goto LABEL_79;
    case 12:
      return sub_1006DB23(12, a1, a2 + 2, v5, a4);
    case 13:
      return sub_1006DB23(13, a1, a2 + 2, v5, a4);
    case 19:
      return sub_1006E2E8(a1, a2 + 2, v5, a4);
    case 20:
      v31 = 25;
      goto LABEL_79;
    case 22:
    case 24:
      goto LABEL_87;
    case 25:
    case 26:
    case 27:
      goto LABEL_90;
    case 29:
      v34 = v9;
      v22 = v8 >> 5;
      v23 = 1 << (v8 & 0x1F);
      if ( (v23 & dword_102F1040[8 * (unsigned __int8)byte_102F1540[v34] + v22]) != 0 )
      {
LABEL_87:
        v32 = 18;
      }
      else
      {
        if ( (v23 & dword_102F1040[8 * (unsigned __int8)byte_102F1640[v34] + v22]) == 0 )
        {
LABEL_84:
          *a4 = v4;
          return 0;
        }
LABEL_90:
        v32 = 19;
      }
      v24 = v32;
      while ( 2 )
      {
        v4 += 2;
        if ( v4 == (char *)v5 )
          return -v24;
        v25 = v4[1];
        v26 = *v4;
        v35 = v25;
        if ( v25 != 0 )
          v27 = sub_1006FA03(v25, v26);
        else
          v27 = *(unsigned __int8 *)(v26 + a1 + 72);
        v28 = v27 - 5;
        if ( v28 > v11 )
        {
LABEL_112:
          v24 = 0;
LABEL_113:
          *a4 = v4;
          return v24;
        }
        switch ( v27 )
        {
          case 5:
            goto LABEL_82;
          case 6:
            goto LABEL_85;
          case 7:
            if ( v5 - (unsigned __int8 *)v4 < 4 )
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
            if ( v24 == 19 )
              goto LABEL_112;
            v33 = 30;
            goto LABEL_111;
          case 22:
          case 24:
          case 25:
          case 26:
          case 27:
            continue;
          case 29:
            if ( ((1 << (v26 & 0x1F)) & dword_102F1040[8 * (unsigned __int8)byte_102F1640[v35] + (v26 >> 5)]) == 0 )
              goto LABEL_84;
            v11 = 31;
            continue;
          case 33:
            if ( v24 == 19 )
              goto LABEL_112;
            v33 = 31;
            goto LABEL_111;
          case 34:
            if ( v24 == 19 )
              goto LABEL_112;
            v33 = 32;
LABEL_111:
            *a4 = v4 + 2;
            result = v33;
            break;
          default:
            abort();
        }
        return result;
      }
    case 30:
      return sub_1006DF2F(a1, a2 + 2, v5, a4);
    case 31:
      v31 = 23;
      goto LABEL_79;
    case 32:
      v4 = (char *)(a2 + 2);
      if ( a2 + 2 == v5 )
        return -24;
      v19 = a2[3];
      if ( v19 != 0 )
        v20 = sub_1006FA03(v19, *v4);
      else
        v20 = *(unsigned __int8 *)((unsigned __int8)*v4 + a1 + 72);
      if ( v20 > 32 )
      {
        if ( v20 == 33 )
        {
          v31 = 36;
          goto LABEL_79;
        }
        if ( v20 == 34 )
        {
          v31 = 37;
          goto LABEL_79;
        }
        if ( (unsigned int)(v20 - 35) <= 1 )
          goto LABEL_73;
LABEL_25:
        v14 = 0;
        goto LABEL_26;
      }
      if ( v20 != 32 )
      {
        if ( v20 < 9 )
          goto LABEL_25;
        if ( v20 <= 11 )
          goto LABEL_73;
        if ( v20 == 15 )
        {
          v31 = 35;
LABEL_79:
          *a4 = v4 + 2;
          return v31;
        }
        if ( v20 != 21 )
          goto LABEL_25;
      }
LABEL_73:
      v30 = 24;
LABEL_74:
      v14 = v30;
LABEL_26:
      *a4 = v4;
      return v14;
    case 35:
      v31 = 38;
      goto LABEL_79;
    case 36:
      v31 = 21;
      goto LABEL_79;
    default:
      goto LABEL_84;
  }
}
