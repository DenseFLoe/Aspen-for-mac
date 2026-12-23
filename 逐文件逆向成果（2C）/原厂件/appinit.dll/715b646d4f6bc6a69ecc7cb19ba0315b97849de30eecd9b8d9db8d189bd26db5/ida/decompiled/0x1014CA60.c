int __cdecl sub_1014CA60(int a1, int a2, int a3, _DWORD *a4)
{
  int *v4; // edi
  int result; // eax

  v4 = *(int **)(a1 + 20);
  if ( a2 > 4097 )
  {
    if ( a2 == 4098 )
    {
      if ( a3 == 160 || a3 == 224 || a3 == 0 || a3 == 256 )
      {
        v4[1] = a3;
        return 1;
      }
    }
    else if ( a2 == 4099 )
    {
      if ( sub_100F5B70((int)a4) == 64 || sub_100F5B70((int)a4) == 675 || sub_100F5B70((int)a4) == 672 )
      {
        v4[2] = (int)a4;
        return 1;
      }
      else
      {
        sub_100F7360(10, 120, 106, (int)"crypto\\dsa\\dsa_pmeth.c", 128);
        return 0;
      }
    }
    return -2;
  }
  if ( a2 == 4097 )
  {
    if ( a3 >= 256 )
    {
      *v4 = a3;
      return 1;
    }
    return -2;
  }
  switch ( a2 )
  {
    case 1:
      if ( sub_100F5B70((int)a4) != 64
        && sub_100F5B70((int)a4) != 116
        && sub_100F5B70((int)a4) != 66
        && sub_100F5B70((int)a4) != 675
        && sub_100F5B70((int)a4) != 672
        && sub_100F5B70((int)a4) != 673
        && sub_100F5B70((int)a4) != 674 )
      {
        sub_100F7360(10, 120, 106, (int)"crypto\\dsa\\dsa_pmeth.c", 142);
        return 0;
      }
      v4[5] = (int)a4;
      result = 1;
      break;
    case 2:
      sub_100F7360(10, 120, 150, (int)"crypto\\dsa\\dsa_pmeth.c", 159);
      return -2;
    case 5:
    case 7:
    case 11:
      return 1;
    case 13:
      *a4 = v4[5];
      return 1;
    default:
      return -2;
  }
  return result;
}
