// Hidden C++ exception states: #wind=7
__int64 sub_18030D8E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int *a7, ...)
{
  unsigned __int8 v8; // [rsp+40h] [rbp-418h]
  char v9; // [rsp+41h] [rbp-417h] BYREF
  char v10; // [rsp+42h] [rbp-416h] BYREF
  unsigned __int8 v11; // [rsp+43h] [rbp-415h]
  unsigned __int8 v12; // [rsp+45h] [rbp-413h]
  unsigned __int8 v13; // [rsp+47h] [rbp-411h]
  int v14; // [rsp+48h] [rbp-410h]
  unsigned int v15; // [rsp+50h] [rbp-408h] BYREF
  const char *v16; // [rsp+58h] [rbp-400h]
  const char *v17; // [rsp+60h] [rbp-3F8h]
  const char *v18; // [rsp+68h] [rbp-3F0h]
  int v19; // [rsp+70h] [rbp-3E8h] BYREF
  char *v20; // [rsp+78h] [rbp-3E0h]
  const char *v21; // [rsp+80h] [rbp-3D8h]
  const char *v22; // [rsp+88h] [rbp-3D0h]
  int v23; // [rsp+90h] [rbp-3C8h]
  const char *v24; // [rsp+98h] [rbp-3C0h]
  const char *v25; // [rsp+A0h] [rbp-3B8h]
  const char *v26; // [rsp+A8h] [rbp-3B0h]
  char *v27; // [rsp+B0h] [rbp-3A8h]
  __int64 *v28; // [rsp+B8h] [rbp-3A0h]
  _BYTE v29[16]; // [rsp+C0h] [rbp-398h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+D0h] [rbp-388h]
  _BYTE *v31; // [rsp+D8h] [rbp-380h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+E0h] [rbp-378h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+E8h] [rbp-370h]
  _BYTE *v34; // [rsp+F0h] [rbp-368h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+F8h] [rbp-360h]
  _BYTE *v36; // [rsp+100h] [rbp-358h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+108h] [rbp-350h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+110h] [rbp-348h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // [rsp+118h] [rbp-340h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+120h] [rbp-338h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v41; // [rsp+128h] [rbp-330h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+130h] [rbp-328h]
  __int64 v43; // [rsp+138h] [rbp-320h]
  char *v44; // [rsp+140h] [rbp-318h]
  _BYTE *v45; // [rsp+148h] [rbp-310h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+150h] [rbp-308h]
  _BYTE *v47; // [rsp+158h] [rbp-300h]
  _BYTE *v48; // [rsp+160h] [rbp-2F8h]
  _BYTE *v49; // [rsp+168h] [rbp-2F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v50; // [rsp+170h] [rbp-2E8h]
  __int64 *v51; // [rsp+178h] [rbp-2E0h]
  _BYTE *v52; // [rsp+180h] [rbp-2D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v53; // [rsp+188h] [rbp-2D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v54; // [rsp+190h] [rbp-2C8h]
  _BYTE *v55; // [rsp+198h] [rbp-2C0h]
  _BYTE *v56; // [rsp+1A0h] [rbp-2B8h]
  _BYTE *v57; // [rsp+1A8h] [rbp-2B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v58; // [rsp+1B0h] [rbp-2A8h]
  __int64 v59; // [rsp+1B8h] [rbp-2A0h]
  _BYTE *v60; // [rsp+1C0h] [rbp-298h]
  _BYTE v61[24]; // [rsp+1C8h] [rbp-290h] BYREF
  __int64 v62; // [rsp+1E0h] [rbp-278h]
  const char *v63; // [rsp+1E8h] [rbp-270h]
  const char *v64; // [rsp+1F0h] [rbp-268h]
  const char *v65; // [rsp+1F8h] [rbp-260h]
  const char *v66; // [rsp+200h] [rbp-258h]
  const char *v67; // [rsp+208h] [rbp-250h]
  char *v68; // [rsp+210h] [rbp-248h]
  const char *v69; // [rsp+220h] [rbp-238h]
  char *v70; // [rsp+228h] [rbp-230h]
  const char *v71; // [rsp+230h] [rbp-228h]
  __int64 v72[2]; // [rsp+238h] [rbp-220h] BYREF
  _BYTE v73[32]; // [rsp+248h] [rbp-210h] BYREF
  _BYTE v74[32]; // [rsp+268h] [rbp-1F0h] BYREF
  _BYTE v75[32]; // [rsp+288h] [rbp-1D0h] BYREF
  _BYTE v76[32]; // [rsp+2A8h] [rbp-1B0h] BYREF
  _BYTE v77[32]; // [rsp+2C8h] [rbp-190h] BYREF
  _BYTE v78[32]; // [rsp+2E8h] [rbp-170h] BYREF
  _BYTE v79[32]; // [rsp+308h] [rbp-150h] BYREF
  _BYTE v80[32]; // [rsp+328h] [rbp-130h] BYREF
  _BYTE v81[32]; // [rsp+348h] [rbp-110h] BYREF
  _BYTE v82[32]; // [rsp+368h] [rbp-F0h] BYREF
  _BYTE v83[32]; // [rsp+388h] [rbp-D0h] BYREF
  _BYTE v84[32]; // [rsp+3A8h] [rbp-B0h] BYREF
  char v85; // [rsp+3C8h] [rbp-90h] BYREF
  _BYTE v86[16]; // [rsp+3E8h] [rbp-70h] BYREF
  __int64 v87; // [rsp+3F8h] [rbp-60h]
  __int64 v88; // [rsp+400h] [rbp-58h]
  _QWORD v89[4]; // [rsp+408h] [rbp-50h] BYREF
  _BYTE v90[32]; // [rsp+428h] [rbp-30h] BYREF
  __int64 v95; // [rsp+498h] [rbp+40h] BYREF
  va_list va; // [rsp+498h] [rbp+40h]
  int *v97; // [rsp+4A0h] [rbp+48h]
  va_list va1; // [rsp+4A8h] [rbp+50h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v95 = va_arg(va1, _QWORD);
  v97 = va_arg(va1, int *);
  v62 = -2;
  v8 = 0;
  sub_180007DB0(0);
  if ( dword_1804D6604 == 0 && (unsigned __int8)sub_1802E6490(a2) != 0 )
  {
    v19 = 1;
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
      "SLM - Aspentech");
    sub_180007800("no-net");
    v34 = v77;
    v33 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
            "SLMLog:about to call LSRequest");
    sub_1802E9DE0(v33);
    if ( v89[3] < 0x10u )
      v18 = (const char *)v89;
    else
      v18 = (const char *)v89[0];
    v23 = sub_180052760(nullptr, v18, "SLM_AllowRemoteSession", &Default, &v19, nullptr, 0, (int *)&v15);
    v60 = v81;
    v32 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81,
            "SLMLog:LSRequest called ");
    sub_1802E9DE0(v32);
    if ( v23 != 0 )
    {
      byte_18054B060 = 1;
    }
    else
    {
      dword_1804D6604 = 162;
      v47 = v79;
      v35 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79,
              "SLMLog:about to call LSRelease(handle,LS_DEFAULT_UNITS,NULL)");
      sub_1802E9DE0(v35);
      sub_180056700(v15, -1, nullptr);
      v57 = v84;
      v37 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v84,
              "SLMLog: LSRelease(handle,LS_DEFAULT_UNITS,NULL) called");
      sub_1802E9DE0(v37);
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89, 1, 0);
  }
  if ( byte_18054B060 == 1 && (unsigned __int8)sub_1802E6490(a2) != 0 )
  {
    v49 = v74;
    v39 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v74,
                                                                                                  "SLMLog:TerminalServerF"
                                                                                                  "ail true retCode: VLS_"
                                                                                                  "TERMINAL_SERVER_FOUND ",
                                                                                                  a2);
    sub_1802E9DE0(v39);
    *v97 = 88;
    return 0;
  }
  if ( (unsigned __int8)sub_1802E6490(a2) != 0 )
  {
    v55 = v76;
    v41 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v76,
                                                                                                  "SLMLog:Before DetectPiratedKey:",
                                                                                                  a2);
    sub_1802E9DE0(v41);
    unknown_libname_838(&v9);
    if ( byte_1804D6618 == 0 || (unsigned __int8)sub_180341F60(&v9, a2, a3, a5) != 0 )
    {
      *v97 = 1010;
      byte_1804D6618 = 0;
      v13 = 0;
      sub_180341F50(&v9);
      return v13;
    }
    if ( byte_18054B061 != 0 )
    {
      sub_1803396B0(v29);
      v28 = v72;
      sub_1802FEB40(v72, &qword_18054D1A0);
      v51 = v28;
      sub_18033A970(v29, v28);
      if ( (unsigned __int8)sub_18033A420(v29, a2, a3, a5) == 0 )
      {
        *v97 = 1009;
        v11 = 0;
        sub_180339700(v29);
        sub_180341F50(&v9);
        return v11;
      }
      sub_180339700(v29);
    }
    sub_180341F50(&v9);
  }
  else
  {
    v87 = 0;
    v88 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86, 0, 0);
    if ( (unsigned __int8)sub_18030EBF0(a1, a2, v86) != 0 && (unsigned int)sub_1802E5590() == 0 )
    {
      *v97 = 1011;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86,
        1,
        0);
      return 0;
    }
    sub_18033F470(v61);
    if ( (unsigned __int8)sub_18033F750((unsigned int)v61, a2, a3, a5, v95) != 0 )
    {
      *v97 = 1007;
      sub_18033F580(v61);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86,
        1,
        0);
      return 0;
    }
    unknown_libname_837(&v10);
    if ( (unsigned __int8)sub_18033E070(&v10, a2, a3, a5) != 0 )
    {
      *v97 = 1008;
      v12 = 0;
      sub_18033E060(&v10);
      sub_18033F580(v61);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86,
        1,
        0);
      return v12;
    }
    sub_18033E060(&v10);
    sub_18033F580(v61);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86, 1, 0);
  }
  v43 = *(_QWORD *)(a3 + 16);
  if ( v43 != 0 )
  {
    v14 = 0;
    v59 = *(_QWORD *)(a2 + 16);
    if ( v59 != 0 )
    {
      v45 = v78;
      v53 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v78,
                                                                                                    "SLMLog:about to call LSRequest:",
                                                                                                    a2);
      sub_1802E9DE0(v53);
      v31 = v80;
      v30 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v80,
                                                                                                    "SLMLog:about to call LSRequest:",
                                                                                                    a3);
      sub_1802E9DE0(v30);
      v36 = v83;
      v38 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v83,
                                                                                                    "SLMLog:about to call LSRequest: bucket",
                                                                                                    a5);
      sub_1802E9DE0(v38);
      if ( *(_QWORD *)(a6 + 24) < 0x10u )
      {
        v27 = (char *)a6;
      }
      else
      {
        v27 = v70;
        v27 = *(char **)a6;
      }
      if ( *(_QWORD *)(a5 + 24) < 0x10u )
      {
        v21 = (const char *)a5;
      }
      else
      {
        v21 = v64;
        v21 = *(const char **)a5;
      }
      if ( *(_QWORD *)(a3 + 24) < 0x10u )
      {
        v25 = (const char *)a3;
      }
      else
      {
        v25 = v71;
        v25 = *(const char **)a3;
      }
      if ( *(_QWORD *)(a4 + 24) < 0x10u )
      {
        v16 = (const char *)a4;
      }
      else
      {
        v16 = v66;
        v16 = *(const char **)a4;
      }
      if ( *(_QWORD *)(a2 + 24) < 0x10u )
      {
        v17 = (const char *)a2;
      }
      else
      {
        v17 = v69;
        v17 = *(const char **)a2;
      }
      v14 = sub_180052760(v17, v16, v25, v21, (int *)va, v27, 0, a7);
      v44 = &v85;
      v40 = sub_1802584D0(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v90,
              *a7);
      v42 = v40;
      v46 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                    (__int64)v44,
                                                                                                    (__int64)"SLMLog:RequestLicense:LSRequest called handle = ",
                                                                                                    (__int64)v40);
      sub_1802E9DE0(v46);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v90,
        1,
        0);
      v48 = v82;
      v50 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
              "SLMLog:LSRequest called");
      sub_1802E9DE0(v50);
    }
    else
    {
      v52 = v75;
      v54 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v75,
              "SLMLog:about to call LSRequest LS_ANY");
      sub_1802E9DE0(v54);
      if ( *(_QWORD *)(a6 + 24) < 0x10u )
      {
        v20 = (char *)a6;
      }
      else
      {
        v20 = v68;
        v20 = *(char **)a6;
      }
      if ( *(_QWORD *)(a5 + 24) < 0x10u )
      {
        v22 = (const char *)a5;
      }
      else
      {
        v22 = v63;
        v22 = *(const char **)a5;
      }
      if ( *(_QWORD *)(a3 + 24) < 0x10u )
      {
        v24 = (const char *)a3;
      }
      else
      {
        v24 = v65;
        v24 = *(const char **)a3;
      }
      if ( *(_QWORD *)(a4 + 24) < 0x10u )
      {
        v26 = (const char *)a4;
      }
      else
      {
        v26 = v67;
        v26 = *(const char **)a4;
      }
      v14 = sub_180052760(nullptr, v26, v24, v22, (int *)va, v20, 0, a7);
      v56 = v73;
      v58 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73,
              "SLMLog:LSRequest called");
      sub_1802E9DE0(v58);
    }
    if ( v14 == 0 )
      v8 = 1;
    if ( v97 != nullptr )
    {
      if ( (unsigned __int8)sub_1802E6490(a2) != 0 )
      {
        if ( dword_1804D6604 == 88 )
          v14 = 88;
        if ( byte_18054B065 != 0 )
          v14 = -939519987;
      }
      *v97 = v14;
    }
  }
  return v8;
}
