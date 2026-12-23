int sub_10267BE0()
{
  void *v0; // eax
  int result; // eax
  char v2; // [esp-4h] [ebp-4h]

  v2 = sub_1025FF30();
  v0 = sub_1025FF20();
  sub_1028A7A0(v0, v2);
  result = sub_10284D90() & 1;
  dword_104D39EC = result;
  return result;
}
