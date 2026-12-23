int __cdecl sub_1006FC39(int (__cdecl **a1)(), int a2)
{
  switch ( a2 )
  {
    case 15:
      return 33;
    case 17:
      *a1 = (int (__cdecl *)())sub_1007063D;
      return 33;
    case 18:
    case 41:
      *a1 = (int (__cdecl *)())sub_1006FC78;
      return 22;
    default:
      *a1 = sub_101F47F0;
      return -1;
  }
}
