_DWORD *__cdecl sub_10181670(_DWORD *a1, _DWORD *a2)
{
  if ( a1 != a2 )
  {
    if ( sub_10153360((int)(a1 + 1), (int)(a2 + 1)) == 0
      || sub_10153360((int)(a1 + 6), (int)(a2 + 6)) == 0
      || sub_10153360((int)(a1 + 11), (int)(a2 + 11)) == 0 )
    {
      return nullptr;
    }
    *a1 = *a2;
    a1[16] = a2[16];
    a1[17] = a2[17];
  }
  return a1;
}
