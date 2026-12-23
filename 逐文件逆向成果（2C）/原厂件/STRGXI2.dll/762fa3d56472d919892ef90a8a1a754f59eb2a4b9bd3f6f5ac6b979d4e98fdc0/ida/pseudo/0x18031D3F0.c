// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_18031D3F0(
        __int64 a1,
        __int64 *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        _DWORD *a4)
{
  unsigned __int8 v5; // [rsp+20h] [rbp-2D8h]
  unsigned int v6; // [rsp+24h] [rbp-2D4h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+28h] [rbp-2D0h]
  BOOL v8; // [rsp+30h] [rbp-2C8h]
  BOOL v9; // [rsp+34h] [rbp-2C4h]
  BOOL v10; // [rsp+38h] [rbp-2C0h]
  BOOL v11; // [rsp+3Ch] [rbp-2BCh]
  BOOL v12; // [rsp+40h] [rbp-2B8h]
  BOOL v13; // [rsp+44h] [rbp-2B4h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+48h] [rbp-2B0h] BYREF
  __int64 *v15; // [rsp+50h] [rbp-2A8h]
  __int64 v16; // [rsp+58h] [rbp-2A0h]
  _BYTE *v17; // [rsp+60h] [rbp-298h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+68h] [rbp-290h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+70h] [rbp-288h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+78h] [rbp-280h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+80h] [rbp-278h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+88h] [rbp-270h]
  _BYTE *v23; // [rsp+90h] [rbp-268h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+98h] [rbp-260h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+A0h] [rbp-258h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+A8h] [rbp-250h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+B0h] [rbp-248h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+B8h] [rbp-240h]
  __int64 *v29; // [rsp+C0h] [rbp-238h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+C8h] [rbp-230h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+D0h] [rbp-228h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+D8h] [rbp-220h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+E0h] [rbp-218h]
  char *v34; // [rsp+E8h] [rbp-210h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+F0h] [rbp-208h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+F8h] [rbp-200h]
  _BYTE *v37; // [rsp+100h] [rbp-1F8h]
  char *v38; // [rsp+108h] [rbp-1F0h]
  __int64 *v39; // [rsp+110h] [rbp-1E8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+118h] [rbp-1E0h]
  _BYTE *v41; // [rsp+120h] [rbp-1D8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+128h] [rbp-1D0h]
  __int64 v43; // [rsp+130h] [rbp-1C8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v44; // [rsp+138h] [rbp-1C0h]
  _BYTE v45[32]; // [rsp+140h] [rbp-1B8h] BYREF
  _BYTE v46[32]; // [rsp+160h] [rbp-198h] BYREF
  _BYTE v47[32]; // [rsp+180h] [rbp-178h] BYREF
  char v48; // [rsp+1A0h] [rbp-158h] BYREF
  _BYTE v49[32]; // [rsp+1C0h] [rbp-138h] BYREF
  char v50; // [rsp+1E0h] [rbp-118h] BYREF
  __int64 v51[4]; // [rsp+200h] [rbp-F8h] BYREF
  __int64 v52[4]; // [rsp+220h] [rbp-D8h] BYREF
  _BYTE v53[32]; // [rsp+240h] [rbp-B8h] BYREF
  _BYTE v54[32]; // [rsp+260h] [rbp-98h] BYREF
  _QWORD v55[4]; // [rsp+280h] [rbp-78h] BYREF
  _BYTE v56[32]; // [rsp+2A0h] [rbp-58h] BYREF
  _BYTE v57[32]; // [rsp+2C0h] [rbp-38h] BYREF

  v43 = -2;
  v37 = v46;
  v35 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
          "SLMLOG:Entering GetLeaderFromPoolServerList");
  sub_1802E9DE0(v35);
  v5 = 0;
  v6 = 30;
  if ( (unsigned __int8)sub_1802F83C0((int *)&v6) != 0 )
  {
    sub_18030FCD0(a1 + 144, v6, nullptr);
    v34 = &v48;
    v32 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56, v6);
    v20 = v32;
    v22 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v34,
                                                                                                  (__int64)"SLMLOG:SetTimeoutInterval configTimeout ",
                                                                                                  (__int64)v32);
    sub_1802E9DE0(v22);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56, 1, 0);
  }
  else
  {
    sub_18030FCD0(a1 + 144, 5u, nullptr);
    v38 = &v50;
    v36 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57, 5);
    v24 = v36;
    v26 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v38,
                                                                                                  (__int64)"SLMLOG:SetTimeoutInterval lngTimeoutInterval ",
                                                                                                  (__int64)v36);
    sub_1802E9DE0(v26);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57, 1, 0);
  }
  v14 = nullptr;
  v15 = nullptr;
  v16 = 0;
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55, ",");
  sub_1802DDE30(a2, (__int64 *)&v14, v55);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55, 1, 0);
  v51[2] = 0;
  v51[3] = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51, 0, 0);
  if ( (unsigned __int64)(((char *)v15 - (char *)v14) >> 5) <= 1 )
  {
    sub_1802495B0(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2);
  }
  else
  {
    v40 = v14;
    v7 = v14;
    while ( 1 )
    {
      v29 = v15;
      v39 = v15;
      v12 = v7 == (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15;
      v13 = v7 != (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15;
      if ( v7 == (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15 )
        break;
      v31 = v7;
      sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51, v7);
      if ( (unsigned __int8)sub_18030F880(a1 + 144, (__int64)v51, a4) != 0 && *a4 == 0 )
      {
        v5 = 1;
        sub_180247840(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51);
        v52[2] = 0;
        v52[3] = 0;
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
          0,
          0);
        sub_180307EA0(
          a1 + 144,
          v51,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52);
        sub_180247840(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52);
        v17 = v47;
        v33 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v47, "SLMLOG: GetLeaderFromPoolServerList contactServerIP =", (__int64)v53);
        sub_1802E9DE0(v33);
        if ( (unsigned __int8)sub_180308B20(
                                a1 + 144,
                                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
                                a4) != 0
          && *a4 == 0 )
        {
          sub_180307EA0(
            a1 + 144,
            v51,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52);
          v41 = v49;
          v27 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v49, "SLMLOG: GetLeaderFromPoolServerList leaderServer IP =", (__int64)v52);
          sub_1802E9DE0(v27);
          v8 = sub_180251B10((__int64)v52, v51) == 0;
          if ( v8
            || (v28 = v7, v11 = sub_180251B10((__int64)v52, (__int64 *)v7) == 0)
            || (v9 = sub_180251B10((__int64)v54, v51) == 0)
            || (v10 = sub_180251B10((__int64)v53, v52) == 0) )
          {
            v30 = v7;
            sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51, v7);
          }
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
            1,
            0);
          break;
        }
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
          1,
          0);
      }
      v42 = v7;
      v7 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v7 + 32);
      v44 = v42;
    }
    if ( *a4 != 0 )
    {
      v18 = v14;
      v19 = v14;
      v21 = v14;
      sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51, v14);
    }
  }
  sub_1802495B0(a3, (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51);
  v23 = v45;
  v25 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                (__int64)v45,
                                                                                                "SLMLOG:Exiting GetLeader"
                                                                                                "FromPoolServerList leaderServer=",
                                                                                                (__int64)a3);
  sub_1802E9DE0(v25);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51, 1, 0);
  sub_180250C60((__int64 *)&v14);
  return v5;
}
