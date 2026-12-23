int __cdecl sub_1003D3BF(unsigned int a1)
{
  int v1; // eax

  if ( a1 <= 0x7CF && (v1 = (int)*(&dword_105134A8 + a1)) != 0 )
    return *(_DWORD *)(v1 + 20032);
  else
    return -1;
}
