int __cdecl sub_101ED6C0(_DWORD *a1, int a2)
{
  a1[14] = a2;
  a1[15] = 0;
  switch ( a2 )
  {
    case 1:
    case 3:
      a1[13] = 0;
      a1[15] = 0;
      return 1;
    case 2:
      a1[13] = 1;
      a1[15] = 0;
      return 1;
    default:
      return 1;
  }
}
