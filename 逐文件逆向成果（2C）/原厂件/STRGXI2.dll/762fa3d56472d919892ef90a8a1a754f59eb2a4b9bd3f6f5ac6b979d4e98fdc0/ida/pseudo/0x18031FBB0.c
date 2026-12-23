// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031FBB0(_QWORD *a1)
{
  HANDLE v1; // rax
  unsigned __int8 v3; // [rsp+20h] [rbp-E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+38h] [rbp-D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+50h] [rbp-B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+58h] [rbp-B0h]
  LPCSTR v7[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v8; // [rsp+88h] [rbp-80h]
  _BYTE v9[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v10[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v11[32]; // [rsp+D0h] [rbp-38h] BYREF

  v3 = 0;
  if ( a1[2] != 0 )
  {
    v7[2] = nullptr;
    v8 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 0, 0);
    if ( dword_1804D6604 != 0 && dword_1804D6604 != 162 )
    {
      v4 = sub_1802E6DE0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, a1);
      v6 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                   (__int64)v10,
                                                                                                   (__int64)"Global\\",
                                                                                                   (__int64)v4);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
        v6);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
        1,
        0);
    }
    else
    {
      v5 = sub_1802E6DE0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, a1);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
        v5);
      std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
    }
    if ( v8 < 0x10 )
      v1 = OpenSemaphoreA(0x1F0003u, false, (LPCSTR)v7);
    else
      v1 = OpenSemaphoreA(0x1F0003u, false, v7[0]);
    if ( v1 != nullptr )
    {
      CloseHandle(v1);
      v3 = 1;
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
  }
  return v3;
}
