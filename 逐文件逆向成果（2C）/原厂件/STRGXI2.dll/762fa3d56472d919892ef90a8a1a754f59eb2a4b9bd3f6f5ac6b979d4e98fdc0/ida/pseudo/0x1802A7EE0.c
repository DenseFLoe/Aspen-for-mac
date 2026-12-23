// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A7EE0(__int64 a1, __int64 a2)
{
  unsigned int v3; // [rsp+20h] [rbp-38h]
  _BYTE v4[40]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+68h] [rbp+10h] BYREF

  v5 = a2;
  v3 = 0x80004005;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  sub_1802F0DE0(&unk_1804EE348);
  if ( (unsigned int)sub_1802DCF10(&v5, v4) != 0 && (unsigned __int8)sub_1802FBEE0(v4) != 0 )
    v3 = 0;
  sub_1802F1950(&unk_1804EE348);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  return v3;
}
