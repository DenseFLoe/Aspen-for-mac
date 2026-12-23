BOOL __cdecl sub_100F5810(int a1, int a2, int a3)
{
  if ( a1 == 0 || sub_100F5E10(a1, 0, a2, nullptr, 0xFFFFFFFF) == 0 )
    return false;
  *(_DWORD *)(a1 + 24) = a3;
  return a3 != 0;
}
