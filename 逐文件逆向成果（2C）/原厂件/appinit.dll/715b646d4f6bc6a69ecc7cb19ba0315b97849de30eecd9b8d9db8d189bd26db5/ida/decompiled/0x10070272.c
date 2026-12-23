int __cdecl sub_10070272(int (__cdecl **a1)(), int a2)
{
  int v3; // [esp-4h] [ebp-4h]

  if ( a2 != 15 )
  {
    if ( a2 != 18 )
    {
      switch ( a2 )
      {
        case 23:
          a1[1] = (int (__cdecl *)())((char *)a1[1] + 1);
          return 44;
        case 30:
          v3 = 53;
          break;
        case 31:
          v3 = 52;
          break;
        case 32:
          v3 = 54;
          break;
        case 41:
          goto LABEL_13;
        default:
          *a1 = sub_101F47F0;
          return -1;
      }
LABEL_14:
      *a1 = (int (__cdecl *)())sub_100702CC;
      return v3;
    }
LABEL_13:
    v3 = 51;
    goto LABEL_14;
  }
  return 39;
}
