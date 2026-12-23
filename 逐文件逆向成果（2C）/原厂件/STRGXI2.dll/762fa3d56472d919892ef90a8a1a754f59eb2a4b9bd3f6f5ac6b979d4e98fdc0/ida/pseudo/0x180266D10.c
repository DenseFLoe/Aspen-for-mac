__int64 __fastcall sub_180266D10(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rax
  struct tm *v3; // rax
  __time64_t v4[2]; // [rsp+28h] [rbp-C0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+38h] [rbp-B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+40h] [rbp-A8h]
  __int64 v7; // [rsp+48h] [rbp-A0h]
  _BYTE *v8; // [rsp+50h] [rbp-98h]
  _BYTE *v9; // [rsp+58h] [rbp-90h]
  __int64 v10; // [rsp+60h] [rbp-88h]
  _BYTE *v11; // [rsp+68h] [rbp-80h]
  __int64 v12; // [rsp+70h] [rbp-78h]
  _BYTE v13[8]; // [rsp+78h] [rbp-70h] BYREF
  _BYTE v14[32]; // [rsp+80h] [rbp-68h] BYREF
  _BYTE v15[32]; // [rsp+A0h] [rbp-48h] BYREF
  _BYTE v16[40]; // [rsp+C0h] [rbp-28h] BYREF

  v12 = -2;
  try
  {
    result = unknown_libname_263(a1 + 288);
    if ( result != 0 )
    {
      v8 = v14;
      v5 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
             "SLMLOG: Entering UpdateGraceLicStatusFile()");
      sub_1802E9DE0(v5);
      sub_1802F0DE0(a1 + 568);
      v9 = v13;
      v2 = sub_1802516D0((__int64 *)(a1 + 288));
      v7 = sub_1802744F0(v13, v2);
      sub_180278BB0(a1 + 608, v7);
      v11 = v15;
      v10 = sub_180243F70((__int64)v15, "SLMLOG: UpdateGraceLicStatusFile() SetLastGoodServer:", a1 + 800);
      sub_1802E9DE0(v10);
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 800),
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 288));
      v4[0] = sub_180260870(nullptr);
      v3 = sub_180260830(v4);
      sub_180278D10(a1 + 608, v3);
      if ( (unsigned __int8)sub_180277E50(a1 + 608) == 0 )
        sub_180277E80(a1 + 608);
      sub_1802F1950(a1 + 568);
      v4[1] = (__time64_t)v16;
      v6 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
             "SLMLOG: Exiting UpdateGraceLicStatusFile()");
      result = sub_1802E9DE0(v6);
    }
  }
  catch ( ... )
  {
  }
  return result;
}
