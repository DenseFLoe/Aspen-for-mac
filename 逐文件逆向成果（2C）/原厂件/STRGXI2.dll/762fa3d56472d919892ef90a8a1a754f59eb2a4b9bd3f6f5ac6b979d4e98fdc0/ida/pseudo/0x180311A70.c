// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180311A70(__int64 a1, __int64 *a2, _DWORD *a3)
{
  unsigned __int8 v4; // [rsp+40h] [rbp-1088h]
  char v5; // [rsp+41h] [rbp-1087h]
  int v6; // [rsp+44h] [rbp-1084h]
  __int64 v7[4]; // [rsp+50h] [rbp-1078h] BYREF
  _QWORD v8[4]; // [rsp+70h] [rbp-1058h] BYREF
  _BYTE v9[32]; // [rsp+90h] [rbp-1038h] BYREF
  char v10[4096]; // [rsp+B0h] [rbp-1018h] BYREF

  v4 = 0;
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, "x");
  sub_18030F880(a1, (__int64)v9, nullptr);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
  v6 = sub_180042B50(0, 0, 0, 4096, (__int64)v10, 0, 0);
  if ( a3 != nullptr )
    *a3 = v6;
  if ( v6 == 0 )
  {
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, " ");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, v10);
    v5 = sub_1802DDE30(v7, a2, v8);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, 1, 0);
    if ( v5 != 0 )
      return 1;
  }
  return v4;
}
