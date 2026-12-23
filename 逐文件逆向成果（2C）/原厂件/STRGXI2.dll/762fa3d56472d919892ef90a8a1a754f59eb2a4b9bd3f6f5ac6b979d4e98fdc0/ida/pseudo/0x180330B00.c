// Hidden C++ exception states: #wind=1
_BYTE *__fastcall sub_180330B00(
        __int64 a1,
        unsigned __int8 *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **a3)
{
  char v4; // [rsp+20h] [rbp-78h] BYREF
  _BYTE *v5; // [rsp+28h] [rbp-70h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **v6; // [rsp+30h] [rbp-68h]
  _BYTE *v7; // [rsp+38h] [rbp-60h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+40h] [rbp-58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **v9; // [rsp+48h] [rbp-50h]
  __int64 v10; // [rsp+50h] [rbp-48h]
  char *v12; // [rsp+60h] [rbp-38h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+68h] [rbp-30h]
  __int64 v14; // [rsp+70h] [rbp-28h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15[4]; // [rsp+78h] [rbp-20h] BYREF

  v14 = -2;
  v5 = (_BYTE *)sub_180279B30(a1);
  v5[24] = 0;
  v5[25] = 0;
  try
  {
    v7 = v5 + 32;
    if ( v5 == (_BYTE *)-32LL )
    {
      v8 = nullptr;
    }
    else
    {
      v12 = &v4;
      v6 = v15;
      v13 = *a3;
      v9 = v15;
      v15[0] = v13;
      v10 = sub_180330A40((__int64)v7, *a2, v15);
      v8 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10;
    }
    v15[1] = v8;
  }
  catch ( ... )
  {
    j_free(v5);
    throw;
  }
  return v5;
}
