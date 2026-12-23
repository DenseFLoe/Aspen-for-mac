int __cdecl sub_1003D872(int a1)
{
  int v1; // edx
  int v2; // ecx

  v1 = (int)*(&dword_105134A8 + a1);
  v2 = -1;
  if ( (*(_DWORD *)(v1 + 164) & *(_DWORD *)(v1 + 160)) != -1 && *(__int64 *)(v1 + 160) < 0x7FFFFFFF )
    return *(_DWORD *)(v1 + 160);
  return v2;
}
