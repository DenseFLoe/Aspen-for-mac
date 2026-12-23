// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180248300(
        __int64 a1,
        __int128 *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  __int64 v4; // [rsp+20h] [rbp-98h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+30h] [rbp-88h]
  __int128 v6; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v7[32]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v8[56]; // [rsp+80h] [rbp-38h] BYREF

  v5 = sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, a3);
  v6 = *a2;
  v4 = sub_18024F790(v7, &v6, v5);
  sub_180248830(a1, v4);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  *(_QWORD *)a1 = &std::_System_error::`vftable';
  *(_OWORD *)(a1 + 24) = *a2;
  return a1;
}
