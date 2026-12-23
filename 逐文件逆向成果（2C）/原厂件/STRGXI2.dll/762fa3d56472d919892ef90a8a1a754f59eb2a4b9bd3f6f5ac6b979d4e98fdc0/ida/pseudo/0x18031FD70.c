// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031FD70(_QWORD *a1)
{
  int PreviousCount; // [rsp+20h] [rbp-E8h] BYREF
  HANDLE hSemaphore; // [rsp+28h] [rbp-E0h]
  LPCSTR lpName; // [rsp+30h] [rbp-D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+38h] [rbp-D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+40h] [rbp-C8h]
  __int64 v7; // [rsp+48h] [rbp-C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+50h] [rbp-B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+58h] [rbp-B0h]
  __int64 v10; // [rsp+60h] [rbp-A8h]
  _QWORD v11[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+88h] [rbp-80h]
  _BYTE v13[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v14[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v15[32]; // [rsp+D0h] [rbp-38h] BYREF

  v10 = -2;
  PreviousCount = 0;
  v7 = a1[2];
  if ( v7 != 0 )
  {
    v11[2] = 0;
    v12 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, 0, 0);
    if ( dword_1804D6604 != 0 && dword_1804D6604 != 162 )
    {
      v6 = sub_1802E6DE0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, a1);
      v5 = v6;
      v9 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                   (__int64)v14,
                                                                                                   (__int64)"Global\\",
                                                                                                   (__int64)v6);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
        v9);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
        1,
        0);
    }
    else
    {
      v8 = sub_1802E6DE0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, a1);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
        v8);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        1,
        0);
    }
    if ( v12 < 0x10 )
      lpName = (LPCSTR)v11;
    else
      lpName = (LPCSTR)v11[0];
    hSemaphore = OpenSemaphoreA(0x1F0003u, false, lpName);
    if ( hSemaphore != nullptr )
    {
      if ( ReleaseSemaphore(hSemaphore, 1, &PreviousCount) )
        WaitForSingleObject(hSemaphore, 0);
      CloseHandle(hSemaphore);
      if ( PreviousCount != 0 )
        PreviousCount = 0xFFFFFFF - PreviousCount;
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, 1, 0);
  }
  return (unsigned int)PreviousCount;
}
