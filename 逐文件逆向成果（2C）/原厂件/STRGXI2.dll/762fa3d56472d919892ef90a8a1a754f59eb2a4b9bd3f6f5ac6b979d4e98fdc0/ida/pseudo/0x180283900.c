// Hidden C++ exception states: #wind=16 #try_helpers=1
void __fastcall sub_180283900(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        int a2)
{
  const char *v2; // rax
  const char *v3; // rax
  const char *v4; // rax
  const CHAR *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // [rsp+0h] [rbp-BA8h] BYREF
  char v12; // [rsp+40h] [rbp-B68h]
  LPVOID v13; // [rsp+48h] [rbp-B60h] BYREF
  struct tm *v14; // [rsp+50h] [rbp-B58h]
  __int64 v15; // [rsp+58h] [rbp-B50h] BYREF
  __int64 v16[4]; // [rsp+60h] [rbp-B48h] BYREF
  int tm_hour; // [rsp+80h] [rbp-B28h]
  int tm_min; // [rsp+84h] [rbp-B24h]
  int tm_mday; // [rsp+88h] [rbp-B20h]
  int v20; // [rsp+90h] [rbp-B18h]
  int v21; // [rsp+94h] [rbp-B14h]
  int tm_sec; // [rsp+98h] [rbp-B10h]
  __int64 *v23; // [rsp+A0h] [rbp-B08h]
  __int64 v24[4]; // [rsp+A8h] [rbp-B00h] BYREF
  _BYTE v25[8]; // [rsp+C8h] [rbp-AE0h] BYREF
  __int64 *v26; // [rsp+D0h] [rbp-AD8h]
  __int64 *v27; // [rsp+D8h] [rbp-AD0h]
  VARIANTARG v28; // [rsp+E0h] [rbp-AC8h] BYREF
  __int64 v29; // [rsp+F8h] [rbp-AB0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+100h] [rbp-AA8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+108h] [rbp-AA0h]
  __int64 *v32; // [rsp+110h] [rbp-A98h]
  __int64 v33; // [rsp+118h] [rbp-A90h]
  __int64 v34; // [rsp+120h] [rbp-A88h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+128h] [rbp-A80h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+138h] [rbp-A70h]
  _BYTE *v37; // [rsp+148h] [rbp-A60h]
  _BYTE *v38; // [rsp+158h] [rbp-A50h]
  __int64 *v39; // [rsp+168h] [rbp-A40h]
  _BYTE *v40; // [rsp+170h] [rbp-A38h]
  __int64 *v41; // [rsp+178h] [rbp-A30h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+180h] [rbp-A28h]
  __int64 *v43; // [rsp+188h] [rbp-A20h]
  __int64 v44; // [rsp+190h] [rbp-A18h]
  __int64 v45; // [rsp+198h] [rbp-A10h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+1A0h] [rbp-A08h]
  __int64 *v47; // [rsp+1A8h] [rbp-A00h]
  _BYTE *v48; // [rsp+1B0h] [rbp-9F8h]
  __int64 v49; // [rsp+1B8h] [rbp-9F0h]
  __int64 v50; // [rsp+1C0h] [rbp-9E8h]
  __int64 v51; // [rsp+1C8h] [rbp-9E0h] BYREF
  __int64 v52; // [rsp+1D0h] [rbp-9D8h]
  __int64 *v53; // [rsp+1D8h] [rbp-9D0h]
  _BYTE *v54; // [rsp+1E0h] [rbp-9C8h]
  __int64 v55; // [rsp+1E8h] [rbp-9C0h]
  __int64 v56; // [rsp+1F0h] [rbp-9B8h]
  __int64 v57; // [rsp+1F8h] [rbp-9B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v58; // [rsp+200h] [rbp-9A8h]
  _BYTE v59[8]; // [rsp+208h] [rbp-9A0h] BYREF
  _BYTE *v60; // [rsp+210h] [rbp-998h]
  __int64 v61; // [rsp+218h] [rbp-990h]
  _BYTE *v62; // [rsp+220h] [rbp-988h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v63; // [rsp+228h] [rbp-980h]
  _BYTE *v64; // [rsp+230h] [rbp-978h]
  __int64 *v65; // [rsp+238h] [rbp-970h]
  __time64_t v66[2]; // [rsp+240h] [rbp-968h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v67; // [rsp+250h] [rbp-958h]
  __int64 v68; // [rsp+258h] [rbp-950h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v69; // [rsp+260h] [rbp-948h]
  _BYTE *v70; // [rsp+268h] [rbp-940h]
  __int64 *v71; // [rsp+270h] [rbp-938h]
  __int64 v72; // [rsp+278h] [rbp-930h]
  __int64 *v73; // [rsp+280h] [rbp-928h]
  __int64 *v74; // [rsp+288h] [rbp-920h]
  __int64 *v75; // [rsp+290h] [rbp-918h]
  _BYTE *v76; // [rsp+298h] [rbp-910h]
  __int64 v77; // [rsp+2A0h] [rbp-908h]
  __int64 v78; // [rsp+2A8h] [rbp-900h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v79; // [rsp+2B0h] [rbp-8F8h]
  __int64 v80; // [rsp+2B8h] [rbp-8F0h]
  _BYTE *v81; // [rsp+2C0h] [rbp-8E8h]
  __int64 v82; // [rsp+2C8h] [rbp-8E0h]
  _QWORD *v83; // [rsp+2D0h] [rbp-8D8h]
  char v84; // [rsp+2D8h] [rbp-8D0h] BYREF
  __int64 v85; // [rsp+2E0h] [rbp-8C8h]
  __int64 v86; // [rsp+2E8h] [rbp-8C0h]
  __int64 v87[2]; // [rsp+2F0h] [rbp-8B8h] BYREF
  _com_error *v88; // [rsp+300h] [rbp-8A8h] BYREF
  VARIANTARG v89; // [rsp+308h] [rbp-8A0h] BYREF
  __int64 v90; // [rsp+320h] [rbp-888h]
  VARIANTARG v91; // [rsp+328h] [rbp-880h] BYREF
  __int64 v92[2]; // [rsp+340h] [rbp-868h] BYREF
  char Buffer[56]; // [rsp+350h] [rbp-858h] BYREF
  _BYTE v94[32]; // [rsp+388h] [rbp-820h] BYREF
  _BYTE v95[32]; // [rsp+3A8h] [rbp-800h] BYREF
  _BYTE v96[32]; // [rsp+3C8h] [rbp-7E0h] BYREF
  _BYTE v97[32]; // [rsp+3E8h] [rbp-7C0h] BYREF
  _BYTE v98[32]; // [rsp+408h] [rbp-7A0h] BYREF
  _BYTE v99[32]; // [rsp+428h] [rbp-780h] BYREF
  _BYTE v100[32]; // [rsp+448h] [rbp-760h] BYREF
  _BYTE v101[32]; // [rsp+468h] [rbp-740h] BYREF
  __int64 v102; // [rsp+488h] [rbp-720h] BYREF
  _BYTE v103[64]; // [rsp+4A8h] [rbp-700h] BYREF
  _BYTE v104[32]; // [rsp+4E8h] [rbp-6C0h] BYREF
  _BYTE v105[32]; // [rsp+508h] [rbp-6A0h] BYREF
  _BYTE v106[32]; // [rsp+528h] [rbp-680h] BYREF
  _BYTE v107[32]; // [rsp+548h] [rbp-660h] BYREF
  _BYTE v108[40]; // [rsp+568h] [rbp-640h] BYREF
  _QWORD v109[2]; // [rsp+590h] [rbp-618h] BYREF
  __int64 v110; // [rsp+5A0h] [rbp-608h] BYREF
  char v111[1048]; // [rsp+790h] [rbp-418h] BYREF

  v82 = -2;
  v76 = v108;
  v79 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v108,
          "SLMLog:Entering LogInitDateTime()");
  sub_1802E9DE0(v79);
  if ( unknown_libname_254((__int64)a1) )
    sub_180287E80(a1);
  v87[1] = (__int64)sub_180247840(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
                      a1);
  v2 = (const char *)sub_1802516D0(v24);
  mkdir(v2);
  sub_18024AC40(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
    "\\AspenTech");
  v3 = (const char *)sub_1802516D0(v24);
  mkdir(v3);
  sub_18024AC40((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24, "\\SLM");
  v4 = (const char *)sub_1802516D0(v24);
  mkdir(v4);
  v92[1] = sub_180243E50((__int64)v16, (__int64)v24, "\\LicenseDenials.xml");
  v81 = v99;
  v45 = sub_180243F70((__int64)v99, "SLMLog:LicenseDenials XML :", (__int64)v16);
  sub_1802E9DE0(v45);
  v31 = std::string::append(a1, "\\Aspentech\\SLM");
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24, v31);
  v5 = (const CHAR *)sub_1802516D0(v16);
  if ( PathFileExistsA(v5) )
  {
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
  }
  else
  {
    v60 = v107;
    v33 = sub_180243F70((__int64)v107, "SLMLog:LicenseDenials XML Path:", (__int64)a1);
    sub_1802E9DE0(v33);
    unknown_libname_153(&v13);
    if ( (int)sub_18024B820(&v13, &stru_1803CECA0, nullptr, 0x17u) >= 0 )
    {
      v64 = v106;
      v36 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v106,
              "SLMLog:pXMLDoc.CreateInstance succeeded.");
      sub_1802E9DE0(v36);
      v66[0] = a2;
      v14 = sub_180281D50(v66);
      v20 = v14->tm_year + 1900;
      v21 = v14->tm_mon + 1;
      tm_mday = v14->tm_mday;
      tm_hour = v14->tm_hour;
      tm_min = v14->tm_min;
      tm_sec = v14->tm_sec;
      sprintf(Buffer, "%d-%d-%d %d:%d:%d", v20, v21, tm_mday, tm_hour, tm_min, tm_sec);
      unknown_libname_154(&v15);
      v37 = v103;
      v67 = sub_180247840(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v103,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
      v12 = sub_180287E00(a1, v67);
      if ( v12 == 0 )
      {
        v38 = v97;
        v69 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97,
                "SLMLog:LicenseDenials.xml accessible.");
        sub_1802E9DE0(v69);
        try
        {
          v39 = v92;
          v41 = (__int64 *)&v84;
          v71 = sub_1802484D0(v92, " version='1.0' encoding='UTF-8'");
          v43 = v71;
          v73 = sub_1802484D0(v41, "xml");
          v75 = v73;
          v77 = sub_18024A340((__int64)&v13);
          v85 = sub_18028E120(v77, v25, v75, v43);
          v72 = sub_18024A340((__int64)&v13);
          v23 = (__int64 *)v72;
          v47 = sub_1802484D0(&v51, "LicenseDenialInfo");
          v65 = v47;
          v49 = sub_18028C570(&v15);
          v6 = sub_18028C2D0(v65);
          v80 = *v23;
          (*(void (__fastcall **)(__int64 *, __int64, __int64))(v80 + 376))(v23, v6, v49);
          sub_180249270((__int64)&v51);
          v86 = sub_18028BAC0(&v89, Buffer);
          v66[1] = (__time64_t)v87;
          v53 = sub_1802484D0(v87, "InitDateTime");
          v74 = v53;
          v55 = sub_18024A370((__int64)&v15);
          sub_18028F930(v55, v74, &v89);
          sub_180249290(&v89);
          v68 = sub_18024A340((__int64)&v13);
          v26 = (__int64 *)v68;
          v7 = unknown_libname_515(&v15);
          v57 = *v26;
          (*(void (__fastcall **)(__int64 *, __int64, _QWORD))(v57 + 168))(v26, v7, 0);
          unknown_libname_168(&v28);
          v28.vt = 9;
          v28.llVal = unknown_libname_515(&v15);
          (*(void (__fastcall **)(LONGLONG))(*v28.pllVal + 8))(v28.llVal);
          v78 = sub_18024A340((__int64)&v13);
          v8 = unknown_libname_517(v25);
          sub_18028E900(v78, v59, v8, &v28);
          sub_180248BF0((__int64)v59);
          v70 = v104;
          v61 = sub_180243F70((__int64)v104, "SLMLog:LicenseDenials save:", (__int64)v16);
          sub_1802E9DE0(v61);
          v29 = sub_18028E6B0(v16, "\"", 0);
          if ( v29 == 0 )
          {
            v63 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v96, "\"", (__int64)v16);
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
              v63);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96);
          }
          v44 = sub_18028E7D0(v16, "\"", -1);
          if ( v44 == 0 )
          {
            v46 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50((__int64)v95, (__int64)v16, "\"");
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
              v46);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95);
          }
          v48 = v98;
          v50 = sub_180243F70((__int64)v98, "SLMLog:Before LicenseDenials save:", (__int64)v16);
          sub_1802E9DE0(v50);
          v9 = sub_1802516D0(v16);
          v90 = sub_18028BAC0(&v91, v9);
          v52 = sub_18024A340((__int64)&v13);
          sub_18028F610(v52, &v91);
          sub_180249290(&v91);
          v54 = v100;
          v56 = sub_180243F70((__int64)v100, "SLMLog:LicenseDenials saved:", (__int64)v16);
          sub_1802E9DE0(v56);
          sub_180249290(&v28);
          sub_18028BBF0(v25);
        }
        catch ( _com_error *v88 )
        {
          v10 = unknown_libname_182((__int64)v88);
          sprintf(v111, "HRESULT error code: 0x%08x", v10);
          v83 = sub_180247A80(v109, 3u, 1);
          if ( &v11 == (__int64 *)-1424LL )
            MEMORY[0xFFFFFFFFFFFFFB48] = 0;
          else
            v27 = &v110;
          sub_180288750(v27, v111);
          v32 = &v102;
          v58 = sub_180258350(
                  (__int64)v109,
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v94);
          v30 = v58;
          v34 = sub_180243F10((__int64)v32, (__int64)"SLMLog:_com_error Exception thrown:", (__int64)v58);
          sub_1802E9DE0(v34);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v94);
          sub_18024AD00((__int64)v109);
          sub_180248BD0((__int64)&v15);
          sub_180248BB0((__int64)&v13);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
          return;
        }
      }
      sub_180248BD0((__int64)&v15);
      sub_180248BB0((__int64)&v13);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
      v40 = v105;
      v42 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v105,
              "SLMLog:Exiting LogInitDateTime()");
      sub_1802E9DE0(v42);
    }
    else
    {
      v62 = v101;
      v35 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101,
              "SLMLog:Unable to create xml file. MSXML Error: CreateInstance() failed.");
      sub_1802E9DE0(v35);
      sub_180248BB0((__int64)&v13);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
    }
  }
}
