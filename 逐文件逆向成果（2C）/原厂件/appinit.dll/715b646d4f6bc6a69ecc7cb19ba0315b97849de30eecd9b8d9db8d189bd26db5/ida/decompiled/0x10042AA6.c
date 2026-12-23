int __cdecl sub_10042AA6(unsigned int a1, char *Str2, _DWORD *a3)
{
  sub_100149D8(2, off_10405CC0[0], 10300, "Entered...");
  if ( a1 > 0x7CF || Str2 == nullptr || a3 == nullptr )
    return 2501;
  if ( *(&dword_105134A8 + a1) == nullptr )
    return 2502;
  *a3 = 0;
  return sub_10082004((int)*(&dword_105134A8 + a1) + 20192, Str2, (int)a3);
}
