int __usercall sub_10136840@<eax>(
        unsigned __int8 *a1@<eax>,
        int a2@<edx>,
        unsigned __int8 *a3@<ecx>,
        unsigned __int8 **a4)
{
  unsigned __int8 *v5; // edi
  unsigned __int8 *v8; // edi
  int v9; // ebp
  unsigned __int8 *v10; // edi
  char v11; // al
  int v12; // [esp+10h] [ebp-4h]

  v5 = a3;
  if ( a3 == a1 )
    return -1;
  switch ( *(_BYTE *)(*a3 + a2 + 76) )
  {
    case 5:
      if ( a1 - a3 < 2 )
        return -2;
      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a2 + 344))(a2, a3) == 0 )
        goto LABEL_70;
      v8 = v5 + 2;
      goto LABEL_15;
    case 6:
      if ( a1 - a3 < 3 )
        return -2;
      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a2 + 348))(a2, a3) == 0 )
        goto LABEL_70;
      v8 = v5 + 3;
      goto LABEL_15;
    case 7:
      if ( a1 - a3 < 4 )
        return -2;
      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a2 + 352))(a2, a3) != 0 )
      {
        v8 = v5 + 4;
LABEL_15:
        v12 = 0;
        if ( v8 != a1 )
        {
          v9 = a1 - v8;
          while ( 1 )
          {
            switch ( *(_BYTE *)(*v8 + a2 + 76) )
            {
              case 5:
                if ( v9 < 2 )
                  return -2;
                if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a2 + 332))(a2, v8) == 0 )
                  goto LABEL_42;
                v8 += 2;
                v9 -= 2;
                goto LABEL_40;
              case 6:
                if ( v9 < 3 )
                  return -2;
                if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a2 + 336))(a2, v8) == 0 )
                {
LABEL_43:
                  *a4 = v8;
                  return 0;
                }
                v8 += 3;
                v9 -= 3;
LABEL_40:
                if ( v8 == a1 )
                  return -1;
                break;
              case 7:
                if ( v9 < 4 )
                  return -2;
                if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a2 + 340))(a2, v8) == 0 )
                  goto LABEL_26;
LABEL_39:
                v8 += 4;
                v9 -= 4;
                goto LABEL_40;
              case 9:
              case 0xA:
              case 0x15:
                if ( ++v8 == a1 )
                  return -1;
                while ( 2 )
                {
                  switch ( *(_BYTE *)(*v8 + a2 + 76) )
                  {
                    case 5:
                      if ( a1 - v8 < 2 )
                        return -2;
                      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a2 + 344))(a2, v8) == 0 )
                        goto LABEL_26;
                      v10 = v8 + 2;
                      break;
                    case 6:
                      if ( a1 - v8 < 3 )
                        return -2;
                      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a2 + 348))(a2, v8) == 0 )
                        goto LABEL_26;
                      v10 = v8 + 3;
                      break;
                    case 7:
                      if ( a1 - v8 < 4 )
                        return -2;
                      if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a2 + 352))(a2, v8) == 0 )
                        goto LABEL_26;
                      v10 = v8 + 4;
                      break;
                    case 9:
                    case 0xA:
                    case 0x15:
                      if ( ++v8 != a1 )
                        continue;
                      return -1;
                    case 0xB:
                      goto LABEL_59;
                    case 0x11:
                      goto LABEL_60;
                    case 0x16:
                    case 0x18:
                      v10 = v8 + 1;
                      return sub_10136320(a2, v10, (int)a1, a4);
                    case 0x1D:
                      goto LABEL_26;
                    default:
                      goto LABEL_43;
                  }
                  return sub_10136320(a2, v10, (int)a1, a4);
                }
              case 0xB:
LABEL_59:
                *a4 = v8 + 1;
                return 2;
              case 0x11:
LABEL_60:
                if ( ++v8 == a1 )
                  return -1;
                if ( *v8 != 62 )
                  goto LABEL_42;
                *a4 = v8 + 1;
                return 4;
              case 0x16:
              case 0x18:
              case 0x19:
              case 0x1A:
              case 0x1B:
LABEL_30:
                ++v8;
                --v9;
                goto LABEL_40;
              case 0x17:
                if ( v12 != 0 )
                {
LABEL_42:
                  *a4 = v8;
                  return 0;
                }
                ++v8;
                --v9;
                v12 = 1;
                if ( v8 == a1 )
                  return -1;
                switch ( *(_BYTE *)(*v8 + a2 + 76) )
                {
                  case 5:
                    if ( v9 < 2 )
                      return -2;
                    if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a2 + 344))(a2, v8) == 0 )
                      goto LABEL_26;
                    v8 += 2;
                    v9 -= 2;
                    break;
                  case 6:
                    if ( v9 < 3 )
                      return -2;
                    if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a2 + 348))(a2, v8) == 0 )
                      goto LABEL_42;
                    v8 += 3;
                    v9 -= 3;
                    break;
                  case 7:
                    if ( v9 < 4 )
                      return -2;
                    if ( (*(int (__cdecl **)(int, unsigned __int8 *))(a2 + 352))(a2, v8) != 0 )
                      goto LABEL_39;
                    goto LABEL_43;
                  case 0x16:
                  case 0x18:
                    goto LABEL_30;
                  case 0x1D:
                    goto LABEL_43;
                  default:
                    goto LABEL_26;
                }
                goto LABEL_40;
              default:
LABEL_26:
                *a4 = v8;
                return 0;
            }
          }
        }
        return -1;
      }
LABEL_70:
      *a4 = v5;
      return 0;
    case 0xF:
      return sub_10135830(a3 + 1, (_BYTE *)a2, a1, a4);
    case 0x10:
      v5 = a3 + 1;
      if ( a3 + 1 == a1 )
        return -1;
      v11 = *(_BYTE *)(*v5 + a2 + 76);
      if ( v11 == 20 )
        return sub_10135B70((int)a1, a3 + 2, a4);
      if ( v11 != 27 )
        goto LABEL_70;
      return sub_10135560(a3 + 2, (_BYTE *)a2, a1, a4);
    case 0x11:
      return sub_10135DE0(a3 + 1, (_BYTE *)a2, a1, a4);
    case 0x16:
    case 0x18:
      v8 = a3 + 1;
      goto LABEL_15;
    default:
      goto LABEL_70;
  }
}
