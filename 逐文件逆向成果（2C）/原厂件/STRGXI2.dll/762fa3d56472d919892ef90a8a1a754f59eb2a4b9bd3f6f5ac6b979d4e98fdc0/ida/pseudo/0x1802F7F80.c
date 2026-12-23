// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802F7F80(int *a1)
{
  int v1; // eax
  int v2; // eax
  int v3; // eax
  unsigned __int8 v5; // [rsp+20h] [rbp-118h]
  char v6; // [rsp+21h] [rbp-117h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+48h] [rbp-F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+60h] [rbp-D8h]
  _BYTE v9[32]; // [rsp+88h] [rbp-B0h] BYREF
  _BYTE v10[32]; // [rsp+A8h] [rbp-90h] BYREF
  const char *v11[3]; // [rsp+C8h] [rbp-70h] BYREF
  unsigned __int64 v12; // [rsp+E0h] [rbp-58h]
  const char *v13[3]; // [rsp+E8h] [rbp-50h] BYREF
  unsigned __int64 v14; // [rsp+100h] [rbp-38h]
  _BYTE v15[32]; // [rsp+108h] [rbp-30h] BYREF

  v5 = 0;
  *a1 = 0;
  if ( !sub_1802F4DA0((__int64)&unk_18054B620) )
  {
    sub_1802F4560(
      (__int64)&unk_18054B620,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
      (__int64)&unk_18054B2A8);
    if ( v11[2] != nullptr )
    {
      if ( v12 < 0x10 )
        v1 = sscanf((const char *const)v11, "%d", a1);
      else
        v1 = sscanf(v11[0], "%d", a1);
      if ( v1 != 0 && *a1 != 0 )
      {
        v5 = 1;
      }
      else
      {
        if ( v12 < 0x10 )
          v2 = atoi((const char *)v11);
        else
          v2 = atoi(v11[0]);
        *a1 = v2;
        if ( *a1 != 0 )
          v5 = 1;
      }
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, 1, 0);
  }
  if ( v5 == 0 )
  {
    v13[2] = nullptr;
    v14 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 0, 0);
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
      "commute.dat");
    v6 = sub_1802E7BC0(
           (__int64)v15,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, 1, 0);
    if ( v6 != 0 )
    {
      v3 = v14 < 0x10 ? sscanf((const char *const)v13, "%lx", a1) : sscanf(v13[0], "%lx", a1);
      if ( v3 != 0 )
        v5 = 1;
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 1, 0);
  }
  if ( v5 != 0 && *a1 != 0 && (*a1 | 0x3394) != 0x3394 )
  {
    v7 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
           "SLMLog: set lock_mask = 0");
    sub_1802E9DE0(v7);
    *a1 = 0;
    v5 = 0;
  }
  if ( byte_18054B061 != 0 )
  {
    v8 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
           "SLMLog: Locked to VLS_LOCK_UUID^VLS_LOCK_ETHERNET for virtual machine");
    sub_1802E9DE0(v8);
    *a1 = 8208;
  }
  return v5;
}
