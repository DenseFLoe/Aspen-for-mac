// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180309B40(__int64 a1, __int64 a2, void ***a3, _DWORD *a4)
{
  unsigned __int8 v5; // [rsp+30h] [rbp-E08h]
  bool v6; // [rsp+31h] [rbp-E07h]
  int v7; // [rsp+34h] [rbp-E04h]
  int v8; // [rsp+38h] [rbp-E00h]
  void **v9; // [rsp+60h] [rbp-DD8h]
  _QWORD v10[2]; // [rsp+68h] [rbp-DD0h] BYREF
  _BYTE v11[16]; // [rsp+78h] [rbp-DC0h] BYREF
  _BYTE v12[32]; // [rsp+88h] [rbp-DB0h] BYREF
  _BYTE v13[40]; // [rsp+A8h] [rbp-D90h] BYREF
  __int64 v14[426]; // [rsp+D0h] [rbp-D68h] BYREF

  v10[1] = -2;
  v5 = 0;
  if ( *(_QWORD *)(a2 + 16) != 0 && (unsigned __int8)sub_18030F880(a1, a2, 0) != 0 )
  {
    memset(v14, 0, 0xD45u);
    LODWORD(v14[0]) = 3397;
    v8 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = sub_180019890(nullptr, nullptr, v8++, 0, (__int64)v14);
        if ( v7 != 0 )
          break;
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
          (const char *)&v14[8] + 4);
        v9 = *a3;
        v6 = v9 == (void **)*sub_180299A40(a3, v10, (__int64)v12);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
          1,
          0);
        if ( v6 )
        {
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
            (const char *)&v14[8] + 4);
          sub_180297050((__int64 *)a3, (__int64)v11, 0, (__int64)v13, byte_18054B702);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
            1,
            0);
        }
      }
      if ( v7 == 18 || v7 == 10 )
        break;
      if ( a4 != nullptr )
        *a4 = v7;
    }
    if ( a4 != nullptr )
      *a4 = 18;
    return 1;
  }
  return v5;
}
