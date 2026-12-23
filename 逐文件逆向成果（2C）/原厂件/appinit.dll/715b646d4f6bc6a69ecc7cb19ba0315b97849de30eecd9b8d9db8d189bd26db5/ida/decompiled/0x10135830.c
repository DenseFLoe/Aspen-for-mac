int __usercall sub_10135830@<eax>(
        unsigned __int8 *a1@<eax>,
        _BYTE *a2@<ebx>,
        unsigned __int8 *a3,
        unsigned __int8 **a4)
{
  unsigned __int8 *v4; // ebp
  bool v6; // zf
  int result; // eax
  unsigned __int8 *v8; // edi
  int v9; // esi
  int v10; // esi

  v4 = a3;
  v6 = a1 == a3;
  a3 = a1;
  if ( v6 )
    return -1;
  switch ( a2[*a1 + 76] )
  {
    case 5:
      if ( v4 - a1 < 2 )
        return -2;
      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a2 + 86))(a2, a1) == 0 )
        goto LABEL_4;
      v8 = a1 + 2;
      goto LABEL_16;
    case 6:
      if ( v4 - a1 < 3 )
        return -2;
      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a2 + 87))(a2, a1) == 0 )
        goto LABEL_4;
      v8 = a1 + 3;
      goto LABEL_16;
    case 7:
      if ( v4 - a1 < 4 )
        return -2;
      if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a2 + 88))(a2, a1) == 0 )
      {
LABEL_4:
        *a4 = a1;
        return 0;
      }
      v8 = a1 + 4;
LABEL_16:
      if ( v8 == v4 )
        return -1;
      v9 = v4 - v8;
      break;
    case 0x16:
    case 0x18:
      v8 = a1 + 1;
      goto LABEL_16;
    default:
      goto LABEL_4;
  }
  while ( 2 )
  {
    switch ( a2[*v8 + 76] )
    {
      case 5:
        if ( v9 < 2 )
          return -2;
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a2 + 83))(a2, v8) == 0 )
          goto LABEL_51;
        v8 += 2;
        v9 -= 2;
        goto LABEL_29;
      case 6:
        if ( v9 < 3 )
          return -2;
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a2 + 84))(a2, v8) == 0 )
          goto LABEL_57;
        v8 += 3;
        v9 -= 3;
        goto LABEL_29;
      case 7:
        if ( v9 < 4 )
          return -2;
        if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a2 + 85))(a2, v8) != 0 )
        {
          v8 += 4;
          v9 -= 4;
LABEL_29:
          if ( v8 == v4 )
            return -1;
          continue;
        }
LABEL_53:
        *a4 = v8;
        return 0;
      case 9:
      case 0xA:
      case 0x15:
        if ( sub_101357D0((int)v8, a3, &a3) != 0 )
        {
          if ( ++v8 == v4 )
            return -1;
          v10 = v4 - v8;
          while ( 2 )
          {
            switch ( a2[*v8 + 76] )
            {
              case 0:
              case 1:
              case 8:
                goto LABEL_51;
              case 5:
                if ( v10 < 2 )
                  return -2;
                if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a2 + 89))(a2, v8) != 0 )
                  goto LABEL_51;
                v8 += 2;
                v10 -= 2;
                goto LABEL_48;
              case 6:
                if ( v10 < 3 )
                  return -2;
                if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a2 + 90))(a2, v8) != 0 )
                  goto LABEL_57;
                v8 += 3;
                v10 -= 3;
                goto LABEL_48;
              case 7:
                if ( v10 < 4 )
                  return -2;
                if ( (*((int (__cdecl **)(_BYTE *, unsigned __int8 *))a2 + 91))(a2, v8) != 0 )
                  goto LABEL_53;
                v8 += 4;
                v10 -= 4;
LABEL_48:
                if ( v8 != v4 )
                  continue;
                result = -1;
                break;
              case 0xF:
                ++v8;
                --v10;
                if ( v8 == v4 )
                  return -1;
                if ( *v8 != 62 )
                  goto LABEL_48;
                result = (int)a3;
                *a4 = v8 + 1;
                return result;
              default:
                ++v8;
                --v10;
                goto LABEL_48;
            }
            break;
          }
        }
        else
        {
LABEL_51:
          *a4 = v8;
          return 0;
        }
        return result;
      case 0xF:
        if ( sub_101357D0((int)v8, a3, &a3) == 0 )
          goto LABEL_53;
        if ( ++v8 == v4 )
          return -1;
        if ( *v8 == 62 )
        {
          *a4 = v8 + 1;
          return (int)a3;
        }
        else
        {
LABEL_57:
          *a4 = v8;
          return 0;
        }
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1A:
      case 0x1B:
        ++v8;
        --v9;
        goto LABEL_29;
      case 0x1D:
        goto LABEL_53;
      default:
        goto LABEL_57;
    }
  }
}
