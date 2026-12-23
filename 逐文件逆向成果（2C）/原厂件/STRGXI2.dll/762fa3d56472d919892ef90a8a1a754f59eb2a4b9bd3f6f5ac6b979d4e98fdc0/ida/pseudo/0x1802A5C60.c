// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A5C60(__int64 a1, int a2, _QWORD *a3)
{
  _BYTE v4[4]; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v5; // [rsp+24h] [rbp-64h]
  unsigned int *v6; // [rsp+28h] [rbp-60h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+30h] [rbp-58h]
  _BYTE v8[32]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v9; // [rsp+58h] [rbp-30h]
  _BYTE v10[40]; // [rsp+60h] [rbp-28h] BYREF

  v9 = -2;
  v5 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != 0 && a3 != nullptr )
  {
    v6 = (unsigned int *)sub_18024BAA0((__int64)&unk_1804EDD60, a2);
    if ( v6 != nullptr )
    {
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
        (const char *)&unk_1803DA777);
      unknown_libname_832(v4);
      sub_18030B5F0(v4, v8, v6[68], 0);
      if ( unknown_libname_263((__int64)v8) == 0 )
      {
        v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(*(__int64 (__fastcall **)(unsigned int *, _BYTE *))(*(_QWORD *)v6 + 24LL))(
                                                                                                     v6,
                                                                                                     v10);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
          v7);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
      }
      if ( unknown_libname_263((__int64)v8) != 0 )
        *a3 = sub_1802DC840(v8);
      v5 = 0;
      sub_1802FEDF0(v4);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
    }
    else
    {
      v5 = 1;
    }
  }
  sub_1802F1950(&unk_1804EE348);
  return v5;
}
