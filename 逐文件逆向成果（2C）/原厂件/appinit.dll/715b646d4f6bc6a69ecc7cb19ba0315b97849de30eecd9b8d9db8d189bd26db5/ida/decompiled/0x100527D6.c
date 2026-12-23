int __cdecl sub_100527D6(_DWORD *a1, int a2)
{
  int v3; // eax
  int v4; // edi

  if ( a1 == nullptr )
    return 11;
  v3 = sub_10088E75(&dword_1054E3E0[9 * *a1]);
  v4 = v3;
  if ( v3 == 0 )
    return 9;
  if ( a2 == 0 || a1[262] == 0 || sub_10060FE8(v3, 0, a1[264]) != 0 )
  {
    sub_1003063B(v4, (int)off_104092F0, 11, 2);
    return 11;
  }
  --a1[265];
  return 0;
}
