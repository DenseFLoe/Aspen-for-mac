BOOL __cdecl sub_101ED710(int a1)
{
  return *(_DWORD *)a1 == 0
      && *(_BYTE *)(a1 + 40) == 4
      && (*(_BYTE *)(a1 + 41) == 1 || *(_BYTE *)(a1 + 41) == 3)
      && *(_DWORD *)(a1 + 44) != 0
      && *(_DWORD *)(a1 + 48) != 0;
}
