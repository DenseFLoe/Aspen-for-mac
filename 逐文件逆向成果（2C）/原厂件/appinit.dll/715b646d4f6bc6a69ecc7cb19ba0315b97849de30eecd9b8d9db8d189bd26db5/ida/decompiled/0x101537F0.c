int __cdecl sub_101537F0(_DWORD *a1, int a2)
{
  int result; // eax
  int v3; // ebp
  int v4; // edi
  int i; // eax

  if ( a2 < 0 )
    return 0;
  v3 = a2 / 32;
  if ( a1[1] <= a2 / 32 )
  {
    v4 = v3 + 1;
    result = sub_10153D90(a1, v3 + 1);
    if ( result == 0 )
      return result;
    for ( i = a1[1]; i < v4; *(_DWORD *)(*a1 + 4 * i - 4) = 0 )
      ++i;
    a1[1] = v4;
  }
  *(_DWORD *)(*a1 + 4 * v3) |= 1 << (a2 & 0x1F);
  return 1;
}
