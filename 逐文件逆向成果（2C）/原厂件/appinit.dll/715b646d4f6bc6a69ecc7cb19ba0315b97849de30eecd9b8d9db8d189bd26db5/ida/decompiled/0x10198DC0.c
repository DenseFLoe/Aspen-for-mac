int __cdecl sub_10198DC0(int a1, int a2, int a3)
{
  int v3; // eax
  int result; // eax

  v3 = *(_DWORD *)(a2 + 128);
  if ( (v3 & 4) != 0 && (*(_BYTE *)(a2 + 136) & 2) == 0 )
    return 0;
  if ( a3 != 0 )
  {
    result = sub_101991B0(a2);
    if ( result == 0 || result == 5 && (*(_BYTE *)(a2 + 140) & 4) == 0 )
      return 0;
  }
  else
  {
    return ((v3 & 2) == 0 || (*(_BYTE *)(a2 + 132) & 0x88) != 0) && ((v3 & 8) == 0 || *(char *)(a2 + 140) < 0);
  }
  return result;
}
