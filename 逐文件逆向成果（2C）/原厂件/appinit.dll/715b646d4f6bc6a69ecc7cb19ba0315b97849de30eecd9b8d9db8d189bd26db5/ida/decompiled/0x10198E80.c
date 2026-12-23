int __cdecl sub_10198E80(int a1, int a2, int a3)
{
  int result; // eax

  result = sub_10198E20(a1, a2, a3);
  if ( result != 0 && a3 == 0 && (*(_BYTE *)(a2 + 128) & 2) != 0 && (*(_BYTE *)(a2 + 132) & 0x20) == 0 )
    return 0;
  return result;
}
