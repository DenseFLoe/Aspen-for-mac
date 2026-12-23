int __cdecl sub_1003D7D6(unsigned int a1, _DWORD *a2)
{
  int v2; // eax

  if ( a1 > 0x7CF || a2 == nullptr )
    return 2501;
  *a2 = 0;
  v2 = (int)*(&dword_105134A8 + a1);
  if ( v2 == 0 )
    return 2502;
  *a2 = *(_DWORD *)(v2 + 76);
  return 0;
}
