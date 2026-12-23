BOOL __cdecl sub_100F5CF0(int a1, int a2)
{
  if ( a1 == 0 || sub_100F5E10(a1, 0, 408, nullptr, 0xFFFFFFFF) == 0 )
    return false;
  *(_DWORD *)(a1 + 24) = a2;
  if ( a2 != 0 )
    sub_1014A9B0(a2);
  return a2 != 0;
}
