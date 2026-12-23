int __cdecl sub_10198EC0(int a1, int a2, int a3)
{
  int result; // eax

  result = sub_10199220(a2, a3);
  if ( result != 0 && a3 == 0 && (*(_BYTE *)(a2 + 128) & 2) != 0 && (*(_BYTE *)(a2 + 132) & 0xC0) == 0 )
    return 0;
  return result;
}
