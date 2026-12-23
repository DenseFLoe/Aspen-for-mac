int __cdecl sub_1006ACC7(int a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // edx
  int result; // eax
  int v6; // [esp-Ch] [ebp-Ch]

  v4 = a2;
  if ( a2 == a3 )
    return -4;
  while ( 1 )
  {
    switch ( *(_BYTE *)(*v4 + a1 + 72) )
    {
      case 3:
        if ( v4 == a2 )
          return sub_1006F6A6(a1, v4 + 1, a3, a4);
        goto LABEL_31;
      case 5:
        v4 += 2;
        goto LABEL_14;
      case 6:
        v4 += 3;
        goto LABEL_14;
      case 7:
        v4 += 4;
        goto LABEL_14;
      case 9:
        if ( v4 == a2 )
        {
          if ( ++v4 == a3 )
            return -3;
          if ( *(_BYTE *)(*v4 + a1 + 72) == 10 )
            ++v4;
          v6 = 7;
LABEL_16:
          *a4 = v4;
          return v6;
        }
LABEL_15:
        v6 = 6;
        goto LABEL_16;
      case 0xA:
        if ( v4 == a2 )
        {
          *a4 = v4 + 1;
          return 7;
        }
        goto LABEL_15;
      default:
        break;
    }
    if ( *(_BYTE *)(*v4 + a1 + 72) == 30 )
      break;
    ++v4;
LABEL_14:
    if ( v4 == a3 )
      goto LABEL_15;
  }
  if ( v4 != a2 )
  {
LABEL_31:
    v6 = 6;
    *a4 = v4;
    return v6;
  }
  result = sub_1006F10E(a1, v4 + 1, a3, a4);
  if ( result == 22 )
    return 0;
  return result;
}
