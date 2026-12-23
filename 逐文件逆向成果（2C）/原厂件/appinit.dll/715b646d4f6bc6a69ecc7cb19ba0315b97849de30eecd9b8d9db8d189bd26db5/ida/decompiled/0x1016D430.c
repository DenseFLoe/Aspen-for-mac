int __cdecl sub_1016D430(int *a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // eax

  result = sub_101574C0(*a1, a2, a3, a4);
  if ( result != 0 )
  {
    if ( a5 != 0 )
    {
      sub_100F4610(*(void **)(a1[1] + 8));
      *(_DWORD *)(a1[1] + 8) = a5;
      *(_DWORD *)a1[1] = a6;
      *(_DWORD *)(a1[1] + 12) &= 0xFFFFFFF0;
      *(_DWORD *)(a1[1] + 12) |= 8u;
    }
    return 1;
  }
  return result;
}
