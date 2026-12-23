int __cdecl sub_10042B7B(int a1, int a2)
{
  int v2; // edx
  bool v4; // zf

  v2 = (int)*(&dword_105134A8 + a1);
  if ( v2 == 0 )
    return -1;
  v4 = *(_DWORD *)(v2 + 19524) == 0;
  *(_DWORD *)(v2 + 19524) = a2;
  return !v4;
}
