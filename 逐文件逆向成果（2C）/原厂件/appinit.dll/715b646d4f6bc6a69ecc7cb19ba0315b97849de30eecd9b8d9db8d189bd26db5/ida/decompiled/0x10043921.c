int __cdecl sub_10043921(unsigned int a1, _DWORD *a2)
{
  int v2; // ecx

  if ( a1 > 0x7CF )
    return -1;
  v2 = (int)*(&dword_105134A8 + a1);
  if ( v2 == 0 )
    return -1;
  *a2 = *(_DWORD *)(v2 + 20176);
  return 0;
}
