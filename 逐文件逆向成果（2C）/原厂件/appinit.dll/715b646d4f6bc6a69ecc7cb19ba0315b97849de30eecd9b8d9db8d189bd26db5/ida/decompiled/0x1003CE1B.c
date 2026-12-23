int __cdecl sub_1003CE1B(unsigned int a1)
{
  int v1; // eax

  if ( a1 > 0x7CF )
    return -1;
  v1 = (int)*(&dword_105134A8 + a1);
  if ( v1 != 0 )
    return *(_DWORD *)(v1 + 19544);
  else
    return 0;
}
