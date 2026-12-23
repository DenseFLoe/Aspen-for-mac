int __cdecl sub_1006A0EE(_BYTE *a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // esi
  int result; // eax
  int v6; // ebx
  unsigned __int8 *v7; // esi
  unsigned __int8 v8; // al
  int v9; // ecx
  unsigned __int8 *v10; // ecx
  unsigned int v11; // eax
  int v12; // ecx
  int v13; // [esp-Ch] [ebp-14h]
  int v14; // [esp-Ch] [ebp-14h]
  int v15; // [esp-Ch] [ebp-14h]
  int v16; // [esp+10h] [ebp+8h]

  v4 = a2;
  if ( a2 == a3 )
    return -4;
  v6 = 19;
  switch ( a1[*a2 + 72] )
  {
    case 2:
      v7 = a2 + 1;
      if ( a2 + 1 == a3 )
        return -1;
      v8 = a1[*v7 + 72];
      if ( v8 < 5u )
        goto LABEL_15;
      if ( v8 <= 7u )
        goto LABEL_18;
      switch ( v8 )
      {
        case 0xFu:
          return sub_1006F2B4(a1, a2 + 2, a3, a4);
        case 0x10u:
          return sub_1006EA5B(a1, a2 + 2, a3, a4);
        case 0x16u:
        case 0x18u:
        case 0x1Du:
LABEL_18:
          *a4 = a2;
          return 29;
        default:
LABEL_15:
          v9 = 0;
          goto LABEL_30;
      }
    case 4:
      v4 = a2 + 1;
      if ( a2 + 1 == a3 )
        return -26;
      if ( *v4 != 93 )
        goto LABEL_41;
      if ( a2 + 2 != a3 )
      {
        if ( a2[2] == 62 )
        {
          *a4 = a2 + 3;
          return 34;
        }
LABEL_41:
        v15 = 26;
        goto LABEL_58;
      }
      return -1;
    case 5:
      if ( a3 - a2 < 2 )
        return -2;
      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 85))(a1, a2) != 0 )
      {
        v4 = a2 + 2;
        goto LABEL_68;
      }
      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 82))(a1, a2) == 0 )
        goto LABEL_110;
      v4 = a2 + 2;
      goto LABEL_85;
    case 6:
      if ( a3 - a2 < 3 )
        return -2;
      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 86))(a1, a2) != 0 )
      {
        v4 = a2 + 3;
        goto LABEL_68;
      }
      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 83))(a1, a2) == 0 )
        goto LABEL_110;
      v4 = a2 + 3;
      goto LABEL_85;
    case 7:
      if ( a3 - a2 < 4 )
        return -2;
      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 87))(a1, a2) != 0 )
      {
        v4 = a2 + 4;
LABEL_68:
        v6 = 18;
      }
      else
      {
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 84))(a1, a2) == 0 )
        {
LABEL_110:
          *a4 = v4;
          return 0;
        }
        v4 = a2 + 4;
      }
LABEL_85:
      if ( v4 != a3 )
      {
        v12 = a3 - v4;
        v16 = a3 - v4;
        while ( 2 )
        {
          switch ( a1[*v4 + 72] )
          {
            case 5:
              if ( v12 < 2 )
                return -2;
              if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 82))(a1, v4) == 0 )
                goto LABEL_110;
              v4 += 2;
              v12 = v16 - 2;
              goto LABEL_98;
            case 6:
              if ( v12 < 3 )
                return -2;
              if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 83))(a1, v4) == 0 )
                goto LABEL_110;
              v4 += 3;
              v12 = v16 - 3;
              goto LABEL_98;
            case 7:
              if ( v12 < 4 )
                return -2;
              if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 84))(a1, v4) == 0 )
                goto LABEL_108;
              v4 += 4;
              v12 = v16 - 4;
LABEL_98:
              v16 = v12;
              if ( v4 == a3 )
                return -v6;
              continue;
            case 9:
            case 0xA:
            case 0xB:
            case 0x14:
            case 0x15:
            case 0x1E:
            case 0x20:
            case 0x23:
            case 0x24:
              goto LABEL_109;
            case 0xF:
              if ( v6 == 19 )
                goto LABEL_108;
              v14 = 30;
              goto LABEL_107;
            case 0x16:
            case 0x18:
            case 0x19:
            case 0x1A:
            case 0x1B:
              ++v4;
              --v12;
              goto LABEL_98;
            case 0x1D:
              goto LABEL_110;
            case 0x21:
              if ( v6 == 19 )
                goto LABEL_108;
              v14 = 31;
              goto LABEL_107;
            case 0x22:
              if ( v6 == 19 )
                goto LABEL_108;
              v14 = 32;
              goto LABEL_107;
            default:
LABEL_108:
              v6 = 0;
LABEL_109:
              *a4 = v4;
              return v6;
          }
        }
      }
      return -v6;
    case 9:
      if ( a2 + 1 != a3 )
        goto LABEL_21;
      v13 = -15;
      *a4 = a3;
      return v13;
    case 0xA:
    case 0x15:
LABEL_21:
      v7 = a2 + 1;
      if ( a2 + 1 != a3 )
      {
        v10 = a2 + 2;
        while ( 2 )
        {
          if ( a1[*v7 + 72] == 9 )
          {
            if ( v10 == a3 )
              goto LABEL_29;
LABEL_28:
            ++v7;
            ++v10;
            if ( v7 == a3 )
              goto LABEL_29;
            continue;
          }
          break;
        }
        if ( a1[*v7 + 72] == 10 || a1[*v7 + 72] == 21 )
          goto LABEL_28;
      }
LABEL_29:
      v9 = 15;
LABEL_30:
      *a4 = v7;
      return v9;
    case 0xB:
      v14 = 17;
      goto LABEL_107;
    case 0xC:
      return sub_1006ECF0(12, a1, a2 + 1, a3, a4);
    case 0xD:
      return sub_1006ECF0(13, a1, a2 + 1, a3, a4);
    case 0x13:
      return sub_1006F51A(a1, a2 + 1, a3, a4);
    case 0x14:
      v14 = 25;
      goto LABEL_107;
    case 0x16:
    case 0x18:
      v6 = 18;
    case 0x19:
    case 0x1A:
    case 0x1B:
      v4 = a2 + 1;
      goto LABEL_85;
    case 0x1E:
      return sub_1006F10E(a1, a2 + 1, a3, a4);
    case 0x1F:
      v14 = 23;
      goto LABEL_107;
    case 0x20:
      v4 = a2 + 1;
      if ( a2 + 1 != a3 )
      {
        v11 = (unsigned __int8)a1[*v4 + 72];
        if ( v11 > 0x20 )
        {
          if ( v11 == 33 )
          {
            v14 = 36;
          }
          else
          {
            if ( v11 != 34 )
            {
              if ( v11 - 35 > 1 )
                goto LABEL_51;
              goto LABEL_57;
            }
            v14 = 37;
          }
        }
        else
        {
          if ( v11 == 32 )
            goto LABEL_57;
          if ( (unsigned __int8)a1[*v4 + 72] < 9u )
          {
LABEL_51:
            result = 0;
LABEL_52:
            *a4 = v4;
            return result;
          }
          if ( (unsigned __int8)a1[*v4 + 72] <= 0xBu )
          {
LABEL_57:
            v15 = 24;
LABEL_58:
            result = v15;
            goto LABEL_52;
          }
          if ( v11 != 15 )
          {
            if ( v11 != 21 )
              goto LABEL_51;
            goto LABEL_57;
          }
          v14 = 35;
        }
LABEL_107:
        *a4 = v4 + 1;
        return v14;
      }
      return -24;
    case 0x23:
      v14 = 38;
      goto LABEL_107;
    case 0x24:
      v14 = 21;
      goto LABEL_107;
    default:
      goto LABEL_110;
  }
}
