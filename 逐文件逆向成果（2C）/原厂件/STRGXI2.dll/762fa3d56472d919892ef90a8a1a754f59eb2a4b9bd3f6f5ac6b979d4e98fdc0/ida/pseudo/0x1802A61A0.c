// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A61A0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  __int64 v5; // rax
  unsigned int v7; // [rsp+20h] [rbp-68h]
  __int64 v8; // [rsp+28h] [rbp-60h]
  __int64 v9; // [rsp+30h] [rbp-58h]
  __int64 v10[4]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v11[40]; // [rsp+60h] [rbp-28h] BYREF

  v7 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != 0 && a3 != nullptr )
  {
    v8 = sub_18027E600(a2);
    if ( v8 != 0 )
    {
      v3 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802B0A00(v8);
      sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, v3);
      unknown_libname_263((__int64)v10);
      if ( (unsigned __int64)unknown_libname_263((__int64)v10) > 3 )
      {
        sub_1802E9320(v10);
        *(_BYTE *)sub_18024A1B0(v10, 0) = 65;
        *(_BYTE *)sub_18024A1B0(v10, 1) = 69;
        *(_BYTE *)sub_18024A1B0(v10, 2) = 65;
        *a3 = sub_1802DC840(v10);
        v7 = 0;
      }
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
    }
    else
    {
      v9 = sub_1802CAC60(&unk_1804EE338, a2);
      if ( v9 != 0 )
      {
        v4 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_721(v9);
        sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, v4);
        v5 = sub_1802E9320(v11);
        *a3 = sub_1802DC840(v5);
        v7 = 0;
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
      }
    }
  }
  sub_1802F1950(&unk_1804EE348);
  return v7;
}
