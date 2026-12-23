int __usercall sub_1013CFA0@<eax>(int *a1@<eax>, unsigned __int8 *a2@<edx>, unsigned __int8 *a3@<ecx>, int a4)
{
  int result; // eax
  unsigned __int8 v7; // bl
  int v8; // eax
  int v9; // ebp
  unsigned __int8 v10; // bl
  int v11; // eax
  unsigned __int8 v12; // cl
  int v13; // eax
  unsigned __int8 v14; // bl
  int v15; // eax
  int v16; // eax
  int v17; // eax

  if ( a2 == a3 )
    return -1;
  v7 = *a2;
  if ( *a2 != 0 )
    v8 = sub_101388F0(*a2, a2[1]);
  else
    v8 = *(unsigned __int8 *)(a2[1] + a4 + 76);
  switch ( v8 )
  {
    case 5:
LABEL_24:
      if ( a3 - a2 >= 2 )
        goto LABEL_55;
      return -2;
    case 6:
LABEL_26:
      if ( a3 - a2 >= 3 )
        goto LABEL_55;
      return -2;
    case 7:
LABEL_28:
      if ( a3 - a2 >= 4 )
        goto LABEL_55;
      return -2;
    case 15:
      return sub_1013C080(a2 + 2, a4, a3, a1);
    case 16:
      a2 += 2;
      if ( a2 == a3 )
        goto LABEL_45;
      if ( *a2 != 0 )
        v17 = sub_101388F0(*a2, a2[1]);
      else
        v17 = *(unsigned __int8 *)(a2[1] + a4 + 76);
      if ( v17 == 20 )
        return sub_1013C390((int)a3, a2 + 2, a1);
      if ( v17 != 27 )
        goto LABEL_55;
      return sub_1013BD90((char *)a2 + 2, (char *)a3, a4, (char **)a1);
    case 17:
      return sub_1013C5C0(a3, a2 + 2, a4, (unsigned __int8 **)a1);
    case 22:
    case 24:
      goto LABEL_8;
    case 29:
      if ( ((1 << (a2[1] & 0x1F)) & dword_1036AF48[8 * (unsigned __int8)byte_1036B448[v7] + (a2[1] >> 5)]) == 0 )
        goto LABEL_55;
LABEL_8:
      a2 += 2;
      v9 = 0;
      if ( a2 == a3 )
      {
LABEL_45:
        result = -1;
      }
      else
      {
        while ( 2 )
        {
          v10 = *a2;
          if ( *a2 != 0 )
            v11 = sub_101388F0(*a2, a2[1]);
          else
            v11 = *(unsigned __int8 *)(a2[1] + a4 + 76);
          switch ( v11 )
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
              if ( a2 == a3 )
                goto LABEL_45;
              while ( 2 )
              {
                if ( *a2 != 0 )
                  v16 = sub_101388F0(*a2, a2[1]);
                else
                  v16 = *(unsigned __int8 *)(a2[1] + a4 + 76);
                switch ( v16 )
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
                    if ( a2 != a3 )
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
                    if ( ((1 << (a2[1] & 0x1F)) & dword_1036AF48[8 * (unsigned __int8)byte_1036B448[*a2] + (a2[1] >> 5)]) == 0 )
                      goto LABEL_55;
LABEL_38:
                    result = sub_1013CAA0(a4, a2 + 2, (int)a3, (unsigned __int8 **)a1);
                    break;
                  default:
                    goto LABEL_55;
                }
                return result;
              }
            case 11:
LABEL_39:
              *a1 = (int)(a2 + 2);
              return 2;
            case 17:
LABEL_40:
              a2 += 2;
              if ( a2 == a3 )
                goto LABEL_45;
              if ( *a2 != 0 || a2[1] != 62 )
                goto LABEL_55;
              *a1 = (int)(a2 + 2);
              return 4;
            case 22:
            case 24:
            case 25:
            case 26:
            case 27:
              goto LABEL_22;
            case 23:
              if ( v9 != 0 )
                goto LABEL_55;
              a2 += 2;
              v9 = 1;
              if ( a2 != a3 )
              {
                v14 = *a2;
                if ( *a2 != 0 )
                  v15 = sub_101388F0(*a2, a2[1]);
                else
                  v15 = *(unsigned __int8 *)(a2[1] + a4 + 76);
                switch ( v15 )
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
                    v12 = a2[1];
                    v13 = (v12 >> 5) + 8 * (unsigned __int8)byte_1036B448[v14];
                    goto LABEL_21;
                  default:
                    goto LABEL_55;
                }
              }
              goto LABEL_45;
            case 29:
              v12 = a2[1];
              v13 = (v12 >> 5) + 8 * (unsigned __int8)byte_1036B548[v10];
LABEL_21:
              if ( ((1 << (v12 & 0x1F)) & dword_1036AF48[v13]) == 0 )
                goto LABEL_55;
LABEL_22:
              a2 += 2;
              if ( a2 != a3 )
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
      *a1 = (int)a2;
      result = 0;
      break;
  }
  return result;
}
