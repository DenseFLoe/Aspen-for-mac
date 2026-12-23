int __cdecl sub_1003DB49(unsigned int a1, int a2)
{
  int v2; // ecx

  if ( a1 > 0x7CF )
    return -1;
  v2 = (int)*(&dword_105134A8 + a1);
  if ( v2 != 0 )
    *(_DWORD *)(v2 + 88) = a2;
  return 0;
}
