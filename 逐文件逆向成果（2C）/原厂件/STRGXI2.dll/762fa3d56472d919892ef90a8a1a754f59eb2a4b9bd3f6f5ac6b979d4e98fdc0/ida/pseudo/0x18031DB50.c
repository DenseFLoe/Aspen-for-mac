// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18031DB50(__int64 a1, __int64 *a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-158h]
  void **v4; // [rsp+38h] [rbp-140h] BYREF
  char *v5; // [rsp+40h] [rbp-138h]
  char *v6; // [rsp+48h] [rbp-130h]
  char *v7; // [rsp+50h] [rbp-128h]
  char *String1; // [rsp+58h] [rbp-120h]
  char *v9; // [rsp+60h] [rbp-118h]
  char *String2; // [rsp+68h] [rbp-110h]
  void **v11; // [rsp+70h] [rbp-108h] BYREF
  void **v12; // [rsp+78h] [rbp-100h]
  __int64 v13; // [rsp+80h] [rbp-F8h]
  void **v14; // [rsp+88h] [rbp-F0h]
  void **v15[10]; // [rsp+90h] [rbp-E8h] BYREF
  _QWORD v16[4]; // [rsp+E0h] [rbp-98h] BYREF
  _QWORD v17[3]; // [rsp+100h] [rbp-78h] BYREF
  unsigned __int64 v18; // [rsp+118h] [rbp-60h]
  _QWORD v19[4]; // [rsp+120h] [rbp-58h] BYREF
  const void *v20[4]; // [rsp+140h] [rbp-38h] BYREF

  v15[9] = (void **)-2LL;
  v3 = 0;
  sub_18024CA80((__int64)a2, *a2, a2[1]);
  a2[1] = *a2;
  if ( *(_BYTE *)(a1 + 8) == 0 )
    return 0;
  if ( (unsigned int)std::string::compare(
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 48),
                       &Default) != 0 )
  {
    sub_180256880(a2, a1 + 80);
    v11 = nullptr;
    v12 = nullptr;
    v13 = 0;
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, ",");
    sub_1802DDE30((__int64 *)(a1 + 48), (__int64 *)&v11, v19);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 1, 0);
    v17[2] = 0;
    v18 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, 0, 0);
    sub_180307EA0(
      a1 + 144,
      (_QWORD *)(a1 + 16),
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
    v15[2] = v11;
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v4,
      v11,
      (const struct std::_Container_base0 *)&v11);
    while ( 1 )
    {
      v15[3] = v12;
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v15,
        v12,
        (const struct std::_Container_base0 *)&v11);
      if ( v4 == v15[0] )
        break;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, "~");
      v15[1] = v4;
      sub_1802E9760(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
        v20);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
        1,
        0);
      v5 = (char *)(a1 + 112);
      if ( *(_QWORD *)(a1 + 136) < 0x10u )
      {
        String2 = v5;
      }
      else
      {
        String2 = (char *)v15[6];
        String2 = *(char **)v5;
      }
      if ( v16[3] < 0x10u )
        String1 = (char *)v16;
      else
        String1 = (char *)v16[0];
      if ( stricmp(String1, String2) == 0 )
      {
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
          1,
          0);
      }
      else
      {
        if ( v18 < 0x10 )
          v7 = (char *)v17;
        else
          v7 = (char *)v17[0];
        v6 = (char *)(a1 + 16);
        if ( *(_QWORD *)(a1 + 40) < 0x10u )
        {
          v9 = v6;
        }
        else
        {
          v9 = (char *)v15[7];
          v9 = *(char **)v6;
        }
        if ( stricmp(v9, v7) != 0
          && (unsigned __int8)sub_180307EA0(
                                a1 + 144,
                                v16,
                                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16) != 0 )
        {
          sub_180308060(
            a1 + 144,
            (__int64)v16,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
        }
        sub_180256880(a2, (__int64)v16);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
          1,
          0);
      }
      v14 = v4;
      v4 += 4;
      v15[5] = v14;
    }
    v3 = 1;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, 1, 0);
    sub_180250C60((__int64 *)&v11);
  }
  return v3;
}
