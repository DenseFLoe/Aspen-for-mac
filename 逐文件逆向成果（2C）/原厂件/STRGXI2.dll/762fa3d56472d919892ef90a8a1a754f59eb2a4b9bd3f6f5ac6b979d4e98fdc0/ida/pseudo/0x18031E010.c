// Hidden C++ exception states: #wind=7 #try_helpers=1
char __fastcall sub_18031E010(
        __int64 a1,
        __int64 a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  char v4; // [rsp+20h] [rbp-2B8h]
  __int64 *i; // [rsp+28h] [rbp-2B0h]
  __int64 j; // [rsp+30h] [rbp-2A8h]
  char *v7; // [rsp+48h] [rbp-290h]
  char *String2; // [rsp+50h] [rbp-288h]
  char *v9; // [rsp+58h] [rbp-280h]
  char *String1; // [rsp+68h] [rbp-270h]
  char *v11; // [rsp+70h] [rbp-268h]
  __int64 v12; // [rsp+78h] [rbp-260h] BYREF
  __int64 v13; // [rsp+80h] [rbp-258h]
  __int64 v14; // [rsp+88h] [rbp-250h]
  __int64 *v15; // [rsp+90h] [rbp-248h] BYREF
  __int64 *v16; // [rsp+98h] [rbp-240h]
  __int64 v17; // [rsp+A0h] [rbp-238h]
  __int64 v18; // [rsp+A8h] [rbp-230h]
  int v19; // [rsp+B0h] [rbp-228h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+B8h] [rbp-220h]
  _BYTE *v21; // [rsp+C0h] [rbp-218h]
  __int64 *v22; // [rsp+C8h] [rbp-210h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+D0h] [rbp-208h]
  __int64 *v24; // [rsp+D8h] [rbp-200h]
  __int64 *v25; // [rsp+E0h] [rbp-1F8h]
  __int64 v26; // [rsp+E8h] [rbp-1F0h]
  _BYTE *v27; // [rsp+F0h] [rbp-1E8h]
  __int64 v28; // [rsp+F8h] [rbp-1E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+100h] [rbp-1D8h]
  __int64 *v30; // [rsp+108h] [rbp-1D0h]
  _BYTE *v31; // [rsp+110h] [rbp-1C8h]
  __int64 v32; // [rsp+118h] [rbp-1C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+120h] [rbp-1B8h]
  __int64 *v34; // [rsp+128h] [rbp-1B0h]
  __int64 v35; // [rsp+130h] [rbp-1A8h]
  __int64 v36; // [rsp+138h] [rbp-1A0h]
  _BYTE *v37; // [rsp+140h] [rbp-198h]
  __int64 v38; // [rsp+150h] [rbp-188h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // [rsp+160h] [rbp-178h]
  __int64 v40; // [rsp+180h] [rbp-158h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v41; // [rsp+188h] [rbp-150h]
  __int64 *v42; // [rsp+190h] [rbp-148h]
  __int64 v43; // [rsp+198h] [rbp-140h]
  _BYTE v44[32]; // [rsp+1A0h] [rbp-138h] BYREF
  _BYTE v45[32]; // [rsp+1C0h] [rbp-118h] BYREF
  _BYTE v46[32]; // [rsp+1E0h] [rbp-F8h] BYREF
  _BYTE v47[32]; // [rsp+200h] [rbp-D8h] BYREF
  _BYTE v48[16]; // [rsp+220h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+230h] [rbp-A8h]
  __int64 v50; // [rsp+238h] [rbp-A0h]
  _QWORD v51[4]; // [rsp+240h] [rbp-98h] BYREF
  _BYTE v52[32]; // [rsp+260h] [rbp-78h] BYREF
  _BYTE v53[64]; // [rsp+280h] [rbp-58h] BYREF

  v38 = -2;
  v4 = 0;
  v37 = v46;
  v20 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
          "SLMLog:Entering IsConfigRedundServer");
  sub_1802E9DE0(v20);
  v35 = *(_QWORD *)(a2 + 16);
  if ( v35 != 0 )
  {
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
      String1 = (char *)a2;
    else
      String1 = *(char **)a2;
    if ( stricmp(String1, "NO-NET") == 0 )
      return 0;
    v7 = *(_QWORD *)(a2 + 24) < 0x10u ? (char *)a2 : *(char **)a2;
    if ( stricmp(v7, "NO_NET") == 0 )
      return 0;
    v9 = *(_QWORD *)(a2 + 24) < 0x10u ? (char *)a2 : *(char **)a2;
    if ( stricmp(v9, "NONET") == 0 )
      return 0;
    v15 = nullptr;
    v16 = nullptr;
    v17 = 0;
    v39 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
            "Software\\Aspentech\\SLM\\Configuration\\Servers");
    v43 = sub_1802F3BC0(
            (__int64)v53,
            -2147483646,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52, 1, 0);
    if ( !sub_1802F4DA0((__int64)v53) )
      sub_1802F4CB0((__int64)v53, (__int64 *)&v15);
    v36 = (__int64)v15;
    for ( i = v15; ; i += 4 )
    {
      v30 = v16;
      v24 = v16;
      if ( i == v16 )
        break;
      v49 = 0;
      v50 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
        0,
        0);
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v41 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
              ",");
      v34 = i;
      sub_1802DDE30(i, &v12, v51);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
        1,
        0);
      if ( (unsigned __int64)((v13 - v12) >> 5) > 1 )
      {
        v26 = v12;
        for ( j = v12; ; j += 32 )
        {
          v28 = v13;
          v18 = v13;
          if ( j == v13 )
            break;
          if ( *(_QWORD *)(j + 24) < 0x10u )
            String2 = (char *)j;
          else
            String2 = *(char **)j;
          if ( *(_QWORD *)(a2 + 24) < 0x10u )
            v11 = (char *)a2;
          else
            v11 = *(char **)a2;
          if ( stricmp(v11, String2) == 0 )
          {
            v21 = v45;
            v23 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
                    "SLMLog:IsConfigRedundServer: found Configured Redund Servers ");
            sub_1802E9DE0(v23);
            v4 = 1;
            break;
          }
          v32 = j;
          v40 = v32;
        }
        if ( v4 != 0 )
        {
          v25 = i;
          sub_18031D3F0(a1, i, a3, &v19);
          v27 = v47;
          v29 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v47, "SLMLog:IsConfigRedundServer: found Configured Redund Servers leader server  ", (__int64)a3);
          sub_1802E9DE0(v29);
          sub_180250C60(&v12);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
            1,
            0);
          break;
        }
      }
      sub_180250C60(&v12);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
        1,
        0);
      v22 = i;
      v42 = v22;
    }
    sub_1802F3DE0((__int64)v53);
    sub_180250C60((__int64 *)&v15);
  }
  v31 = v44;
  v33 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
          "SLMLog:existing IsConfigRedundServer");
  sub_1802E9DE0(v33);
  return v4;
}
