int __cdecl sub_10043EBB(int a1, int a2)
{
  int v2; // ecx
  int v3; // eax

  v2 = (int)*(&dword_105134A8 + a1);
  v3 = *(_DWORD *)(v2 + 252);
  if ( v3 == 0 )
    return 0;
  if ( v3 == 2 )
    return *(_DWORD *)(v2 + 7208);
  return a2;
}
