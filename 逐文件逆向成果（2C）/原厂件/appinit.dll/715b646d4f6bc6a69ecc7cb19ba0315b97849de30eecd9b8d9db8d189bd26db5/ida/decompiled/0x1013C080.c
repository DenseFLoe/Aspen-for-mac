int __usercall sub_1013C080@<eax>(unsigned __int8 *a1@<eax>, int a2, unsigned __int8 *a3, int *a4)
{
  unsigned __int8 *v4; // ebp
  int v5; // edi
  int result; // eax
  unsigned __int8 v8; // dl
  int v9; // esi
  int v10; // eax
  unsigned __int8 v11; // dl
  int v12; // eax
  int v13; // edx
  int v14; // eax

  v4 = a3;
  v5 = (int)a1;
  if ( a1 == a3 )
    return -1;
  v8 = *a1;
  if ( *a1 != 0 )
  {
    v10 = sub_101388F0(v8, a1[1]);
    v9 = a2;
  }
  else
  {
    v9 = a2;
    v10 = *(unsigned __int8 *)(a1[1] + a2 + 76);
  }
  switch ( v10 )
  {
    case 5:
      if ( (int)&v4[-v5] >= 2 )
        goto LABEL_52;
      return -2;
    case 6:
      if ( (int)&v4[-v5] < 3 )
        return -2;
LABEL_17:
      *a4 = v5;
      return 0;
    case 7:
      if ( (int)&v4[-v5] < 4 )
        return -2;
LABEL_19:
      *a4 = v5;
      return 0;
    case 22:
    case 24:
      goto LABEL_8;
    case 29:
      if ( ((1 << (*(_BYTE *)(v5 + 1) & 0x1F))
          & dword_1036AF48[8 * (unsigned __int8)byte_1036B448[v8] + (*(unsigned __int8 *)(v5 + 1) >> 5)]) == 0 )
        goto LABEL_52;
LABEL_8:
      v5 += 2;
      if ( (unsigned __int8 *)v5 == v4 )
      {
LABEL_15:
        result = -1;
      }
      else
      {
        while ( 2 )
        {
          v11 = *(_BYTE *)v5;
          if ( *(_BYTE *)v5 != 0 )
            v12 = sub_101388F0(*(_BYTE *)v5, *(_BYTE *)(v5 + 1));
          else
            v12 = *(unsigned __int8 *)(*(unsigned __int8 *)(v5 + 1) + v9 + 76);
          switch ( v12 )
          {
            case 5:
              if ( (int)&v4[-v5] >= 2 )
                goto LABEL_17;
              return -2;
            case 6:
              if ( (int)&v4[-v5] >= 3 )
                goto LABEL_19;
              return -2;
            case 7:
              if ( (int)&v4[-v5] >= 4 )
                goto LABEL_52;
              return -2;
            case 9:
            case 10:
            case 21:
              if ( sub_1013C000(a1, v5, &a3) == 0 )
                goto LABEL_17;
              v5 += 2;
              if ( (unsigned __int8 *)v5 == v4 )
                goto LABEL_15;
              v13 = (int)&v4[-v5];
              while ( 2 )
              {
                if ( *(_BYTE *)v5 != 0 )
                  v14 = sub_101388F0(*(_BYTE *)v5, *(_BYTE *)(v5 + 1));
                else
                  v14 = *(unsigned __int8 *)(*(unsigned __int8 *)(v5 + 1) + a2 + 76);
                switch ( v14 )
                {
                  case 0:
                  case 1:
                  case 8:
                    goto LABEL_17;
                  case 5:
                    if ( v13 < 2 )
                      return -2;
                    goto LABEL_30;
                  case 6:
                    if ( v13 < 3 )
                      return -2;
                    v5 += 3;
                    v13 -= 3;
                    goto LABEL_31;
                  case 7:
                    if ( v13 < 4 )
                      return -2;
                    v5 += 4;
                    v13 -= 4;
                    goto LABEL_31;
                  case 15:
                    v5 += 2;
                    v13 -= 2;
                    if ( (unsigned __int8 *)v5 == v4 )
                      goto LABEL_15;
                    if ( *(_BYTE *)v5 != 0 || *(_BYTE *)(v5 + 1) != 62 )
                      goto LABEL_31;
                    result = (int)a3;
                    *a4 = v5 + 2;
                    return result;
                  default:
LABEL_30:
                    v5 += 2;
                    v13 -= 2;
LABEL_31:
                    if ( (unsigned __int8 *)v5 != v4 )
                      continue;
                    result = -1;
                    break;
                }
                return result;
              }
            case 15:
              if ( sub_1013C000(a1, v5, &a3) == 0 )
                goto LABEL_52;
              v5 += 2;
              if ( (unsigned __int8 *)v5 == v4 )
                goto LABEL_15;
              if ( *(_BYTE *)v5 != 0 || *(_BYTE *)(v5 + 1) != 62 )
                goto LABEL_19;
              result = (int)a3;
              *a4 = v5 + 2;
              break;
            case 22:
            case 24:
            case 25:
            case 26:
            case 27:
              goto LABEL_14;
            case 29:
              if ( ((1 << (*(_BYTE *)(v5 + 1) & 0x1F))
                  & dword_1036AF48[8 * (unsigned __int8)byte_1036B548[v11] + (*(unsigned __int8 *)(v5 + 1) >> 5)]) == 0 )
                goto LABEL_52;
LABEL_14:
              v5 += 2;
              if ( (unsigned __int8 *)v5 == v4 )
                goto LABEL_15;
              continue;
            default:
              goto LABEL_19;
          }
          break;
        }
      }
      break;
    default:
LABEL_52:
      *a4 = v5;
      result = 0;
      break;
  }
  return result;
}
