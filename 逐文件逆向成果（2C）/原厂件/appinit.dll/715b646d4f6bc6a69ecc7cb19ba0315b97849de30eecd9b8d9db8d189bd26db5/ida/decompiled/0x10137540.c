int __cdecl sub_10137540(int a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // esi
  int result; // eax
  unsigned __int8 *v6; // esi
  unsigned __int8 *v7; // ecx
  int v8; // edx
  unsigned __int8 *v9; // esi
  int v10; // ebp
  unsigned __int8 *v11; // ecx
  int v12; // edi

  v4 = a2;
  if ( a2 == a3 )
    return -4;
  switch ( *(_BYTE *)(*a2 + a1 + 76) )
  {
    case 2:
      v4 = a2 + 1;
      if ( a2 + 1 == a3 )
        return -1;
      switch ( *(_BYTE *)(*v4 + a1 + 76) )
      {
        case 5:
        case 6:
        case 7:
        case 0x16:
        case 0x18:
        case 0x1D:
          *a4 = a2;
          result = 29;
          break;
        case 0xF:
          result = sub_10135830(a2 + 2, (_BYTE *)a1, a3, a4);
          break;
        case 0x10:
          result = sub_101356B0(a2 + 2, a3, (_BYTE *)a1, a4);
          break;
        default:
          goto LABEL_11;
      }
      return result;
    case 4:
      v9 = a2 + 1;
      if ( a2 + 1 == a3 )
        return -26;
      if ( *v9 != 93 )
        goto LABEL_32;
      if ( a2 + 2 == a3 )
        return -1;
      if ( a2[2] == 62 )
      {
        *a4 = a2 + 3;
        return 34;
      }
      else
      {
LABEL_32:
        *a4 = v9;
        return 26;
      }
    case 5:
      if ( a3 - a2 < 2 )
        goto LABEL_94;
      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 344))(a1, a2) != 0 )
      {
        v4 = a2 + 2;
        v10 = 18;
LABEL_63:
        if ( v4 == a3 )
          return -v10;
        v11 = a3;
        v12 = a3 - v4;
        while ( 1 )
        {
          switch ( *(_BYTE *)(*v4 + a1 + 76) )
          {
            case 5:
              if ( v12 < 2 )
                goto LABEL_94;
              if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 332))(a1, v4) == 0 )
                goto LABEL_101;
              v4 += 2;
              v12 -= 2;
              goto LABEL_78;
            case 6:
              if ( v12 < 3 )
                goto LABEL_94;
              if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 336))(a1, v4) == 0 )
                goto LABEL_54;
              v4 += 3;
              v12 -= 3;
              goto LABEL_78;
            case 7:
              if ( v12 < 4 )
                goto LABEL_94;
              if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 340))(a1, v4) == 0 )
                goto LABEL_11;
              v4 += 4;
              v12 -= 4;
              goto LABEL_78;
            case 9:
            case 0xA:
            case 0xB:
            case 0x14:
            case 0x15:
            case 0x1E:
            case 0x20:
            case 0x23:
            case 0x24:
              *a4 = v4;
              return v10;
            case 0xF:
              if ( v10 == 19 )
                goto LABEL_101;
              *a4 = v4 + 1;
              return 30;
            case 0x16:
            case 0x18:
            case 0x19:
            case 0x1A:
            case 0x1B:
LABEL_82:
              ++v4;
              --v12;
              goto LABEL_78;
            case 0x17:
              ++v4;
              --v12;
              if ( v10 == 18 )
              {
                if ( v4 == v11 )
                  return -1;
                v10 = 41;
                switch ( *(_BYTE *)(*v4 + a1 + 76) )
                {
                  case 5:
                    if ( v12 < 2 )
                      goto LABEL_94;
                    if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 332))(a1, v4) == 0 )
                      goto LABEL_11;
                    v4 += 2;
                    v12 -= 2;
                    break;
                  case 6:
                    if ( v12 < 3 )
                      goto LABEL_94;
                    if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 336))(a1, v4) == 0 )
                      goto LABEL_101;
                    v4 += 3;
                    v12 -= 3;
                    break;
                  case 7:
                    if ( v12 < 4 )
                      goto LABEL_94;
                    if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 340))(a1, v4) == 0 )
                      goto LABEL_54;
                    v4 += 4;
                    v12 -= 4;
                    break;
                  case 0x16:
                  case 0x18:
                  case 0x19:
                  case 0x1A:
                  case 0x1B:
                    goto LABEL_82;
                  case 0x1D:
                    goto LABEL_54;
                  default:
                    goto LABEL_77;
                }
              }
              else if ( v10 == 41 )
              {
LABEL_77:
                v10 = 19;
              }
LABEL_78:
              v11 = a3;
              if ( v4 == a3 )
                return -v10;
              break;
            case 0x21:
              if ( v10 == 19 )
                goto LABEL_54;
              *a4 = v4 + 1;
              return 31;
            case 0x22:
              if ( v10 == 19 )
                goto LABEL_11;
              *a4 = v4 + 1;
              return 32;
            default:
              goto LABEL_11;
          }
        }
      }
      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 332))(a1, a2) != 0 )
      {
        v4 = a2 + 2;
        goto LABEL_62;
      }
LABEL_101:
      *a4 = v4;
      result = 0;
      break;
    case 6:
      if ( a3 - a2 < 3 )
        goto LABEL_94;
      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 348))(a1, a2) != 0 )
      {
        v4 = a2 + 3;
        v10 = 18;
        goto LABEL_63;
      }
      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 336))(a1, a2) == 0 )
      {
LABEL_54:
        *a4 = v4;
        return 0;
      }
      v4 = a2 + 3;
      goto LABEL_62;
    case 7:
      if ( a3 - a2 >= 4 )
      {
        if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 352))(a1, a2) != 0 )
        {
          v4 = a2 + 4;
          v10 = 18;
          goto LABEL_63;
        }
        if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 340))(a1, a2) == 0 )
        {
LABEL_11:
          *a4 = v4;
          return 0;
        }
        v4 = a2 + 4;
LABEL_62:
        v10 = 19;
        goto LABEL_63;
      }
LABEL_94:
      result = -2;
      break;
    case 9:
      if ( a2 + 1 != a3 )
        goto LABEL_14;
      *a4 = a3;
      return -15;
    case 0xA:
    case 0x15:
LABEL_14:
      v6 = a2 + 1;
      if ( a2 + 1 == a3 )
        goto LABEL_22;
      v7 = a2 + 2;
      while ( 1 )
      {
        v8 = *v6;
        if ( *(_BYTE *)(v8 + a1 + 76) == 9 )
        {
          if ( v7 == a3 )
            goto LABEL_19;
        }
        else if ( *(_BYTE *)(v8 + a1 + 76) != 10 && *(_BYTE *)(v8 + a1 + 76) != 21 )
        {
LABEL_19:
          *a4 = v6;
          return 15;
        }
        ++v6;
        ++v7;
        if ( v6 == a3 )
        {
LABEL_22:
          *a4 = v6;
          return 15;
        }
      }
    case 0xB:
      *a4 = a2 + 1;
      return 17;
    case 0xC:
      return sub_101373D0(a2 + 1, (_BYTE *)a1, 12, a3, a4);
    case 0xD:
      return sub_101373D0(a2 + 1, (_BYTE *)a1, 13, a3, a4);
    case 0x13:
      return sub_101371E0(a2 + 1, (_BYTE *)a1, a3, a4);
    case 0x14:
      *a4 = a2 + 1;
      return 25;
    case 0x16:
    case 0x18:
      v10 = 18;
      v4 = a2 + 1;
      goto LABEL_63;
    case 0x17:
    case 0x19:
    case 0x1A:
    case 0x1B:
      v4 = a2 + 1;
      goto LABEL_62;
    case 0x1E:
      return sub_10136FD0(a2 + 1, (_BYTE *)a1, a3, a4);
    case 0x1F:
      *a4 = a2 + 1;
      return 23;
    case 0x20:
      v4 = a2 + 1;
      if ( a2 + 1 == a3 )
        return -24;
      switch ( *(_BYTE *)(*v4 + a1 + 76) )
      {
        case 9:
        case 0xA:
        case 0xB:
        case 0x15:
        case 0x20:
        case 0x23:
        case 0x24:
          *a4 = v4;
          result = 24;
          break;
        case 0xF:
          *a4 = a2 + 2;
          result = 35;
          break;
        case 0x21:
          *a4 = a2 + 2;
          result = 36;
          break;
        case 0x22:
          *a4 = a2 + 2;
          result = 37;
          break;
        default:
          goto LABEL_11;
      }
      return result;
    case 0x23:
      *a4 = a2 + 1;
      return 38;
    case 0x24:
      *a4 = a2 + 1;
      return 21;
    default:
      goto LABEL_101;
  }
  return result;
}
