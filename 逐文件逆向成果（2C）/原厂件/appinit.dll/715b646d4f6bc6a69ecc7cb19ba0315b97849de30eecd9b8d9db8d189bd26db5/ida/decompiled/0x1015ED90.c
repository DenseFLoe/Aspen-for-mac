int __cdecl sub_1015ED90(int a1, int a2, int a3, _DWORD *a4)
{
  if ( a2 == 7 )
  {
    if ( a3 == 1 )
      return sub_1015EE60(a4);
    if ( a3 == 0 )
      return sub_1015EF20(a4);
  }
  else if ( a2 == 8 )
  {
    *a4 = 1;
    return 1;
  }
  return -2;
}
