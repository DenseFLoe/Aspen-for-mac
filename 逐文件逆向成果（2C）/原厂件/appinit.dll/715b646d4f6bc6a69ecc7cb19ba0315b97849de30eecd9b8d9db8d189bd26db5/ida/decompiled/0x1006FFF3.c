int __cdecl sub_1006FFF3(int (__cdecl **a1)(), int a2)
{
  switch ( a2 )
  {
    case 15:
      return 3;
    case 17:
      *a1 = (int (__cdecl *)())sub_1007098A;
      return 8;
    case 25:
      *a1 = (int (__cdecl *)())sub_1007063D;
      return 7;
    default:
      *a1 = sub_101F47F0;
      return -1;
  }
}
