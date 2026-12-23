int __cdecl sub_10060FAE(int a1, int a2, int a3, _DWORD *a4)
{
  if ( a3 == 0 )
    return 194;
  if ( sub_10060EDD(a1, a2, a3) == 1 )
    return -2;
  *a4 = **(_DWORD **)(a3 + 12);
  return 0;
}
