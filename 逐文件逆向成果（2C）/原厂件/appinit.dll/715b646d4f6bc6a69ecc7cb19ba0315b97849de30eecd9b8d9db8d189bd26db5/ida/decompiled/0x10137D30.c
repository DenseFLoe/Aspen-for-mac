int __cdecl sub_10137D30(_BYTE *a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // eax
  int result; // eax
  int v6; // eax
  unsigned __int8 *v7; // eax

  v4 = a2;
  if ( a2 == a3 )
    return -4;
  while ( 2 )
  {
    switch ( a1[*v4 + 76] )
    {
      case 3:
        if ( v4 != a2 )
          goto LABEL_9;
        return sub_10136110(v4 + 1, a1, a3, a4);
      case 5:
        v4 += 2;
        goto LABEL_8;
      case 6:
        v4 += 3;
        goto LABEL_8;
      case 7:
        v4 += 4;
        goto LABEL_8;
      case 9:
        if ( v4 == a2 )
        {
          v7 = v4 + 1;
          if ( v7 == a3 )
          {
            return -3;
          }
          else
          {
            if ( a1[*v7 + 76] == 10 )
              ++v7;
            *a4 = v7;
            return 7;
          }
        }
        else
        {
          *a4 = v4;
          return 6;
        }
      case 0xA:
        if ( v4 != a2 )
          goto LABEL_9;
        *a4 = v4 + 1;
        return 7;
      case 0x1E:
        if ( v4 != a2 )
          goto LABEL_9;
        v6 = sub_10136FD0(v4 + 1, a1, a3, a4);
        return v6 != 22 ? v6 : 0;
      default:
        ++v4;
LABEL_8:
        if ( v4 != a3 )
          continue;
LABEL_9:
        *a4 = v4;
        result = 6;
        break;
    }
    return result;
  }
}
