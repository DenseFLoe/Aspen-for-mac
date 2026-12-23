// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031F9A0(_QWORD *a1, LONG a2, _DWORD *a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-E8h]
  int PreviousCount; // [rsp+24h] [rbp-E4h] BYREF
  LPCSTR lpName; // [rsp+28h] [rbp-E0h]
  HANDLE hSemaphore; // [rsp+30h] [rbp-D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+38h] [rbp-D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+40h] [rbp-C8h]
  __int64 v10; // [rsp+48h] [rbp-C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+50h] [rbp-B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+58h] [rbp-B0h]
  __int64 v13; // [rsp+60h] [rbp-A8h]
  _QWORD v14[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v15; // [rsp+88h] [rbp-80h]
  _BYTE v16[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v17[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v18[32]; // [rsp+D0h] [rbp-38h] BYREF

  v13 = -2;
  v4 = 0;
  v10 = a1[2];
  if ( v10 != 0 && a2 != 0 )
  {
    v14[2] = 0;
    v15 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14, 0, 0);
    if ( dword_1804D6604 != 0 && dword_1804D6604 != 162 )
    {
      v9 = sub_1802E6DE0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18, a1);
      v8 = v9;
      v12 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                    (__int64)v17,
                                                                                                    (__int64)"Global\\",
                                                                                                    (__int64)v9);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
        v12);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
        1,
        0);
    }
    else
    {
      v11 = sub_1802E6DE0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16, a1);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
        v11);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
        1,
        0);
    }
    if ( v15 < 0x10 )
      lpName = (LPCSTR)v14;
    else
      lpName = (LPCSTR)v14[0];
    hSemaphore = OpenSemaphoreA(0x1F0003u, false, lpName);
    if ( hSemaphore != nullptr )
    {
      PreviousCount = 0;
      if ( ReleaseSemaphore(hSemaphore, a2, &PreviousCount) )
      {
        if ( a3 != nullptr )
          *a3 = PreviousCount - 1;
        v4 = 1;
      }
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14, 1, 0);
  }
  return v4;
}
