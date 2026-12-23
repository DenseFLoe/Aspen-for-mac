BOOL __cdecl sub_1006078B(int a1, int a2)
{
  int v3; // eax

  if ( a2 == 0 )
    return false;
  v3 = *(_DWORD *)(a2 + 4756);
  if ( v3 < 0 )
    return *(_DWORD *)(a2 + 4776) == 0;
  if ( v3 < 6 )
    return false;
  return v3 == 6 || v3 == 7 || *(_DWORD *)(a2 + 4776) == 0;
}
