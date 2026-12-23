// Hidden C++ exception states: #wind=2
void __fastcall sub_180316C30(__int64 *a1)
{
  struct in_addr v1; // [rsp+34h] [rbp-3B4h] BYREF
  unsigned __int64 v2; // [rsp+38h] [rbp-3B0h]
  unsigned __int64 v3; // [rsp+40h] [rbp-3A8h]
  unsigned __int64 v4; // [rsp+48h] [rbp-3A0h]
  unsigned __int64 v5; // [rsp+50h] [rbp-398h]
  size_t v6; // [rsp+58h] [rbp-390h]
  unsigned __int64 v7; // [rsp+60h] [rbp-388h]
  size_t v8; // [rsp+68h] [rbp-380h]
  __int64 v9; // [rsp+70h] [rbp-378h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+78h] [rbp-370h]
  _BYTE *v11; // [rsp+80h] [rbp-368h]
  unsigned __int64 v12; // [rsp+88h] [rbp-360h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+90h] [rbp-358h]
  _BYTE *v14; // [rsp+98h] [rbp-350h]
  _BYTE *v15; // [rsp+A0h] [rbp-348h]
  _BYTE *v16; // [rsp+A8h] [rbp-340h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+B0h] [rbp-338h]
  unsigned __int64 v18; // [rsp+B8h] [rbp-330h]
  _BYTE *v19; // [rsp+C0h] [rbp-328h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+C8h] [rbp-320h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+D0h] [rbp-318h]
  _BYTE *v22; // [rsp+D8h] [rbp-310h]
  _BYTE *v23; // [rsp+E0h] [rbp-308h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+E8h] [rbp-300h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+F0h] [rbp-2F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+F8h] [rbp-2F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+100h] [rbp-2E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+108h] [rbp-2E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+110h] [rbp-2D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+118h] [rbp-2D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+120h] [rbp-2C8h]
  __int64 v32; // [rsp+128h] [rbp-2C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+130h] [rbp-2B8h]
  _BYTE v34[32]; // [rsp+138h] [rbp-2B0h] BYREF
  _BYTE v35[32]; // [rsp+158h] [rbp-290h] BYREF
  _BYTE v36[32]; // [rsp+178h] [rbp-270h] BYREF
  _BYTE v37[32]; // [rsp+198h] [rbp-250h] BYREF
  _BYTE v38[32]; // [rsp+1B8h] [rbp-230h] BYREF
  _BYTE v39[32]; // [rsp+1D8h] [rbp-210h] BYREF
  _BYTE v40[40]; // [rsp+1F8h] [rbp-1F0h] BYREF
  struct _TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+220h] [rbp-1C8h] BYREF
  __int64 v42[4]; // [rsp+2D0h] [rbp-118h] BYREF
  __int64 v43[2]; // [rsp+2F0h] [rbp-F8h] BYREF
  unsigned __int64 v44; // [rsp+300h] [rbp-E8h]
  _BYTE v45[32]; // [rsp+310h] [rbp-D8h] BYREF
  _BYTE v46[32]; // [rsp+330h] [rbp-B8h] BYREF
  _BYTE v47[32]; // [rsp+350h] [rbp-98h] BYREF
  _BYTE v48[32]; // [rsp+370h] [rbp-78h] BYREF
  _BYTE v49[32]; // [rsp+390h] [rbp-58h] BYREF
  _BYTE v50[32]; // [rsp+3B0h] [rbp-38h] BYREF

  v32 = -2;
  try
  {
    sub_1802F7D00((_BYTE *)a1 + 306);
    if ( *((_BYTE *)a1 + 306) != 0 )
    {
      if ( !sub_1802F9820((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 2)) )
      {
        if ( a0_41[0] != 0 )
          v3 = strlen("0");
        else
          v3 = 0;
        std::string::assign(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 2),
          "0",
          v3);
      }
      if ( !sub_1802F9660((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 6)) )
      {
        if ( a0_41[0] != 0 )
          v5 = strlen("0");
        else
          v5 = 0;
        std::string::assign(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 6),
          "0",
          v5);
      }
      if ( !sub_1802FAA10((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 10)) )
      {
        if ( a0_41[0] != 0 )
          v7 = strlen("0");
        else
          v7 = 0;
        std::string::assign(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 10),
          "0",
          v7);
      }
    }
    sub_1802FB400((_BYTE *)a1 + 304);
    if ( *((_BYTE *)a1 + 304) == 0 )
    {
      v1 = 0;
      if ( (unsigned __int8)sub_1802E0FC0(&v1) != 0 )
      {
        v20 = sub_1802E50E0(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
                &v1);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 18),
          v20);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
          1,
          0);
      }
    }
    sub_1802FB4D0((_BYTE *)a1 + 305);
    if ( *((_BYTE *)a1 + 305) == 0 )
    {
      memset(&TimeZoneInformation, 0, sizeof(TimeZoneInformation));
      if ( GetTimeZoneInformation(&TimeZoneInformation) != -1 )
      {
        v27 = sub_1802E8CA0(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
                TimeZoneInformation.Bias / 60);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 14),
          v27);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
          1,
          0);
        v33 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
                "fffffff");
        if ( sub_18028E5A0((__int64)(a1 + 14), v43, 0) != -1 )
        {
          v12 = v44;
          v29 = sub_1802583A0(
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 14),
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
                  v44,
                  0xFFFFFFFFFFFFFFFFuLL);
          std::string::operator=(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 14),
            v29);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
            1,
            0);
        }
        if ( sub_180243A50(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 14),
               &Default) )
        {
          if ( a0_41[0] != 0 )
            v4 = strlen("0");
          else
            v4 = 0;
          std::string::assign(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 14),
            "0",
            v4);
        }
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
          1,
          0);
      }
    }
    v42[2] = 0;
    v42[3] = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42, 0, 0);
    v14 = v39;
    v31 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
            "SLMLog: Before GetSLMVersionString:");
    sub_1802E9DE0(v31);
    sub_1802E3EC0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42);
    v16 = v34;
    v24 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v34,
                                                                                                  "SLMLog: After GetSLMVersionString:",
                                                                                                  (__int64)v42);
    sub_1802E9DE0(v24);
    if ( asc_1803E5EA8[0] != 0 )
      v6 = strlen(" \t");
    else
      v6 = 0;
    v18 = sub_18028E5F0(v42, " \t", 0, v6);
    v2 = v18;
    v28 = sub_1802583A0(
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
            0,
            v18);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 30),
      v28);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50, 1, 0);
    v8 = strlen(word_1803CEB54);
    v9 = sub_18028E6F0(a1 + 30, word_1803CEB54, 0xFFFFFFFFFFFFFFFFuLL, v8);
    v2 = v9;
    v26 = sub_1802583A0(
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 30),
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
            v9 + 1,
            0xFFFFFFFFFFFFFFFFuLL);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 30),
      v26);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47, 1, 0);
    if ( sub_180243A50(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 63),
           &Default)
      || sub_180243A50(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 67),
           &Default) )
    {
      sub_1802E0170((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 34));
    }
    else
    {
      sub_1803180E0(a1);
    }
    v22 = v35;
    v30 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v35,
                                                                                                  "SLMLog: after GetHostModuleInfo:",
                                                                                                  (__int64)(a1 + 34));
    sub_1802E9DE0(v30);
    sub_1802E25D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 39));
    v15 = v40;
    v17 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v40,
                                                                                                  "SLMLog: after GetOsVer:",
                                                                                                  (__int64)(a1 + 39));
    sub_1802E9DE0(v17);
    sub_1802E10E0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 43));
    v19 = v37;
    v21 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v37,
                                                                                                  "SLMLog: after GetLocaleId:",
                                                                                                  (__int64)(a1 + 43));
    sub_1802E9DE0(v21);
    sub_1802E3920((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 47));
    v23 = v36;
    v25 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v36,
                                                                                                  "SLMLog: after GetProcessID:",
                                                                                                  (__int64)(a1 + 47));
    sub_1802E9DE0(v25);
    if ( !sub_180243A50(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 51),
            &Default) )
    {
      v10 = sub_1802DE3E0(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
              (__int64)(a1 + 51));
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 55),
        v10);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
        1,
        0);
    }
    v11 = v38;
    v13 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
            "SLMLog: after CultureNameToId");
    sub_1802E9DE0(v13);
    sub_180317580(a1);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42, 1, 0);
  }
  catch ( ... )
  {
  }
}
