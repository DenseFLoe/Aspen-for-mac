int __cdecl sub_1004451D(int a1, _DWORD *a2)
{
  int v2; // ecx

  v2 = (int)*(&dword_105134A8 + a1);
  if ( v2 == 0 )
    return -1;
  *a2 = *(_DWORD *)(v2 + 20148);
  return 0;
}
