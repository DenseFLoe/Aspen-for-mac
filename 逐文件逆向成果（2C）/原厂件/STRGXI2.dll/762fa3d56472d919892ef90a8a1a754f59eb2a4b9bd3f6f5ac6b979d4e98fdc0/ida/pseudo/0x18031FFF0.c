// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031FFF0(_QWORD *a1, unsigned int a2)
{
  HANDLE v2; // rax
  HANDLE v3; // rax
  HANDLE SemaphoreA; // rax
  unsigned __int8 v6; // [rsp+20h] [rbp-118h]
  unsigned int lReleaseCount; // [rsp+24h] [rbp-114h]
  HANDLE hHandle; // [rsp+28h] [rbp-110h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+48h] [rbp-F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+60h] [rbp-D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+68h] [rbp-D0h]
  struct _SECURITY_ATTRIBUTES SemaphoreAttributes; // [rsp+90h] [rbp-A8h] BYREF
  LPCSTR v13[3]; // [rsp+A8h] [rbp-90h] BYREF
  unsigned __int64 v14; // [rsp+C0h] [rbp-78h]
  _BYTE v15[32]; // [rsp+C8h] [rbp-70h] BYREF
  _BYTE v16[32]; // [rsp+E8h] [rbp-50h] BYREF
  _BYTE v17[32]; // [rsp+108h] [rbp-30h] BYREF

  v6 = 0;
  if ( a1[2] != 0 && a2 != 0 )
  {
    v13[2] = nullptr;
    v14 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 0, 0);
    if ( dword_1804D6604 != 0 && dword_1804D6604 != 162 )
    {
      v9 = sub_1802E6DE0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, a1);
      v11 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                    (__int64)v16,
                                                                                                    (__int64)"Global\\",
                                                                                                    (__int64)v9);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        v11);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
        1,
        0);
    }
    else
    {
      v10 = sub_1802E6DE0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, a1);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        v10);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
        1,
        0);
    }
    if ( v14 < 0x10 )
      v2 = OpenSemaphoreA(0x1F0003u, false, (LPCSTR)v13);
    else
      v2 = OpenSemaphoreA(0x1F0003u, false, v13[0]);
    hHandle = v2;
    if ( v2 == nullptr )
    {
      if ( (unsigned __int8)sub_180320330(&SemaphoreAttributes) != 0 )
      {
        if ( v14 < 0x10 )
          v3 = CreateSemaphoreA(&SemaphoreAttributes, 0xFFFFFFF, 0xFFFFFFF, (LPCSTR)v13);
        else
          v3 = CreateSemaphoreA(&SemaphoreAttributes, 0xFFFFFFF, 0xFFFFFFF, v13[0]);
        hHandle = v3;
      }
      else
      {
        if ( v14 < 0x10 )
          SemaphoreA = CreateSemaphoreA(nullptr, 0xFFFFFFF, 0xFFFFFFF, (LPCSTR)v13);
        else
          SemaphoreA = CreateSemaphoreA(nullptr, 0xFFFFFFF, 0xFFFFFFF, v13[0]);
        hHandle = SemaphoreA;
      }
    }
    if ( hHandle != nullptr )
    {
      for ( lReleaseCount = 0; lReleaseCount < a2; ++lReleaseCount )
      {
        v6 = 1;
        if ( WaitForSingleObject(hHandle, 0) == 258 )
        {
          if ( lReleaseCount != 0 )
            ReleaseSemaphore(hHandle, lReleaseCount, nullptr);
          v6 = 0;
          break;
        }
      }
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 1, 0);
  }
  return v6;
}
