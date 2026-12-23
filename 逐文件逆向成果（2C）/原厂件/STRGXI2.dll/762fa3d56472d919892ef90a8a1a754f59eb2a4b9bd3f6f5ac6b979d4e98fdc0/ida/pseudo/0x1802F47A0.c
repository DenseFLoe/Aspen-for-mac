// Hidden C++ exception states: #wind=7
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802F47A0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  _BYTE v4[8]; // [rsp+20h] [rbp-168h] BYREF
  __int64 v5; // [rsp+28h] [rbp-160h] BYREF
  int v7; // [rsp+34h] [rbp-154h]
  char *String1; // [rsp+38h] [rbp-150h]
  char *v9; // [rsp+40h] [rbp-148h]
  char *String2; // [rsp+48h] [rbp-140h]
  char *v11; // [rsp+50h] [rbp-138h]
  unsigned __int64 v12; // [rsp+58h] [rbp-130h]
  unsigned __int64 v15; // [rsp+70h] [rbp-118h]
  __int64 v16; // [rsp+78h] [rbp-110h]
  void **v17; // [rsp+80h] [rbp-108h]
  __int64 v18; // [rsp+88h] [rbp-100h] BYREF
  void **v19; // [rsp+90h] [rbp-F8h]
  __int64 v21; // [rsp+B0h] [rbp-D8h]
  __int64 v22; // [rsp+C8h] [rbp-C0h]
  _QWORD v23[3]; // [rsp+D0h] [rbp-B8h] BYREF
  unsigned __int64 v24; // [rsp+E8h] [rbp-A0h]
  _QWORD v25[3]; // [rsp+F0h] [rbp-98h] BYREF
  unsigned __int64 v26; // [rsp+108h] [rbp-80h]
  _QWORD v27[4]; // [rsp+110h] [rbp-78h] BYREF
  _QWORD v28[4]; // [rsp+130h] [rbp-58h] BYREF
  _BYTE v29[16]; // [rsp+150h] [rbp-38h] BYREF
  __int64 v30; // [rsp+160h] [rbp-28h]
  __int64 v31; // [rsp+168h] [rbp-20h]

  v21 = -2;
  v7 = 0;
  sub_1802F4150(a1);
  v30 = 0;
  v31 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29, 0, 0);
  v25[2] = 0;
  v26 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25, 0, 0);
  v23[2] = 0;
  v24 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23, 0, 0);
  unknown_libname_832(v4);
  if ( (unsigned __int8)sub_1802E6490((__int64)a3) != 0 )
  {
    if ( aLocalhost_3[0] != 0 )
      v12 = strlen("localhost");
    else
      v12 = 0;
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      "localhost",
      v12);
  }
  else
  {
    sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25, a3);
  }
  v19 = **(void ****)(a1 + 48);
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v5,
    v19,
    (const struct std::_Container_base0 *)(a1 + 48));
  while ( 1 )
  {
    v17 = *(void ***)(a1 + 48);
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v18,
      v17,
      (const struct std::_Container_base0 *)(a1 + 48));
    if ( sub_180249CF0(&v5, &v18) )
      break;
    if ( (unsigned __int8)sub_1802E6490(v5 + 32) != 0 )
    {
      if ( aLocalhost_3[0] != 0 )
        v15 = strlen("localhost");
      else
        v15 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
        "localhost",
        v15);
    }
    else
    {
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v5 + 32));
    }
    sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, a3);
    sub_180247840(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
    sub_180307EA0(v4, a3, v28);
    sub_180307EA0(v4, v23, v27);
    if ( v26 < 0x10 )
      String2 = (char *)v25;
    else
      String2 = (char *)v25[0];
    if ( v24 < 0x10 )
      String1 = (char *)v23;
    else
      String1 = (char *)v23[0];
    if ( stricmp(String1, String2) == 0
      || (v27[3] < 0x10u ? (v9 = (char *)v27) : (v9 = (char *)v27[0]),
          v28[3] < 0x10u ? (v11 = (char *)v28) : (v11 = (char *)v28[0]),
          stricmp(v11, v9) == 0) )
    {
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v5 + 64));
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
        1,
        0);
      break;
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, 1, 0);
    v16 = v5;
    sub_18024A750(&v5);
    v22 = v16;
  }
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 0;
  std::string::_Tidy(a2, 0, 0);
  std::string::_Assign_rv(a2, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
  v7 |= 1u;
  sub_1802FEDF0(v4);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29, 1, 0);
  return a2;
}
