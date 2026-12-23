BOOL __cdecl sub_10060145(int a1, int a2)
{
  int v3; // eax

  if ( a2 == 0 )
    return false;
  v3 = *(_DWORD *)(a2 + 4756);
  if ( v3 < 0 )
    return *(_DWORD *)(a2 + 4776) == 0;
  if ( v3 <= 3 )
    return false;
  return v3 < 8 || *(_DWORD *)(a2 + 4776) == 0;
}
