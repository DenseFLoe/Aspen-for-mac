int __cdecl sub_101535D0(_DWORD *a1, int a2)
{
  int v3; // edx
  unsigned int v4; // ecx

  if ( a2 < 0 )
    return 0;
  v3 = a2 / 32;
  v4 = a2 & 0x8000001F;
  if ( a2 / 32 >= a1[1] )
    return 0;
  if ( v4 != 0 )
  {
    a1[1] = v3 + 1;
    *(_DWORD *)(*a1 + 4 * v3) &= ~(-1 << v4);
  }
  else
  {
    a1[1] = v3;
  }
  sub_10153BE0(a1);
  return 1;
}
