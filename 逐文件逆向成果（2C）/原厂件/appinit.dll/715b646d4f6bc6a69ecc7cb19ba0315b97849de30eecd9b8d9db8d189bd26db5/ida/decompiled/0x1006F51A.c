int __cdecl sub_1006F51A(_BYTE *a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  int result; // eax
  unsigned __int8 *v5; // esi
  int v6; // edi

  if ( a2 == a3 )
    return -1;
  switch ( a1[*a2 + 72] )
  {
    case 5:
      if ( a3 - a2 >= 2 )
      {
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 85))(a1, a2) != 0 )
        {
          v5 = a2 + 2;
          goto LABEL_20;
        }
        goto LABEL_18;
      }
      return -2;
    case 6:
      if ( a3 - a2 >= 3 )
      {
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 86))(a1, a2) != 0 )
        {
          v5 = a2 + 3;
          goto LABEL_20;
        }
        goto LABEL_18;
      }
      return -2;
    case 7:
      if ( a3 - a2 >= 4 )
      {
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 87))(a1, a2) != 0 )
        {
          v5 = a2 + 4;
          goto LABEL_20;
        }
LABEL_18:
        *a4 = a2;
        return 0;
      }
      return -2;
    case 0x16:
    case 0x18:
      v5 = a2 + 1;
LABEL_20:
      if ( v5 == a3 )
        return -20;
      v6 = a3 - v5;
      while ( 2 )
      {
        switch ( a1[*v5 + 72] )
        {
          case 5:
            if ( v6 < 2 )
              return -2;
            if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 82))(a1, v5) == 0 )
              goto LABEL_37;
            v5 += 2;
            v6 -= 2;
            goto LABEL_33;
          case 6:
            if ( v6 < 3 )
              return -2;
            if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 83))(a1, v5) == 0 )
              goto LABEL_37;
            v5 += 3;
            v6 -= 3;
            goto LABEL_33;
          case 7:
            if ( v6 < 4 )
              return -2;
            if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a1 + 84))(a1, v5) != 0 )
            {
              v5 += 4;
              v6 -= 4;
LABEL_33:
              if ( v5 == a3 )
                return -20;
              continue;
            }
LABEL_39:
            result = 0;
LABEL_40:
            *a4 = v5;
            return result;
          case 9:
          case 0xA:
          case 0xB:
          case 0x15:
          case 0x1E:
          case 0x20:
          case 0x24:
            result = 20;
            goto LABEL_40;
          case 0x16:
          case 0x18:
          case 0x19:
          case 0x1A:
          case 0x1B:
            ++v5;
            --v6;
            goto LABEL_33;
          case 0x1D:
LABEL_37:
            *a4 = v5;
            return 0;
          default:
            goto LABEL_39;
        }
      }
    default:
      goto LABEL_18;
  }
}
