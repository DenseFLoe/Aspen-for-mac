int __usercall sub_10136320@<eax>(int a1@<eax>, unsigned __int8 *a2, int a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // ebp
  unsigned __int8 *v5; // esi
  bool v6; // zf
  unsigned __int8 **v7; // edi
  int result; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // edx
  int v13; // edi

  v4 = (unsigned __int8 *)a3;
  v5 = a2;
  v6 = a2 == (unsigned __int8 *)a3;
  v7 = a4;
  a3 = 0;
  if ( v6 )
    return -1;
  while ( 2 )
  {
    switch ( *(_BYTE *)(*v5 + a1 + 76) )
    {
      case 5:
        if ( v4 - v5 < 2 )
          return -2;
        if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 332))(a1, v5) == 0 )
          goto LABEL_32;
        v5 += 2;
        goto LABEL_71;
      case 6:
        if ( v4 - v5 < 3 )
          return -2;
        if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 336))(a1, v5) == 0 )
          goto LABEL_32;
        v5 += 3;
        goto LABEL_71;
      case 7:
        if ( v4 - v5 < 4 )
          return -2;
        if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 340))(a1, v5) == 0 )
        {
LABEL_14:
          *v7 = v5;
          return 0;
        }
LABEL_70:
        v5 += 4;
        goto LABEL_71;
      case 9:
      case 0xA:
      case 0x15:
        while ( 2 )
        {
          if ( ++v5 == v4 )
            return -1;
          v10 = *v5;
          v11 = *(unsigned __int8 *)(v10 + a1 + 76);
          if ( v11 != 14 )
          {
            if ( *(unsigned __int8 *)(v10 + a1 + 76) < 9u || *(unsigned __int8 *)(v10 + a1 + 76) > 0xAu && v11 != 21 )
            {
LABEL_32:
              *v7 = v5;
              return 0;
            }
            continue;
          }
          break;
        }
LABEL_33:
        a3 = 0;
        while ( 2 )
        {
          if ( ++v5 == v4 )
            return -1;
          v12 = *v5;
          v13 = *(unsigned __int8 *)(v12 + a1 + 76);
          if ( v13 != 12 && v13 != 13 )
          {
            if ( *(unsigned __int8 *)(v12 + a1 + 76) < 9u || *(unsigned __int8 *)(v12 + a1 + 76) > 0xAu && v13 != 21 )
            {
              *a4 = v5;
              return 0;
            }
            continue;
          }
          break;
        }
LABEL_41:
        ++v5;
LABEL_42:
        a2 = v5;
LABEL_43:
        if ( v5 == v4 )
          return -1;
        if ( *(unsigned __int8 *)(*v5 + a1 + 76) == v13 )
        {
          if ( ++v5 == v4 )
            return -1;
          switch ( *(_BYTE *)(*v5 + a1 + 76) )
          {
            case 9:
            case 0xA:
            case 0x15:
LABEL_59:
              if ( ++v5 == v4 )
                return -1;
              break;
            case 0xB:
LABEL_77:
              *a4 = v5 + 1;
              return 1;
            case 0x11:
LABEL_74:
              if ( ++v5 == v4 )
                return -1;
              if ( *v5 == 62 )
              {
                *a4 = v5 + 1;
                return 3;
              }
              else
              {
LABEL_80:
                *a4 = v5;
                return 0;
              }
            default:
              goto LABEL_80;
          }
          switch ( *(_BYTE *)(*v5 + a1 + 76) )
          {
            case 5:
              if ( v4 - v5 < 2 )
                return -2;
              if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 344))(a1, v5) == 0 )
              {
LABEL_79:
                *a4 = v5;
                return 0;
              }
              v5 += 2;
LABEL_71:
              if ( v5 == v4 )
                return -1;
              v7 = a4;
              break;
            case 6:
              if ( v4 - v5 < 3 )
                return -2;
              if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 348))(a1, v5) == 0 )
                goto LABEL_80;
              v5 += 3;
              goto LABEL_71;
            case 7:
              if ( v4 - v5 < 4 )
                return -2;
              if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 352))(a1, v5) != 0 )
                goto LABEL_70;
LABEL_78:
              *a4 = v5;
              return 0;
            case 9:
            case 0xA:
            case 0x15:
              goto LABEL_59;
            case 0xB:
              goto LABEL_77;
            case 0x11:
              goto LABEL_74;
            case 0x16:
            case 0x18:
              goto LABEL_61;
            case 0x1D:
              goto LABEL_78;
            default:
              goto LABEL_79;
          }
          continue;
        }
        switch ( *(_BYTE *)(*v5 + a1 + 76) )
        {
          case 0:
          case 1:
          case 8:
            goto LABEL_78;
          case 2:
            goto LABEL_79;
          case 3:
            result = sub_10136110(v5 + 1, (_BYTE *)a1, v4, &a2);
            if ( result > 0 )
            {
              v5 = a2;
              goto LABEL_43;
            }
            if ( result == 0 )
              *a4 = a2;
            break;
          case 5:
            if ( v4 - v5 < 2 )
              return -2;
            if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 356))(a1, v5) != 0 )
              goto LABEL_78;
            v5 += 2;
            goto LABEL_42;
          case 6:
            if ( v4 - v5 < 3 )
              return -2;
            if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 360))(a1, v5) != 0 )
              goto LABEL_79;
            v5 += 3;
            goto LABEL_42;
          case 7:
            if ( v4 - v5 < 4 )
              return -2;
            if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 364))(a1, v5) != 0 )
              goto LABEL_80;
            v5 += 4;
            goto LABEL_42;
          default:
            goto LABEL_41;
        }
        return result;
      case 0xE:
        goto LABEL_33;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1A:
      case 0x1B:
LABEL_61:
        ++v5;
        goto LABEL_71;
      case 0x17:
        if ( a3 != 0 )
          goto LABEL_32;
        ++v5;
        a3 = 1;
        if ( v5 == v4 )
          return -1;
        switch ( *(_BYTE *)(*v5 + a1 + 76) )
        {
          case 5:
            if ( v4 - v5 < 2 )
              return -2;
            if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 344))(a1, v5) == 0 )
              goto LABEL_32;
            v5 += 2;
            break;
          case 6:
            if ( v4 - v5 < 3 )
              return -2;
            if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 348))(a1, v5) == 0 )
              goto LABEL_32;
            v5 += 3;
            break;
          case 7:
            if ( v4 - v5 < 4 )
              return -2;
            if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a1 + 352))(a1, v5) != 0 )
              goto LABEL_70;
            goto LABEL_14;
          case 0x16:
          case 0x18:
            goto LABEL_61;
          default:
            goto LABEL_32;
        }
        goto LABEL_71;
      default:
        goto LABEL_32;
    }
  }
}
