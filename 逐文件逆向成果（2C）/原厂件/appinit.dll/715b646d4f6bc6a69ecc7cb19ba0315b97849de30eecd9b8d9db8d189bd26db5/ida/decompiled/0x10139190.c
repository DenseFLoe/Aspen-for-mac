int __usercall sub_10139190@<eax>(char *a1@<eax>, char *a2@<ecx>, int a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // edi
  int result; // eax
  unsigned __int8 v8; // dl
  unsigned __int8 v9; // cl
  int v10; // esi
  int v11; // eax
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // cl
  int v14; // eax
  int v15; // edx
  char v16; // al
  int v17; // eax
  int v18; // [esp+Ch] [ebp-4h] BYREF

  v4 = (unsigned __int8 *)a2;
  if ( a2 == a1 )
    return -1;
  v8 = a2[1];
  v9 = *a2;
  if ( v8 != 0 )
  {
    v11 = sub_101388F0(v8, v9);
    v10 = a3;
  }
  else
  {
    v10 = a3;
    v11 = *(unsigned __int8 *)(v9 + a3 + 76);
  }
  switch ( v11 )
  {
    case 5:
      if ( a1 - (char *)v4 >= 2 )
        goto LABEL_52;
      return -2;
    case 6:
      if ( a1 - (char *)v4 < 3 )
        return -2;
LABEL_17:
      *a4 = v4;
      return 0;
    case 7:
      if ( a1 - (char *)v4 < 4 )
        return -2;
LABEL_19:
      *a4 = v4;
      return 0;
    case 22:
    case 24:
      goto LABEL_8;
    case 29:
      if ( ((1 << (v9 & 0x1F)) & dword_1036AF48[8 * (unsigned __int8)byte_1036B448[v8] + (v9 >> 5)]) == 0 )
        goto LABEL_52;
LABEL_8:
      v4 += 2;
      if ( v4 == (unsigned __int8 *)a1 )
      {
LABEL_15:
        result = -1;
      }
      else
      {
        while ( 2 )
        {
          v12 = v4[1];
          v13 = *v4;
          if ( v12 != 0 )
            v14 = sub_101388F0(v4[1], v13);
          else
            v14 = *(unsigned __int8 *)(v13 + v10 + 76);
          switch ( v14 )
          {
            case 5:
              if ( a1 - (char *)v4 >= 2 )
                goto LABEL_17;
              return -2;
            case 6:
              if ( a1 - (char *)v4 >= 3 )
                goto LABEL_19;
              return -2;
            case 7:
              if ( a1 - (char *)v4 >= 4 )
                goto LABEL_52;
              return -2;
            case 9:
            case 10:
            case 21:
              if ( sub_10139110(a2, (int)v4, &v18) == 0 )
                goto LABEL_17;
              v4 += 2;
              if ( v4 == (unsigned __int8 *)a1 )
                goto LABEL_15;
              v15 = a1 - (char *)v4;
              while ( 2 )
              {
                v16 = v4[1];
                if ( v16 != 0 )
                  v17 = sub_101388F0(v16, *v4);
                else
                  v17 = *(unsigned __int8 *)(*v4 + a3 + 76);
                switch ( v17 )
                {
                  case 0:
                  case 1:
                  case 8:
                    goto LABEL_17;
                  case 5:
                    if ( v15 < 2 )
                      return -2;
                    goto LABEL_30;
                  case 6:
                    if ( v15 < 3 )
                      return -2;
                    v4 += 3;
                    v15 -= 3;
                    goto LABEL_31;
                  case 7:
                    if ( v15 < 4 )
                      return -2;
                    v4 += 4;
                    v15 -= 4;
                    goto LABEL_31;
                  case 15:
                    v4 += 2;
                    v15 -= 2;
                    if ( v4 == (unsigned __int8 *)a1 )
                      goto LABEL_15;
                    if ( v4[1] != 0 || *v4 != 62 )
                      goto LABEL_31;
                    result = v18;
                    *a4 = v4 + 2;
                    return result;
                  default:
LABEL_30:
                    v4 += 2;
                    v15 -= 2;
LABEL_31:
                    if ( v4 != (unsigned __int8 *)a1 )
                      continue;
                    result = -1;
                    break;
                }
                return result;
              }
            case 15:
              if ( sub_10139110(a2, (int)v4, &v18) == 0 )
                goto LABEL_52;
              v4 += 2;
              if ( v4 == (unsigned __int8 *)a1 )
                goto LABEL_15;
              if ( v4[1] != 0 || *v4 != 62 )
                goto LABEL_19;
              result = v18;
              *a4 = v4 + 2;
              break;
            case 22:
            case 24:
            case 25:
            case 26:
            case 27:
              goto LABEL_14;
            case 29:
              if ( ((1 << (v13 & 0x1F)) & dword_1036AF48[8 * (unsigned __int8)byte_1036B548[v12] + (v13 >> 5)]) == 0 )
                goto LABEL_52;
LABEL_14:
              v4 += 2;
              if ( v4 == (unsigned __int8 *)a1 )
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
      *a4 = v4;
      result = 0;
      break;
  }
  return result;
}
