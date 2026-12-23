int __cdecl sub_1003D76D(int a1, int a2)
{
  int v2; // ecx

  v2 = (int)*(&dword_105134A8 + a1);
  if ( v2 == 0 )
    return -1;
  *(_DWORD *)(v2 + 19624) = a2;
  return 0;
}
