__int64 __fastcall sub_1802A25B0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  _BYTE v4[4]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v5; // [rsp+24h] [rbp-34h]
  _BYTE v6[48]; // [rsp+28h] [rbp-30h] BYREF

  v5 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a3 != nullptr )
  {
    sub_1803293F0(v4);
    sub_1803304B0(v4, v6, a2);
    *a3 = sub_1802DC840(v6);
    v5 = 0;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
    sub_180329430(v4);
  }
  sub_1802F1950(&unk_1804EE348);
  return v5;
}
