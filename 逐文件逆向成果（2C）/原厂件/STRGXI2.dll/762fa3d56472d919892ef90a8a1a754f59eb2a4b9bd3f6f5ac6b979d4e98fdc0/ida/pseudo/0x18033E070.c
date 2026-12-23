// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18033E070(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // [rsp+60h] [rbp-EA8h]
  _BYTE v6[2]; // [rsp+61h] [rbp-EA7h] BYREF
  unsigned __int8 v7; // [rsp+63h] [rbp-EA5h]
  unsigned __int8 v8; // [rsp+64h] [rbp-EA4h]
  int v9; // [rsp+68h] [rbp-EA0h]
  char *v10; // [rsp+70h] [rbp-E98h]
  char *String1; // [rsp+78h] [rbp-E90h]
  char *v12; // [rsp+80h] [rbp-E88h]
  int v13; // [rsp+88h] [rbp-E80h] BYREF
  __int64 v14; // [rsp+8Ch] [rbp-E7Ch] BYREF
  char *v15; // [rsp+98h] [rbp-E70h]
  int v16; // [rsp+A0h] [rbp-E68h]
  char *Source; // [rsp+A8h] [rbp-E60h]
  __int64 v18; // [rsp+B0h] [rbp-E58h]
  __int64 v19; // [rsp+B8h] [rbp-E50h]
  __int64 v20; // [rsp+C0h] [rbp-E48h] BYREF
  __int64 v21[2]; // [rsp+C8h] [rbp-E40h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-E30h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+E0h] [rbp-E28h]
  char *v24; // [rsp+E8h] [rbp-E20h]
  char *v25; // [rsp+F8h] [rbp-E10h]
  char *v26; // [rsp+100h] [rbp-E08h]
  char *v27; // [rsp+108h] [rbp-E00h]
  __int64 v28; // [rsp+110h] [rbp-DF8h]
  _QWORD v29[4]; // [rsp+118h] [rbp-DF0h] BYREF
  _BYTE v30[16]; // [rsp+138h] [rbp-DD0h] BYREF
  __int64 v31; // [rsp+148h] [rbp-DC0h]
  _BYTE v32[16]; // [rsp+158h] [rbp-DB0h] BYREF
  __int64 v33; // [rsp+168h] [rbp-DA0h]
  __int64 v34; // [rsp+170h] [rbp-D98h]
  _BYTE v35[40]; // [rsp+178h] [rbp-D90h] BYREF
  __int64 v36[426]; // [rsp+1A0h] [rbp-D68h] BYREF

  v28 = -2;
  v5 = 0;
  v19 = *(_QWORD *)(a2 + 16);
  if ( v19 != 0 )
  {
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
    {
      String1 = (char *)a2;
    }
    else
    {
      String1 = v24;
      String1 = *(char **)a2;
    }
    if ( stricmp(String1, "NO-NET") == 0 )
      return 0;
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
    {
      v12 = (char *)a2;
    }
    else
    {
      v12 = v27;
      v12 = *(char **)a2;
    }
    if ( stricmp(v12, "NO_NET") == 0 )
      return 0;
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
    {
      v10 = (char *)a2;
    }
    else
    {
      v10 = v25;
      v10 = *(char **)a2;
    }
    if ( stricmp(v10, "NONET") == 0 )
      return 0;
  }
  if ( (unsigned __int8)sub_18033E8D0(a1, a3) == 0 )
    return 0;
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, &Default);
  if ( (unsigned __int8)sub_18033E5C0(a1, a3, v30) == 0 )
  {
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, 1, 0);
    return 0;
  }
  v18 = *(_QWORD *)(a3 + 16);
  if ( v18 != 0 )
  {
    unknown_libname_832((__int64)v6);
    v33 = 0;
    v34 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32, 0, 0);
    v13 = 0;
    v14 = 0;
    if ( (unsigned __int8)sub_180309070(
                            (__int64)v6,
                            a3,
                            a4,
                            &v13,
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
                            (int *)&v22,
                            (int *)&v14 + 1,
                            (int *)&v14,
                            (int *)&v20,
                            (int *)&v20 + 1,
                            v21) != 0 )
    {
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29, &Default);
      v21[1] = v31;
      if ( v31 == 0 )
      {
        v8 = 0;
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
          1,
          0);
        sub_1802FEDF0();
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
          1,
          0);
        return v8;
      }
      v23 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                    (__int64)v35,
                                                                                                    (__int64)v30,
                                                                                                    "_");
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
        v23);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
        1,
        0);
      LODWORD(v36[0]) = 3397;
      BYTE2(v36[44]) = 0;
      if ( *(_QWORD *)(a4 + 24) < 0x10u )
      {
        v15 = (char *)a4;
      }
      else
      {
        v15 = v26;
        v15 = *(char **)a4;
      }
      if ( v29[3] < 0x10u )
        Source = (char *)v29;
      else
        Source = (char *)v29[0];
      if ( (unsigned int)sub_180019890(Source, v15, 0, 0, (__int64)v36) == 0 )
      {
        v16 = HIDWORD(v36[19]) + HIDWORD(v36[20]);
        v9 = HIDWORD(v36[18]);
        if ( HIDWORD(v36[19]) + HIDWORD(v36[20]) < SHIDWORD(v36[18]) || v9 == 0 )
          v5 = 1;
      }
      memset(v36, 0, 0xD45u);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
        1,
        0);
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32, 1, 0);
    sub_1802FEDF0();
  }
  v7 = v5;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, 1, 0);
  return v7;
}
