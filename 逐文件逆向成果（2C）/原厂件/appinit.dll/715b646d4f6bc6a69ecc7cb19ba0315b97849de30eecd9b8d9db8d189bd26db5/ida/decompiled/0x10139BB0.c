int __usercall sub_10139BB0@<eax>(int a1@<eax>, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // edx
  unsigned __int8 *v5; // ebp
  int v6; // esi
  unsigned __int8 v8; // bl
  unsigned __int8 v9; // cl
  int v10; // eax
  int result; // eax
  unsigned __int8 v12; // bl
  unsigned __int8 v13; // cl
  int v14; // eax
  char v15; // al
  int v16; // eax
  char v17; // al
  int v18; // esi
  unsigned __int8 **v19; // ebx
  char v20; // al
  int v21; // eax
  char v22; // al
  int v23; // eax
  char v24; // al
  int v25; // eax

  v4 = a2;
  v5 = a3;
  v6 = 0;
  if ( a2 == a3 )
    return -1;
  while ( 2 )
  {
    v8 = v4[1];
    v9 = *v4;
    if ( v8 != 0 )
      v10 = sub_101388F0(v4[1], v9);
    else
      v10 = *(unsigned __int8 *)(v9 + a1 + 76);
    switch ( v10 )
    {
      case 5:
        if ( v5 - v4 >= 2 )
          goto LABEL_69;
        return -2;
      case 6:
        if ( v5 - v4 >= 3 )
          goto LABEL_7;
        return -2;
      case 7:
        if ( v5 - v4 >= 4 )
          goto LABEL_69;
        return -2;
      case 9:
      case 10:
      case 21:
        goto LABEL_16;
      case 14:
        goto LABEL_25;
      case 22:
      case 24:
      case 25:
      case 26:
      case 27:
        goto LABEL_65;
      case 23:
        if ( v6 != 0 )
          goto LABEL_24;
        v4 += 2;
        v6 = 1;
        if ( v4 == v5 )
          return -1;
        v12 = v4[1];
        v13 = *v4;
        if ( v12 != 0 )
          v14 = sub_101388F0(v4[1], v13);
        else
          v14 = *(unsigned __int8 *)(v13 + a1 + 76);
        switch ( v14 )
        {
          case 5:
            if ( v5 - v4 >= 2 )
              goto LABEL_7;
            result = -2;
            break;
          case 6:
            if ( v5 - v4 >= 3 )
              goto LABEL_69;
            result = -2;
            break;
          case 7:
            if ( v5 - v4 < 4 )
              return -2;
            *a4 = v4;
            result = 0;
            break;
          case 22:
          case 24:
            goto LABEL_65;
          case 29:
            if ( ((1 << (v13 & 0x1F)) & dword_1036AF48[8 * (unsigned __int8)byte_1036B448[v12] + (v13 >> 5)]) != 0 )
              goto LABEL_65;
            goto LABEL_69;
          default:
            goto LABEL_69;
        }
        return result;
      case 29:
        if ( ((1 << (v9 & 0x1F)) & dword_1036AF48[8 * (unsigned __int8)byte_1036B548[v8] + (v9 >> 5)]) == 0 )
        {
LABEL_7:
          *a4 = v4;
          return 0;
        }
LABEL_65:
        v4 += 2;
        if ( v4 == v5 )
          return -1;
        continue;
      default:
        goto LABEL_69;
    }
  }
  while ( 1 )
  {
LABEL_16:
    v4 += 2;
    if ( v4 == v5 )
      return -1;
    v15 = v4[1];
    v16 = v15 != 0 ? sub_101388F0(v15, *v4) : *(unsigned __int8 *)(*v4 + a1 + 76);
    if ( v16 == 14 )
      break;
    if ( v16 < 9 || v16 > 10 && v16 != 21 )
    {
LABEL_24:
      *a4 = v4;
      return 0;
    }
  }
LABEL_25:
  a3 = nullptr;
  while ( 1 )
  {
    v4 += 2;
    if ( v4 == v5 )
      return -1;
    v17 = v4[1];
    v18 = v17 != 0 ? sub_101388F0(v17, *v4) : *(unsigned __int8 *)(*v4 + a1 + 76);
    if ( v18 == 12 || v18 == 13 )
      break;
    if ( v18 < 9 )
    {
LABEL_69:
      *a4 = v4;
      return 0;
    }
    if ( v18 > 10 && v18 != 21 )
    {
      *a4 = v4;
      return 0;
    }
  }
  v19 = a4;
LABEL_37:
  v4 += 2;
LABEL_38:
  a2 = v4;
  while ( 2 )
  {
    if ( v4 == v5 )
      return -1;
    v20 = v4[1];
    if ( v20 != 0 )
      v21 = sub_101388F0(v20, *v4);
    else
      v21 = *(unsigned __int8 *)(*v4 + a1 + 76);
    if ( v21 == v18 )
    {
      v4 += 2;
      if ( v4 != v5 )
      {
        v22 = v4[1];
        if ( v22 != 0 )
          v23 = sub_101388F0(v22, *v4);
        else
          v23 = *(unsigned __int8 *)(*v4 + a1 + 76);
        switch ( v23 )
        {
          case 9:
          case 10:
          case 21:
            while ( 2 )
            {
              v4 += 2;
              if ( v4 == v5 )
                return -1;
              v24 = v4[1];
              if ( v24 != 0 )
                v25 = sub_101388F0(v24, *v4);
              else
                v25 = *(unsigned __int8 *)(*v4 + a1 + 76);
              switch ( v25 )
              {
                case 5:
                  if ( v5 - v4 >= 2 )
                    goto LABEL_81;
                  return -2;
                case 6:
                  if ( v5 - v4 >= 3 )
                    goto LABEL_81;
                  return -2;
                case 7:
                  if ( v5 - v4 >= 4 )
                    goto LABEL_81;
                  return -2;
                case 9:
                case 10:
                case 21:
                  continue;
                case 11:
                  goto LABEL_90;
                case 17:
                  goto LABEL_86;
                case 22:
                case 24:
                  goto LABEL_64;
                case 29:
                  if ( ((1 << (*v4 & 0x1F)) & dword_1036AF48[8 * (unsigned __int8)byte_1036B448[v4[1]] + (*v4 >> 5)]) == 0 )
                    goto LABEL_81;
LABEL_64:
                  v6 = (int)a3;
                  break;
                default:
                  goto LABEL_81;
              }
              goto LABEL_65;
            }
          case 11:
LABEL_90:
            *v19 = v4 + 2;
            return 1;
          case 17:
LABEL_86:
            v4 += 2;
            if ( v4 == v5 )
              return -1;
            if ( v4[1] != 0 || *v4 != 62 )
            {
LABEL_81:
              *v19 = v4;
              return 0;
            }
            else
            {
              *v19 = v4 + 2;
              return 3;
            }
          default:
            goto LABEL_81;
        }
      }
      return -1;
    }
    switch ( v21 )
    {
      case 0:
      case 1:
      case 2:
      case 8:
        goto LABEL_81;
      case 3:
        result = sub_101399F0(v5, v4 + 2, a1, &a2);
        if ( result > 0 )
        {
          v4 = a2;
          v19 = a4;
          continue;
        }
        if ( result == 0 )
          *a4 = a2;
        return result;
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
}
