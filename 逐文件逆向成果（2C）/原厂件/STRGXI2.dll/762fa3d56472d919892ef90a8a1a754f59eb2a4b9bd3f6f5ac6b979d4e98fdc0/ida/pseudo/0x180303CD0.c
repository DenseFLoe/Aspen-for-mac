// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180303CD0(__int64 a1, __int64 *a2, _DWORD *a3)
{
  unsigned __int8 v4; // [rsp+40h] [rbp-10C8h]
  int v5; // [rsp+44h] [rbp-10C4h]
  int v6; // [rsp+48h] [rbp-10C0h]
  _BYTE v7[16]; // [rsp+68h] [rbp-10A0h] BYREF
  __int64 v8; // [rsp+78h] [rbp-1090h]
  __int64 v9; // [rsp+80h] [rbp-1088h]
  _BYTE v10[32]; // [rsp+88h] [rbp-1080h] BYREF
  _QWORD v11[4]; // [rsp+A8h] [rbp-1060h] BYREF
  __int64 v12[5]; // [rsp+C8h] [rbp-1040h] BYREF
  char v13[4096]; // [rsp+F0h] [rbp-1018h] BYREF

  v4 = 0;
  v13[0] = 0;
  v8 = 0;
  v9 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 0, 0);
  v6 = (char)sub_180307150(a1, v7, 0);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, "x");
  sub_18030F880(a1, v10, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, 1, 0);
  v5 = sub_180042B50(0, 0, 0, 4096, (__int64)v13, 0, 0);
  if ( a3 != nullptr )
    *a3 = v5;
  if ( v5 == 0 )
  {
    v13[4095] = 0;
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, " ,\t\n");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, v13);
    v4 = sub_1802DDE30(v12, a2, v11);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, 1, 0);
  }
  if ( v6 != 0 )
    sub_18030F880(a1, v7, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
  return v4;
}
