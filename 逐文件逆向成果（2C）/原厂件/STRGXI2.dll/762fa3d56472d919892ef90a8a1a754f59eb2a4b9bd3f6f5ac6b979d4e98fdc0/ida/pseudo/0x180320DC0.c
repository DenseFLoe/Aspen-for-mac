// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180320DC0(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        unsigned int a2,
        __int64 a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-E8h]
  void *v5; // [rsp+30h] [rbp-D8h]
  _QWORD v6[5]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v7[96]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v8[16]; // [rsp+E0h] [rbp-28h] BYREF

  v4 = 0;
  if ( a2 != 0 )
  {
    v5 = operator new((int)a2);
    v6[2] = 0;
    v6[3] = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 0, 0);
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
      a1,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)sub_180321580(v6, v5, a2) != 0 )
    {
      sub_1803371C0(v7);
      sub_1803375B0(v7, v5, a2);
      sub_180336DA0(v8, v7);
      sub_180321F30(v8, a3);
      v4 = 1;
    }
    j_free(v5);
  }
  std::string::_Tidy(a1, 1, 0);
  return v4;
}
