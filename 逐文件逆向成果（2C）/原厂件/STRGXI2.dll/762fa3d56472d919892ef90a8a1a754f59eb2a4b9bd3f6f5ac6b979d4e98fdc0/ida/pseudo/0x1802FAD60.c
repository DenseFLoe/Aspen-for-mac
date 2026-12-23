// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802FAD60(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 *a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-178h]
  char v4; // [rsp+24h] [rbp-174h]
  bool v5; // [rsp+28h] [rbp-170h]
  size_t v6; // [rsp+30h] [rbp-168h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+40h] [rbp-158h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+48h] [rbp-150h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+70h] [rbp-128h]
  _BYTE v10[32]; // [rsp+80h] [rbp-118h] BYREF
  _BYTE v11[32]; // [rsp+A0h] [rbp-F8h] BYREF
  _BYTE v12[32]; // [rsp+C0h] [rbp-D8h] BYREF
  _BYTE v13[16]; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+F0h] [rbp-A8h]
  __int64 v15; // [rsp+F8h] [rbp-A0h]
  __int64 v16[4]; // [rsp+100h] [rbp-98h] BYREF
  _BYTE v17[32]; // [rsp+120h] [rbp-78h] BYREF
  _BYTE v18[32]; // [rsp+140h] [rbp-58h] BYREF
  _QWORD v19[4]; // [rsp+160h] [rbp-38h] BYREF

  v4 = 0;
  v8 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                               (__int64)v12,
                                                                                               "SLMLOG:Entering ReadRegis"
                                                                                               "tryBuckets,server:",
                                                                                               (__int64)a1);
  sub_1802E9DE0(v8);
  v3 = 0;
  if ( *((_QWORD *)a1 + 2) != 0 )
  {
    v14 = 0;
    v15 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 0, 0);
    if ( (unsigned __int8)sub_1802E6490((__int64)a1) != 0 )
    {
      if ( aLocalhost_3[0] != 0 )
      {
        v6 = strlen("localhost");
        std::string::assign(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
          "localhost",
          v6);
      }
      else
      {
        std::string::assign(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
          "localhost",
          0);
      }
    }
    else
    {
      sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, a1);
    }
    sub_18024CA80((__int64)a2, *a2, a2[1]);
    a2[1] = *a2;
    if ( sub_1802F4DA0((__int64)&unk_18054B6A0) )
    {
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
        "default");
      sub_180256700(a2, (__int64)v18);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
        1,
        0);
    }
    else
    {
      sub_1802F47A0(
        (__int64)&unk_18054B6A0,
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
      v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                   (__int64)v11,
                                                                                                   "SLMLOG:Total buckets from registry:",
                                                                                                   (__int64)v16);
      sub_1802E9DE0(v7);
      v5 = false;
      if ( v16[2] != 0 )
      {
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, ",");
        v4 = 1;
        if ( sub_1802DDE30(v16, a2, v19) != 0 && (a2[1] - *a2) >> 5 != 0 )
          v5 = true;
      }
      if ( (v4 & 1) != 0 )
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
          1,
          0);
      if ( !v5 )
      {
        sub_18024CA80((__int64)a2, *a2, a2[1]);
        a2[1] = *a2;
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
          "default");
        sub_180256700(a2, (__int64)v17);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
          1,
          0);
      }
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
        1,
        0);
    }
    v3 = 1;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 1, 0);
  }
  v9 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
         "SLMLOG:Exiting ReadRegistryBuckets");
  sub_1802E9DE0(v9);
  return v3;
}
