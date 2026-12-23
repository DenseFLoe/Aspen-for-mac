int __cdecl sub_1013CAA0(int a1, unsigned __int8 *a2, int a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // edx
  int v5; // ebp
  int v6; // esi
  int v7; // edi
  unsigned __int8 v8; // bl
  int v9; // eax
  int result; // eax
  unsigned __int8 v11; // bl
  int v12; // eax
  int v13; // eax
  int v14; // esi
  unsigned __int8 **v15; // ebx
  int v16; // eax
  int v17; // eax
  int v18; // eax

  v4 = a2;
  v5 = a3;
  v6 = 0;
  v7 = a1;
  if ( a2 == (unsigned __int8 *)a3 )
    return -1;
  while ( 2 )
  {
    v8 = *v4;
    if ( *v4 != 0 )
      v9 = sub_101388F0(*v4, v4[1]);
    else
      v9 = *(unsigned __int8 *)(v4[1] + v7 + 76);
    switch ( v9 )
    {
      case 5:
        if ( v5 - (int)v4 >= 2 )
          goto LABEL_69;
        return -2;
      case 6:
        if ( v5 - (int)v4 >= 3 )
          goto LABEL_7;
        return -2;
      case 7:
        if ( v5 - (int)v4 >= 4 )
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
        if ( v4 == (unsigned __int8 *)v5 )
          return -1;
        v11 = *v4;
        if ( *v4 != 0 )
          v12 = sub_101388F0(*v4, v4[1]);
        else
          v12 = *(unsigned __int8 *)(v4[1] + v7 + 76);
        switch ( v12 )
        {
          case 5:
            if ( v5 - (int)v4 >= 2 )
              goto LABEL_7;
            result = -2;
            break;
          case 6:
            if ( v5 - (int)v4 >= 3 )
              goto LABEL_69;
            result = -2;
            break;
          case 7:
            if ( v5 - (int)v4 < 4 )
              return -2;
            *a4 = v4;
            result = 0;
            break;
          case 22:
          case 24:
            goto LABEL_65;
          case 29:
            if ( ((1 << (v4[1] & 0x1F)) & dword_1036AF48[8 * (unsigned __int8)byte_1036B448[v11] + (v4[1] >> 5)]) != 0 )
              goto LABEL_65;
            goto LABEL_69;
          default:
            goto LABEL_69;
        }
        return result;
      case 29:
        if ( ((1 << (v4[1] & 0x1F)) & dword_1036AF48[8 * (unsigned __int8)byte_1036B548[v8] + (v4[1] >> 5)]) == 0 )
        {
LABEL_7:
          *a4 = v4;
          return 0;
        }
LABEL_65:
        v4 += 2;
        if ( v4 == (unsigned __int8 *)v5 )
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
    if ( v4 == (unsigned __int8 *)v5 )
      return -1;
    v13 = *v4 != 0 ? sub_101388F0(*v4, v4[1]) : *(unsigned __int8 *)(v4[1] + v7 + 76);
    if ( v13 == 14 )
      break;
    if ( v13 < 9 || v13 > 10 && v13 != 21 )
    {
LABEL_24:
      *a4 = v4;
      return 0;
    }
  }
LABEL_25:
  a3 = 0;
  while ( 1 )
  {
    v4 += 2;
    if ( v4 == (unsigned __int8 *)v5 )
      return -1;
    v14 = *v4 != 0 ? sub_101388F0(*v4, v4[1]) : *(unsigned __int8 *)(v4[1] + v7 + 76);
    if ( v14 == 12 || v14 == 13 )
      break;
    if ( v14 < 9 )
    {
LABEL_69:
      *a4 = v4;
      return 0;
    }
    if ( v14 > 10 && v14 != 21 )
    {
      *a4 = v4;
      return 0;
    }
  }
  v15 = a4;
LABEL_37:
  v4 += 2;
LABEL_38:
  a2 = v4;
  while ( 2 )
  {
    if ( v4 == (unsigned __int8 *)v5 )
      return -1;
    if ( *v4 != 0 )
      v16 = sub_101388F0(*v4, v4[1]);
    else
      v16 = *(unsigned __int8 *)(v4[1] + v7 + 76);
    if ( v16 == v14 )
    {
      v4 += 2;
      if ( v4 != (unsigned __int8 *)v5 )
      {
        if ( *v4 != 0 )
          v17 = sub_101388F0(*v4, v4[1]);
        else
          v17 = *(unsigned __int8 *)(v4[1] + v7 + 76);
        switch ( v17 )
        {
          case 9:
          case 10:
          case 21:
            while ( 2 )
            {
              v4 += 2;
              if ( v4 == (unsigned __int8 *)v5 )
                return -1;
              if ( *v4 != 0 )
                v18 = sub_101388F0(*v4, v4[1]);
              else
                v18 = *(unsigned __int8 *)(v4[1] + v7 + 76);
              switch ( v18 )
              {
                case 5:
                  if ( v5 - (int)v4 >= 2 )
                    goto LABEL_81;
                  return -2;
                case 6:
                  if ( v5 - (int)v4 >= 3 )
                    goto LABEL_81;
                  return -2;
                case 7:
                  if ( v5 - (int)v4 >= 4 )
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
                  if ( ((1 << (v4[1] & 0x1F)) & dword_1036AF48[8 * (unsigned __int8)byte_1036B448[*v4] + (v4[1] >> 5)]) == 0 )
                    goto LABEL_81;
LABEL_64:
                  v6 = a3;
                  break;
                default:
                  goto LABEL_81;
              }
              goto LABEL_65;
            }
          case 11:
LABEL_90:
            *v15 = v4 + 2;
            return 1;
          case 17:
LABEL_86:
            v4 += 2;
            if ( v4 == (unsigned __int8 *)v5 )
              return -1;
            if ( *v4 != 0 || v4[1] != 62 )
            {
LABEL_81:
              *v15 = v4;
              return 0;
            }
            else
            {
              *v15 = v4 + 2;
              return 3;
            }
          default:
            goto LABEL_81;
        }
      }
      return -1;
    }
    switch ( v16 )
    {
      case 0:
      case 1:
      case 2:
      case 8:
        goto LABEL_81;
      case 3:
        result = sub_1013C8E0(v5, v4 + 2, &a2, a1);
        if ( result > 0 )
        {
          v4 = a2;
          v15 = a4;
          v7 = a1;
          continue;
        }
        if ( result == 0 )
          *a4 = a2;
        return result;
      case 5:
        if ( v5 - (int)v4 >= 2 )
          goto LABEL_37;
        return -2;
      case 6:
        if ( v5 - (int)v4 < 3 )
          return -2;
        v4 += 3;
        goto LABEL_38;
      case 7:
        if ( v5 - (int)v4 < 4 )
          return -2;
        v4 += 4;
        goto LABEL_38;
      default:
        goto LABEL_37;
    }
  }
}
