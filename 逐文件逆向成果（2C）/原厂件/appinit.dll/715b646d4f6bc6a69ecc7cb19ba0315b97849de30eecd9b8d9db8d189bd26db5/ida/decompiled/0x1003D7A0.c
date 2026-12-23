int __cdecl sub_1003D7A0(unsigned int a1, _DWORD *a2)
{
  int v2; // eax

  if ( a1 > 0x7CF )
    return -1;
  if ( a2 == nullptr )
    return -1;
  v2 = (int)*(&dword_105134A8 + a1);
  if ( v2 == 0 || *(_DWORD *)(v2 + 19568) == 0 )
    return -1;
  *a2 = *(_DWORD *)(v2 + 19572);
  return 0;
}
