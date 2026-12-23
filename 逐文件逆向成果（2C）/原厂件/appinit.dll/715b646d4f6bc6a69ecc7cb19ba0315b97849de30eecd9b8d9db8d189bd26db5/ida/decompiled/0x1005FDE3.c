int __cdecl sub_1005FDE3(int a1)
{
  int result; // eax

  result = 4;
  if ( a1 >= 0 )
  {
    if ( a1 <= 1 )
    {
      return 2;
    }
    else if ( a1 <= 4 )
    {
      return 3;
    }
  }
  return result;
}
