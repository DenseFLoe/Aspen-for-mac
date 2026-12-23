// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802A3100(__int64 a1, _QWORD *a2)
{
  _BYTE v3[4]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v4; // [rsp+24h] [rbp-54h]
  __int64 v5; // [rsp+28h] [rbp-50h]
  _BYTE v6[24]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[48]; // [rsp+48h] [rbp-30h] BYREF

  v5 = -2;
  v4 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != nullptr )
  {
    v4 = 1;
    sub_180247F00((__int64)v6);
    unknown_libname_832(v3);
    if ( (unsigned __int8)sub_180311A70(v3, v6, 0) != 0 )
    {
      sub_1802DCCA0(v6);
      sub_1802E7460(v7, v6);
      *a2 = sub_1802DC840(v7);
      v4 = 0;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
    }
    sub_1802FEDF0(v3);
    sub_180249010((__int64)v6);
  }
  sub_1802F1950(&unk_1804EE348);
  return v4;
}
