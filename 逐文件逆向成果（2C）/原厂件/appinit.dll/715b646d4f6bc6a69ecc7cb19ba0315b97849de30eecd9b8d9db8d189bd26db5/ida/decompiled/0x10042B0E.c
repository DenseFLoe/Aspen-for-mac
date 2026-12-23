int __cdecl sub_10042B0E(unsigned int a1, char *Str2, int a3, _DWORD *a4)
{
  sub_100149D8(2, off_10405CB8[0], 10417, "Entered...");
  if ( a1 > 0x7CF || Str2 == nullptr || a4 == nullptr )
    return 2501;
  if ( *(&dword_105134A8 + a1) == nullptr )
    return 2502;
  *a4 = 0;
  return sub_100806A5((int)*(&dword_105134A8 + a1) + 20192, Str2, a3, (int)a4);
}
