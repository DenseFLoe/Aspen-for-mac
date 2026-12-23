int __cdecl sub_10060331(int a1)
{
  if ( a1 > 7 )
  {
    if ( a1 <= 12 )
      return 9;
  }
  else
  {
    if ( a1 >= 5 )
      return 7;
    if ( a1 == 0 )
      return 4;
    if ( a1 == 1 )
      return 5;
    if ( (unsigned int)(a1 - 2) <= 2 )
      return 6;
  }
  return 10;
}
