int __cdecl sub_1004249D(unsigned int a1, int a2, _DWORD *a3)
{
  sub_100149D8(2, off_10405CBC[0], 10335, "Entered...");
  if ( a1 > 0x7CF || a3 == nullptr )
    return 2501;
  if ( *(&dword_105134A8 + a1) == nullptr )
    return 2502;
  *a3 = 0;
  return sub_10082358((char *)*(&dword_105134A8 + a1) + 20192, a2, a3);
}
