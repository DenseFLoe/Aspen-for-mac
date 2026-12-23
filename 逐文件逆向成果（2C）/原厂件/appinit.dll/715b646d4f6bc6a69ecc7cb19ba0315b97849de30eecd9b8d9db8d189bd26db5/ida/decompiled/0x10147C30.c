int __cdecl sub_10147C30(int a1, int a2)
{
  int result; // eax

  result = a1;
  if ( a1 != 0 )
  {
    if ( a2 >= 0 )
      return sub_10147E70(a1, a2, 1);
    else
      return 1;
  }
  return result;
}
