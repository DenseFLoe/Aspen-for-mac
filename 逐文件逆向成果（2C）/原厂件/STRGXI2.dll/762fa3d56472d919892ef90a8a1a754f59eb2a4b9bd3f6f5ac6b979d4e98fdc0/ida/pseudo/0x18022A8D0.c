// Hidden C++ exception states: #wind=1
int sub_18022A8D0()
{
  _BYTE v1[48]; // [rsp+28h] [rbp-30h] BYREF

  sub_180234B70(v1, "Flag:LSHost");
  sub_180294B40(&unk_1804ED7F8, v1);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v1);
  return atexit(sub_1803C6E50);
}
