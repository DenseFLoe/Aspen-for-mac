// Hidden C++ exception states: #wind=3
struct _RTL_CRITICAL_SECTION *__fastcall sub_18031F410(struct _RTL_CRITICAL_SECTION *a1, _QWORD *a2, LONG a3, LONG a4)
{
  struct _RTL_CRITICAL_SECTION_DEBUG *v4; // rax
  struct _RTL_CRITICAL_SECTION_DEBUG *v5; // rax
  struct _RTL_CRITICAL_SECTION_DEBUG *SemaphoreA; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+38h] [rbp-F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+40h] [rbp-E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+50h] [rbp-D8h]
  struct _SECURITY_ATTRIBUTES SemaphoreAttributes; // [rsp+78h] [rbp-B0h] BYREF
  LPCSTR v12[3]; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v13; // [rsp+A8h] [rbp-80h]
  _BYTE v14[32]; // [rsp+B0h] [rbp-78h] BYREF
  _BYTE v15[32]; // [rsp+D0h] [rbp-58h] BYREF
  _BYTE v16[32]; // [rsp+F0h] [rbp-38h] BYREF

  unknown_libname_829(a1);
  a1[1].DebugInfo = nullptr;
  sub_1802F0DE0(a1);
  ++dword_18054D390;
  if ( a4 != 0 && a1[1].DebugInfo == nullptr )
  {
    v12[2] = nullptr;
    v13 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, 0, 0);
    if ( dword_1804D6604 != 0 && dword_1804D6604 != 162 )
    {
      v9 = sub_1802E6DE0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16, a2);
      v10 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                    (__int64)v15,
                                                                                                    (__int64)"Global\\",
                                                                                                    (__int64)v9);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
        v10);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
        1,
        0);
    }
    else
    {
      v8 = sub_1802E6DE0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14, a2);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
        v8);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
        1,
        0);
    }
    if ( v13 < 0x10 )
      v4 = (struct _RTL_CRITICAL_SECTION_DEBUG *)OpenSemaphoreA(0x1F0003u, false, (LPCSTR)v12);
    else
      v4 = (struct _RTL_CRITICAL_SECTION_DEBUG *)OpenSemaphoreA(0x1F0003u, false, v12[0]);
    a1[1].DebugInfo = v4;
    if ( a1[1].DebugInfo == nullptr )
    {
      if ( (unsigned __int8)sub_180320330(&SemaphoreAttributes) != 0 )
      {
        if ( v13 < 0x10 )
          v5 = (struct _RTL_CRITICAL_SECTION_DEBUG *)CreateSemaphoreA(&SemaphoreAttributes, a3, a4, (LPCSTR)v12);
        else
          v5 = (struct _RTL_CRITICAL_SECTION_DEBUG *)CreateSemaphoreA(&SemaphoreAttributes, a3, a4, v12[0]);
        a1[1].DebugInfo = v5;
      }
      else
      {
        if ( v13 < 0x10 )
          SemaphoreA = (struct _RTL_CRITICAL_SECTION_DEBUG *)CreateSemaphoreA(nullptr, a3, a4, (LPCSTR)v12);
        else
          SemaphoreA = (struct _RTL_CRITICAL_SECTION_DEBUG *)CreateSemaphoreA(nullptr, a3, a4, v12[0]);
        a1[1].DebugInfo = SemaphoreA;
      }
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, 1, 0);
  }
  sub_1802F1950(a1);
  return a1;
}
