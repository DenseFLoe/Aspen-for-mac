int __cdecl sub_101DF810(int a1, int a2, char a3)
{
  int result; // eax

  sub_101990E0(a2, -1, 0);
  if ( (a3 & 4) != 0 )
    return 3;
  result = 1;
  if ( (*(_DWORD *)(a2 + 128) & 0x2000) == 0 )
    return 3;
  return result;
}
