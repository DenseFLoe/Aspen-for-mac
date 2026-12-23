// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180303A00(__int64 a1, _QWORD *a2, __int64 *a3, __int64 *a4, _DWORD *a5)
{
  int v5; // eax
  unsigned __int8 v7; // [rsp+40h] [rbp-10E8h]
  __int64 v8; // [rsp+48h] [rbp-10E0h]
  int v9; // [rsp+50h] [rbp-10D8h]
  _BYTE v10[16]; // [rsp+88h] [rbp-10A0h] BYREF
  __int64 v11; // [rsp+98h] [rbp-1090h]
  __int64 v12; // [rsp+A0h] [rbp-1088h]
  __int64 v13[4]; // [rsp+A8h] [rbp-1080h] BYREF
  _QWORD v14[4]; // [rsp+C8h] [rbp-1060h] BYREF
  _BYTE v15[40]; // [rsp+E8h] [rbp-1040h] BYREF
  char v16[4096]; // [rsp+110h] [rbp-1018h] BYREF

  v7 = 0;
  v16[0] = 0;
  v11 = 0;
  v12 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, 0, 0);
  v9 = (char)sub_180307150(a1, v10, 0);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, "x");
  sub_18030F880(a1, v15, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, 1, 0);
  if ( (unsigned __int64)a3[3] < 0x10 )
    LODWORD(v8) = (_DWORD)a3;
  else
    v8 = *a3;
  if ( a2[3] < 0x10u )
    v5 = sub_180042B50((int)a2, v8, 0, 4096, (__int64)v16, 0, 0);
  else
    v5 = sub_180042B50(*a2, v8, 0, 4096, (__int64)v16, 0, 0);
  if ( a5 != nullptr )
    *a5 = v5;
  if ( v5 == 0 )
  {
    v16[4095] = 0;
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14, " ,\t\n");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, v16);
    v7 = sub_1802DDE30(v13, a4, v14);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14, 1, 0);
  }
  if ( v9 != 0 )
    sub_18030F880(a1, v10, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, 1, 0);
  return v7;
}
