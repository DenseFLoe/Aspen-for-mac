int __cdecl sub_1004378A(unsigned int a1, int a2, int a3)
{
  int v3; // ecx

  if ( a1 > 0x7CF )
    return -1;
  v3 = (int)*(&dword_105134A8 + a1);
  if ( v3 == 0 )
    return -1;
  *(_DWORD *)(v3 + 20040) = a2;
  *(_DWORD *)(v3 + 20044) = a3;
  return 0;
}
