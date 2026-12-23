int __usercall sub_1013A090@<eax>(char *a1@<eax>, char *a2@<edx>, int a3, unsigned __int8 **a4)
{
  unsigned __int8 **v4; // esi
  int result; // eax
  unsigned __int8 v7; // cl
  unsigned __int8 v8; // bl
  int v9; // eax
  int v10; // ebp
  unsigned __int8 v11; // bl
  unsigned __int8 v12; // cl
  int v13; // eax
  int v14; // eax
  unsigned __int8 v15; // bl
  int v16; // eax
  char v17; // al
  int v18; // eax
  char v19; // al
  int v20; // eax

  v4 = a4;
  if ( a2 == a1 )
    return -1;
  v7 = *a2;
  v8 = a2[1];
  if ( v8 != 0 )
    v9 = sub_101388F0(a2[1], v7);
  else
    v9 = *(unsigned __int8 *)(v7 + a3 + 76);
  switch ( v9 )
  {
    case 5:
LABEL_24:
      if ( a1 - a2 >= 2 )
        goto LABEL_55;
      return -2;
    case 6:
LABEL_26:
      if ( a1 - a2 >= 3 )
        goto LABEL_55;
      return -2;
    case 7:
LABEL_28:
      if ( a1 - a2 >= 4 )
        goto LABEL_55;
      return -2;
    case 15:
      return sub_10139190(a1, a2 + 2, a3, a4);
    case 16:
      a2 += 2;
      if ( a2 == a1 )
        goto LABEL_45;
      v19 = a2[1];
      if ( v19 != 0 )
        v20 = sub_101388F0(v19, *a2);
      else
        v20 = *(unsigned __int8 *)((unsigned __int8)*a2 + a3 + 76);
      if ( v20 == 20 )
        return sub_101394B0((int)a1, a2 + 2, a4);
      if ( v20 != 27 )
        goto LABEL_55;
      return sub_10138EB0((unsigned __int8 *)a2 + 2, a3, (unsigned __int8 *)a1, a4);
    case 17:
      return sub_101396E0((unsigned __int8 *)a1, (unsigned __int8 *)a2 + 2, a3, a4);
    case 22:
    case 24:
      goto LABEL_8;
    case 29:
      if ( ((1 << (v7 & 0x1F)) & dword_1036AF48[8 * (unsigned __int8)byte_1036B448[v8] + (v7 >> 5)]) == 0 )
        goto LABEL_55;
LABEL_8:
      a2 += 2;
      v10 = 0;
      if ( a2 == a1 )
      {
LABEL_45:
        result = -1;
      }
      else
      {
        while ( 2 )
        {
          v11 = a2[1];
          v12 = *a2;
          if ( v11 != 0 )
          {
            v13 = sub_101388F0(a2[1], v12);
          }
          else
          {
            v13 = *(unsigned __int8 *)(v12 + a3 + 76);
            v4 = a4;
          }
          switch ( v13 )
          {
            case 5:
              goto LABEL_24;
            case 6:
              goto LABEL_26;
            case 7:
              goto LABEL_28;
            case 9:
            case 10:
            case 21:
              a2 += 2;
              if ( a2 == a1 )
                goto LABEL_45;
              while ( 2 )
              {
                v17 = a2[1];
                if ( v17 != 0 )
                  v18 = sub_101388F0(v17, *a2);
                else
                  v18 = *(unsigned __int8 *)((unsigned __int8)*a2 + a3 + 76);
                switch ( v18 )
                {
                  case 5:
                    goto LABEL_24;
                  case 6:
                    goto LABEL_26;
                  case 7:
                    goto LABEL_28;
                  case 9:
                  case 10:
                  case 21:
                    a2 += 2;
                    if ( a2 != a1 )
                      continue;
                    return -1;
                  case 11:
                    goto LABEL_39;
                  case 17:
                    goto LABEL_40;
                  case 22:
                  case 24:
                    goto LABEL_38;
                  case 29:
                    if ( ((1 << (*a2 & 0x1F))
                        & dword_1036AF48[8 * (unsigned __int8)byte_1036B448[(unsigned __int8)a2[1]]
                                       + ((unsigned __int8)*a2 >> 5)]) == 0 )
                      goto LABEL_55;
LABEL_38:
                    result = sub_10139BB0(a3, (unsigned __int8 *)a2 + 2, (unsigned __int8 *)a1, v4);
                    break;
                  default:
                    goto LABEL_55;
                }
                return result;
              }
            case 11:
LABEL_39:
              *v4 = (unsigned __int8 *)(a2 + 2);
              return 2;
            case 17:
LABEL_40:
              a2 += 2;
              if ( a2 == a1 )
                goto LABEL_45;
              if ( a2[1] != 0 || *a2 != 62 )
                goto LABEL_55;
              *v4 = (unsigned __int8 *)(a2 + 2);
              return 4;
            case 22:
            case 24:
            case 25:
            case 26:
            case 27:
              goto LABEL_22;
            case 23:
              if ( v10 != 0 )
                goto LABEL_55;
              a2 += 2;
              v10 = 1;
              if ( a2 != a1 )
              {
                v15 = a2[1];
                v12 = *a2;
                if ( v15 != 0 )
                {
                  v16 = sub_101388F0(a2[1], v12);
                }
                else
                {
                  v16 = *(unsigned __int8 *)(v12 + a3 + 76);
                  v4 = a4;
                }
                switch ( v16 )
                {
                  case 5:
                    goto LABEL_24;
                  case 6:
                    goto LABEL_26;
                  case 7:
                    goto LABEL_28;
                  case 22:
                  case 24:
                    goto LABEL_22;
                  case 29:
                    v14 = (v12 >> 5) + 8 * (unsigned __int8)byte_1036B448[v15];
                    goto LABEL_21;
                  default:
                    goto LABEL_55;
                }
              }
              goto LABEL_45;
            case 29:
              v14 = (v12 >> 5) + 8 * (unsigned __int8)byte_1036B548[v11];
LABEL_21:
              if ( ((1 << (v12 & 0x1F)) & dword_1036AF48[v14]) == 0 )
                goto LABEL_55;
LABEL_22:
              a2 += 2;
              if ( a2 != a1 )
                continue;
              result = -1;
              break;
            default:
              goto LABEL_55;
          }
          break;
        }
      }
      break;
    default:
LABEL_55:
      *v4 = (unsigned __int8 *)a2;
      result = 0;
      break;
  }
  return result;
}
