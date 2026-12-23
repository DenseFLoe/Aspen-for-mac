int __cdecl sub_1005F77C(int a1)
{
  int result; // eax

  result = 4;
  if ( a1 >= 0 )
  {
    if ( a1 <= 4 )
    {
      return 2;
    }
    else if ( a1 <= 10 )
    {
      return 3;
    }
  }
  return result;
}
