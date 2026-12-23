// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A6EE0(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // [rsp+20h] [rbp-58h]
  _BYTE v4[24]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[48]; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != nullptr )
  {
    v3 = 0x80004005;
    if ( byte_1804EE274 != 0 )
    {
      sub_180247F00((__int64)v4);
      sub_180295620(qword_1804EE248, (__int64)v4);
      sub_1802E7460(v5, v4);
      *a2 = sub_1802DC840(v5);
      v3 = 0;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
      sub_180249010((__int64)v4);
    }
  }
  sub_1802F1950(&unk_1804EE348);
  return v3;
}
