int __cdecl sub_10147A30(int *a1, int a2, int a3)
{
  int v3; // edx
  int result; // eax

  if ( a1 == nullptr || *a1 == 0x3FFFFFFF || sub_10147E70(a1, 1, 0) == 0 )
    return 0;
  v3 = *a1;
  if ( a3 >= *a1 || a3 < 0 )
  {
    *(_DWORD *)(a1[1] + 4 * v3) = a2;
    result = ++*a1;
    a1[2] = 0;
  }
  else
  {
    memmove((void *)(a1[1] + 4 * a3 + 4), (const void *)(a1[1] + 4 * a3), 4 * (v3 - a3));
    *(_DWORD *)(a1[1] + 4 * a3) = a2;
    result = ++*a1;
    a1[2] = 0;
  }
  return result;
}
