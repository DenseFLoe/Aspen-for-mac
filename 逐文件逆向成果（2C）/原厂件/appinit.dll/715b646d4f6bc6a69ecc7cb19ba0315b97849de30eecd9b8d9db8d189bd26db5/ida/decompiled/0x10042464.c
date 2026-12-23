int __cdecl sub_10042464(int a1)
{
  int v1; // edx
  int v2; // ecx

  v1 = (int)*(&dword_105134A8 + a1);
  v2 = -1;
  if ( (*(_DWORD *)(v1 + 156) & *(_DWORD *)(v1 + 152)) != -1 && *(__int64 *)(v1 + 152) < 0x7FFFFFFF )
    return *(_DWORD *)(v1 + 152);
  return v2;
}
