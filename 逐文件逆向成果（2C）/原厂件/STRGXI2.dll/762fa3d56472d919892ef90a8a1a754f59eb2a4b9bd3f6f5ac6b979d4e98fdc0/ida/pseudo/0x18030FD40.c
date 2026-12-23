// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_18030FD40(__int64 a1)
{
  char v2; // [rsp+31h] [rbp-1C7h]
  char v3; // [rsp+32h] [rbp-1C6h]
  char v4; // [rsp+33h] [rbp-1C5h]
  __int64 v5; // [rsp+38h] [rbp-1C0h] BYREF
  BOOL v6; // [rsp+40h] [rbp-1B8h]
  BOOL v7; // [rsp+44h] [rbp-1B4h]
  void **v8; // [rsp+48h] [rbp-1B0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-1A8h]
  __int64 v10; // [rsp+58h] [rbp-1A0h]
  int v11[2]; // [rsp+60h] [rbp-198h]
  void **v12; // [rsp+68h] [rbp-190h]
  __int64 v13; // [rsp+70h] [rbp-188h]
  __int64 v14; // [rsp+78h] [rbp-180h]
  __int64 v15; // [rsp+80h] [rbp-178h]
  __int64 v16; // [rsp+88h] [rbp-170h]
  __int64 v17; // [rsp+90h] [rbp-168h]
  __int64 v18; // [rsp+98h] [rbp-160h]
  int v19[4]; // [rsp+A0h] [rbp-158h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-148h]
  __int64 v21; // [rsp+B8h] [rbp-140h]
  char v22[16]; // [rsp+C0h] [rbp-138h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-128h]
  __int64 v24; // [rsp+D8h] [rbp-120h]
  _BYTE v25[16]; // [rsp+E0h] [rbp-118h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-108h]
  __int64 v27; // [rsp+F8h] [rbp-100h]
  int v28[8]; // [rsp+100h] [rbp-F8h] BYREF
  _BYTE v29[32]; // [rsp+120h] [rbp-D8h] BYREF
  int v30[8]; // [rsp+140h] [rbp-B8h] BYREF
  _BYTE v31[32]; // [rsp+160h] [rbp-98h] BYREF
  _BYTE v32[32]; // [rsp+180h] [rbp-78h] BYREF
  int v33[8]; // [rsp+1A0h] [rbp-58h] BYREF
  int v34[8]; // [rsp+1C0h] [rbp-38h] BYREF

  v17 = -2;
  v8 = nullptr;
  v9 = 0;
  v10 = 0;
  v20 = 0;
  v21 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 0, 0);
  v23 = 0;
  v24 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22, 0, 0);
  v26 = 0;
  v27 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25, 0, 0);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31, "AEA__Token");
  v4 = sub_180305770(
         a1,
         (__int64)v31,
         v22,
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31, 1, 0);
  if ( v4 != 0 )
  {
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, &Default);
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
      "AEA__Token");
    sub_18030E4B0(
      a1,
      (__int64)v33,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, 1, 0);
  }
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29, "AEA_Suite");
  v3 = sub_180305770(
         a1,
         (__int64)v29,
         v22,
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29, 1, 0);
  if ( v3 != 0 )
  {
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
      "AEA_Suite");
    sub_18030E4B0(
      a1,
      (__int64)v30,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, 1, 0);
  }
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32, "AEA_Pool");
  v2 = sub_180305770(
         a1,
         (__int64)v32,
         v22,
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32, 1, 0);
  if ( v2 != 0 )
  {
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34, "AEA_Pool");
    sub_18030E4B0(
      a1,
      (__int64)v34,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34, 1, 0);
  }
  if ( (unsigned __int8)sub_180306710(a1, (__int64 *)&v8) != 0 )
  {
    v12 = v8;
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v5,
      v8,
      (const struct std::_Container_base0 *)&v8);
    while ( 1 )
    {
      v14 = v9;
      v16 = v9;
      v6 = v5 == v9;
      v7 = v5 != v9;
      if ( v5 == v9 )
        break;
      v13 = v5;
      if ( (unsigned __int8)sub_180305770(
                              a1,
                              v5,
                              v22,
                              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19) != 0 )
      {
        *(_QWORD *)v11 = v5;
        sub_18030E4B0(
          a1,
          v5,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
      }
      v15 = v5;
      v5 += 32;
      v18 = v15;
    }
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 1, 0);
  sub_180250C60((__int64 *)&v8);
  return 1;
}
