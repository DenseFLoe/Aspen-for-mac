// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1802DD030(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  bool v2; // [rsp+20h] [rbp-158h]
  unsigned __int8 v3; // [rsp+21h] [rbp-157h]
  char v4[8]; // [rsp+28h] [rbp-150h] BYREF
  unsigned int v5; // [rsp+30h] [rbp-148h]
  unsigned int v6; // [rsp+34h] [rbp-144h]
  Concurrency::details::_TaskCollectionBase *v7; // [rsp+38h] [rbp-140h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+40h] [rbp-138h]
  __int64 v9; // [rsp+48h] [rbp-130h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+50h] [rbp-128h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+58h] [rbp-120h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+60h] [rbp-118h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+68h] [rbp-110h]
  Concurrency::details::_TaskCollectionBase *v14; // [rsp+70h] [rbp-108h]
  __int64 v15; // [rsp+78h] [rbp-100h]
  __int64 v16; // [rsp+80h] [rbp-F8h]
  _BYTE v17[16]; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v18; // [rsp+98h] [rbp-E0h]
  __int64 v19; // [rsp+A0h] [rbp-D8h]
  _BYTE v20[32]; // [rsp+A8h] [rbp-D0h] BYREF
  _BYTE v21[32]; // [rsp+C8h] [rbp-B0h] BYREF
  _BYTE v22[32]; // [rsp+E8h] [rbp-90h] BYREF
  _BYTE v23[32]; // [rsp+108h] [rbp-70h] BYREF
  _BYTE v24[32]; // [rsp+128h] [rbp-50h] BYREF
  _BYTE v25[32]; // [rsp+148h] [rbp-30h] BYREF

  v16 = -2;
  v3 = 0;
  v9 = *((_QWORD *)a1 + 2);
  if ( v9 != 0 )
  {
    v4[0] = 46;
    v5 = sub_1802F0190(a1, v4, -1, 1);
    if ( v5 != -1 )
    {
      sub_1802583A0(
        a1,
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
        0,
        v5);
      v15 = *((_QWORD *)a1 + 2);
      sub_1802583A0(
        a1,
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
        v5,
        v15 - v5);
      v6 = 0;
      v2 = false;
      v18 = 0;
      v19 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
        0,
        0);
      while ( !v2 && v6 < 0x100 )
      {
        v10 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v25, ++v6);
        v12 = v10;
        v14 = (Concurrency::details::_TaskCollectionBase *)sub_180243E50((__int64)v23, (__int64)v21, "_");
        v7 = v14;
        v11 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80((__int64)v24, v14, v12);
        v13 = v11;
        v8 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                                     (__int64)v22,
                                                                                                     v11,
                                                                                                     (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
          v8);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
          1,
          0);
        v2 = (unsigned __int8)sub_1802DEF20(v17) == 0;
      }
      if ( v2 )
        v3 = sub_1802DEDB0(a1, v17);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
        1,
        0);
    }
  }
  return v3;
}
