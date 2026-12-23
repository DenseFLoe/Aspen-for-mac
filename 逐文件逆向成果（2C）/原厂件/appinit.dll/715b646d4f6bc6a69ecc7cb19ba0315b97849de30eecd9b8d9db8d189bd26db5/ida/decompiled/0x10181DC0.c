int __cdecl sub_10181DC0(unsigned int *a1, int a2, int a3, _DWORD *a4, _DWORD *a5)
{
  int v5; // ebx
  __m128i **v7; // ebp
  int v8; // eax

  v5 = 0;
  if ( *(_DWORD *)(a3 + 4) + *(_DWORD *)(a2 + 4) > 2 * a4[7] )
    return 0;
  sub_10163F60(a5);
  v7 = (__m128i **)sub_10163E60(a5);
  if ( v7 != nullptr )
  {
    if ( a2 == a3 )
      v8 = sub_1019B910(v7, a2, a5);
    else
      v8 = sub_10187E00(v7, a2, a3, a5);
    if ( v8 != 0 && sub_10181B60(a1, v7, a4) != 0 )
      v5 = 1;
  }
  sub_10163DE0(a5);
  return v5;
}
