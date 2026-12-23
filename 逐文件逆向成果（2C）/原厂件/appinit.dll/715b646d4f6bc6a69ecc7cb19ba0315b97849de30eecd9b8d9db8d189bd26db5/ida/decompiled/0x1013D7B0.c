int __usercall sub_1013D7B0@<eax>(
        unsigned __int8 *a1@<eax>,
        unsigned __int8 *a2@<edx>,
        unsigned __int8 **a3@<edi>,
        int a4)
{
  int result; // eax
  unsigned __int8 v6; // bl
  int v7; // eax
  unsigned __int8 v8; // bl
  int v9; // eax

  if ( a2 == a1 )
    return -1;
  v6 = *a2;
  if ( *a2 != 0 )
    v7 = sub_101388F0(*a2, a2[1]);
  else
    v7 = *(unsigned __int8 *)(a2[1] + a4 + 76);
  switch ( v7 )
  {
    case 5:
LABEL_16:
      if ( a1 - a2 >= 2 )
        goto LABEL_23;
      return -2;
    case 6:
LABEL_18:
      if ( a1 - a2 >= 3 )
        goto LABEL_23;
      return -2;
    case 7:
LABEL_21:
      if ( a1 - a2 >= 4 )
        goto LABEL_23;
      return -2;
    case 22:
    case 24:
      goto LABEL_8;
    case 29:
      if ( ((1 << (a2[1] & 0x1F)) & dword_1036AF48[8 * (unsigned __int8)byte_1036B448[v6] + (a2[1] >> 5)]) == 0 )
        goto LABEL_23;
LABEL_8:
      a2 += 2;
      if ( a2 != a1 )
      {
        while ( 2 )
        {
          v8 = *a2;
          if ( *a2 != 0 )
            v9 = sub_101388F0(*a2, a2[1]);
          else
            v9 = *(unsigned __int8 *)(a2[1] + a4 + 76);
          switch ( v9 )
          {
            case 5:
              goto LABEL_16;
            case 6:
              goto LABEL_18;
            case 7:
              goto LABEL_21;
            case 9:
            case 10:
            case 11:
            case 21:
            case 30:
            case 32:
            case 36:
              *a3 = a2;
              return 20;
            case 22:
            case 24:
            case 25:
            case 26:
            case 27:
              goto LABEL_14;
            case 29:
              if ( ((1 << (a2[1] & 0x1F)) & dword_1036AF48[8 * (unsigned __int8)byte_1036B548[v8] + (a2[1] >> 5)]) == 0 )
                goto LABEL_23;
LABEL_14:
              a2 += 2;
              if ( a2 == a1 )
                break;
              continue;
            default:
              goto LABEL_23;
          }
          break;
        }
      }
      result = -20;
      break;
    default:
LABEL_23:
      *a3 = a2;
      result = 0;
      break;
  }
  return result;
}
