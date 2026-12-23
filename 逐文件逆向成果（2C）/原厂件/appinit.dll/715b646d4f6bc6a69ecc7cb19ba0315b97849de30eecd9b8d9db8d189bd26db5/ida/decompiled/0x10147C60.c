int __cdecl sub_10147C60(int *a1, int a2, int a3)
{
  if ( a1 == nullptr || a2 < 0 || a2 >= *a1 )
    return 0;
  *(_DWORD *)(a1[1] + 4 * a2) = a3;
  a1[2] = 0;
  return *(_DWORD *)(a1[1] + 4 * a2);
}
