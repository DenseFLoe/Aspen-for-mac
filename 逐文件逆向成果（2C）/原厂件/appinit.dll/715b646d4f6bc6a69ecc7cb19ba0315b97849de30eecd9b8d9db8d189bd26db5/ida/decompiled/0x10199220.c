int __cdecl sub_10199220(int a1, int a2)
{
  int v2; // eax
  int result; // eax
  int v4; // eax

  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 4) != 0 && (*(_BYTE *)(a1 + 136) & 4) == 0 )
    return 0;
  if ( a2 != 0 )
  {
    result = sub_101991B0(a1);
    if ( result == 0 || result == 5 && (*(_BYTE *)(a1 + 140) & 2) == 0 )
      return 0;
  }
  else
  {
    if ( (v2 & 8) == 0 )
      return 1;
    v4 = *(_DWORD *)(a1 + 140);
    if ( (v4 & 0x20) != 0 )
      return 1;
    else
      return ((unsigned __int8)v4 >> 6) & 2;
  }
  return result;
}
