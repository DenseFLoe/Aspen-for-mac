int sub_1015E0A0()
{
  int result; // eax

  sub_101F47F0();
  dword_1053E1CC = sub_10154840(sub_1015E160, (int (__cdecl *)(const char *, const char *))sub_1015E100);
  dword_1053E1D0 = sub_10147FF0();
  result = sub_101F47F0();
  if ( dword_1053E1CC == nullptr || (dword_1053E1D8 = 1, dword_1053E1D0 == nullptr) )
    dword_1053E1D8 = 0;
  return result;
}
