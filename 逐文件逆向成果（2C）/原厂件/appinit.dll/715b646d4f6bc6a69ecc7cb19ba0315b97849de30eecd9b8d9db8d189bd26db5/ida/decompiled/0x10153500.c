int __cdecl sub_10153500(_DWORD *a1, int a2)
{
  if ( a2 < 0 || a1[1] <= a2 / 32 )
    return 0;
  else
    return (*(_DWORD *)(*a1 + 4 * (a2 / 32)) >> (a2 & 0x1F)) & 1;
}
