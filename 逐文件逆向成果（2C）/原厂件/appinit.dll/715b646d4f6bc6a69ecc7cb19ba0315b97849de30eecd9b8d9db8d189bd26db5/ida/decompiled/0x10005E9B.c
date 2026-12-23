int __cdecl sub_10005E9B(int a1)
{
  if ( a1 == 0 )
    return 11;
  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_BYTE *)(a1 + 72) = 0;
  *(_BYTE *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 200) = 0;
  *(_BYTE *)(a1 + 373) = 0;
  *(_DWORD *)(a1 + 204) = 0;
  *(_BYTE *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 272) = 0;
  *(_BYTE *)(a1 + 280) = 0;
  *(_BYTE *)(a1 + 437) = 0;
  *(_BYTE *)(a1 + 1462) = 0;
  memset((void *)(a1 + 305), 0, 0x44u);
  *(_DWORD *)(a1 + 276) = 0;
  return 0;
}
