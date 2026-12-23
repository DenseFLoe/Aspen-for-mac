int __cdecl sub_10167560(int a1, int a2)
{
  if ( a2 != 0 )
    *(_DWORD *)(a1 + 92) &= ~0x100u;
  else
    *(_DWORD *)(a1 + 92) |= 0x100u;
  return 1;
}
