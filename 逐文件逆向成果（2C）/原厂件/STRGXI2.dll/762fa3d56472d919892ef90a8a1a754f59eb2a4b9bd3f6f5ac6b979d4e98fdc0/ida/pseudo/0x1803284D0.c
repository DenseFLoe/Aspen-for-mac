// Hidden C++ exception states: #wind=1
void __fastcall sub_1803284D0(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // [rsp+30h] [rbp-58h]
  __int64 v4; // [rsp+38h] [rbp-50h]
  _BYTE v5[40]; // [rsp+48h] [rbp-40h] BYREF

  v4 = (a2 - a1) / 40;
  v3 = v4 / 2;
  while ( v3 > 0 )
  {
    --v3;
    sub_1803292F0(v5, 40 * v3 + a1);
    sub_180328050(a1, v3, v4, (__int64)v5, a3);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 1, 0);
  }
}
