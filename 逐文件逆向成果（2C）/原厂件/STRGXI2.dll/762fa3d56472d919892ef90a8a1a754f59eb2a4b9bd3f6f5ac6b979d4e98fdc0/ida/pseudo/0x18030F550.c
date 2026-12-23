// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030F550(__int64 a1, __int64 a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-48h]
  char v4; // [rsp+21h] [rbp-47h]
  unsigned int v5; // [rsp+24h] [rbp-44h]
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF

  v3 = 0;
  v5 = sub_18030B800();
  sub_18030FCD0(a1, 10, 0);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, &Default);
  v4 = sub_18030F880(a1, v6, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
  if ( v4 != 0 )
    v3 = sub_180311A70(a1, a2, 0);
  sub_18030FCD0(a1, v5, 0);
  return v3;
}
