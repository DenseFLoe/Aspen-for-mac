int __cdecl sub_101991B0(int a1)
{
  int v1; // ecx

  v1 = *(_DWORD *)(a1 + 128);
  if ( (v1 & 2) != 0 && (*(_BYTE *)(a1 + 132) & 4) == 0 )
    return 0;
  if ( (v1 & 1) != 0 )
    return (v1 & 0x10) != 0;
  if ( (v1 & 0x2040) == 0x2040 )
    return 3;
  if ( (*(_DWORD *)(a1 + 128) & 2) != 0 )
    return 4;
  if ( (v1 & 8) != 0 && (*(_BYTE *)(a1 + 140) & 7) != 0 )
    return 5;
  else
    return 0;
}
