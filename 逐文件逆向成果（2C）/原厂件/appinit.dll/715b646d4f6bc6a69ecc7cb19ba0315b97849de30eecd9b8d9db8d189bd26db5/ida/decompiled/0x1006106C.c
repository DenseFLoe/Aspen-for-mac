int __cdecl sub_1006106C(int a1, int a2, int a3)
{
  int result; // eax

  if ( a3 == 0 )
    return 194;
  while ( sub_10060EDD(a1, a2, a3) == 0 )
  {
    result = sub_10060E73(a1, a2, a3);
    if ( result != 0 )
      return result;
  }
  return 0;
}
