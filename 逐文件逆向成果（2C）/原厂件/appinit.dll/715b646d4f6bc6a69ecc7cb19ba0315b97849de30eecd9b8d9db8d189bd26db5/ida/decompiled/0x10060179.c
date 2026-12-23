BOOL __cdecl sub_10060179(int a1, int a2)
{
  int v3; // ecx

  if ( a2 == 0 )
    return false;
  v3 = *(_DWORD *)(a2 + 4756);
  return (v3 >= 19 || *(_DWORD *)(a2 + 5332) != 1) && v3 >= 14;
}
