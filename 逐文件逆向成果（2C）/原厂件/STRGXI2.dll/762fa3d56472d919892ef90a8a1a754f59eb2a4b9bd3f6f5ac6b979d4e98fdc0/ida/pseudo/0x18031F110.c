// Hidden C++ exception states: #wind=3
struct _RTL_CRITICAL_SECTION *__fastcall sub_18031F110(struct _RTL_CRITICAL_SECTION *a1, _QWORD *a2, LONG a3)
{
  struct _RTL_CRITICAL_SECTION_DEBUG *v3; // rax
  struct _RTL_CRITICAL_SECTION_DEBUG *v4; // rax
  struct _RTL_CRITICAL_SECTION_DEBUG *SemaphoreA; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+38h] [rbp-F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+40h] [rbp-E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+50h] [rbp-D8h]
  struct _SECURITY_ATTRIBUTES SemaphoreAttributes; // [rsp+78h] [rbp-B0h] BYREF
  LPCSTR v11[3]; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+A8h] [rbp-80h]
  _BYTE v13[32]; // [rsp+B0h] [rbp-78h] BYREF
  _BYTE v14[32]; // [rsp+D0h] [rbp-58h] BYREF
  _BYTE v15[32]; // [rsp+F0h] [rbp-38h] BYREF

  unknown_libname_829(a1);
  a1[1].DebugInfo = nullptr;
  sub_1802F0DE0(a1);
  ++dword_18054D390;
  if ( a3 != 0 && a1[1].DebugInfo == nullptr )
  {
    v11[2] = nullptr;
    v12 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, 0, 0);
    if ( dword_1804D6604 != 0 && dword_1804D6604 != 162 )
    {
      v8 = sub_1802E6DE0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, a2);
      v9 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                   (__int64)v14,
                                                                                                   (__int64)"Global\\",
                                                                                                   (__int64)v8);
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
      v7 = sub_1802E6DE0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, a2);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
        v7);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        1,
        0);
    }
    if ( v12 < 0x10 )
      v3 = (struct _RTL_CRITICAL_SECTION_DEBUG *)OpenSemaphoreA(0x1F0003u, false, (LPCSTR)v11);
    else
      v3 = (struct _RTL_CRITICAL_SECTION_DEBUG *)OpenSemaphoreA(0x1F0003u, false, v11[0]);
    a1[1].DebugInfo = v3;
    if ( a1[1].DebugInfo == nullptr )
    {
      if ( (unsigned __int8)sub_180320330(&SemaphoreAttributes) != 0 )
      {
        if ( v12 < 0x10 )
          v4 = (struct _RTL_CRITICAL_SECTION_DEBUG *)CreateSemaphoreA(&SemaphoreAttributes, a3, a3, (LPCSTR)v11);
        else
          v4 = (struct _RTL_CRITICAL_SECTION_DEBUG *)CreateSemaphoreA(&SemaphoreAttributes, a3, a3, v11[0]);
        a1[1].DebugInfo = v4;
      }
      else
      {
        if ( v12 < 0x10 )
          SemaphoreA = (struct _RTL_CRITICAL_SECTION_DEBUG *)CreateSemaphoreA(nullptr, a3, a3, (LPCSTR)v11);
        else
          SemaphoreA = (struct _RTL_CRITICAL_SECTION_DEBUG *)CreateSemaphoreA(nullptr, a3, a3, v11[0]);
        a1[1].DebugInfo = SemaphoreA;
      }
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, 1, 0);
  }
  sub_1802F1950(a1);
  return a1;
}
