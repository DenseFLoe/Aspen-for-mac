// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A75E0(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // [rsp+20h] [rbp-38h]
  _BYTE v4[40]; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != nullptr )
  {
    v3 = 0x80004005;
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
    if ( (unsigned __int8)sub_1802E3EC0(v4) != 0 )
    {
      *a2 = sub_1802DC840(v4);
      v3 = 0;
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  }
  sub_1802F1950(&unk_1804EE348);
  return v3;
}
