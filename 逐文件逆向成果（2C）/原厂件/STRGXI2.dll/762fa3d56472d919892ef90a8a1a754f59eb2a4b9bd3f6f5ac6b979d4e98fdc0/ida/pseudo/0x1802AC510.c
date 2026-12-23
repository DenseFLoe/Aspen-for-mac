__int64 sub_1802AC510(__int64 a1, ...)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v1; // rax
  __int64 v2; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // rax
  __int64 v13; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // rax
  __int64 v15; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // rax
  DWORD CurrentThreadId; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // rax
  __int64 v21; // rax
  DWORD v22; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // rax
  int v24; // eax
  int v25; // eax
  __int64 v26; // rax
  const char *v27; // rax
  __int64 v28; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // rax
  __int64 v38; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // rax
  unsigned __int8 v40; // [rsp+50h] [rbp-608h]
  unsigned int v41; // [rsp+54h] [rbp-604h]
  __int64 v42; // [rsp+58h] [rbp-600h]
  __int64 v43; // [rsp+78h] [rbp-5E0h]
  _BYTE v44[32]; // [rsp+80h] [rbp-5D8h] BYREF
  _BYTE v45[32]; // [rsp+A0h] [rbp-5B8h] BYREF
  _BYTE v46[32]; // [rsp+C0h] [rbp-598h] BYREF
  _BYTE v47[32]; // [rsp+E0h] [rbp-578h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [rsp+100h] [rbp-558h]
  _BYTE *v49; // [rsp+108h] [rbp-550h]
  _BYTE *v50; // [rsp+110h] [rbp-548h]
  _BYTE *v51; // [rsp+118h] [rbp-540h]
  _BYTE *v52; // [rsp+120h] [rbp-538h]
  _BYTE *v53; // [rsp+128h] [rbp-530h]
  _BYTE *v54; // [rsp+130h] [rbp-528h]
  _BYTE *v55; // [rsp+138h] [rbp-520h]
  char *v56; // [rsp+140h] [rbp-518h]
  _BYTE *v57; // [rsp+148h] [rbp-510h]
  _BYTE *v58; // [rsp+150h] [rbp-508h]
  _BYTE *v59; // [rsp+158h] [rbp-500h]
  char *v60; // [rsp+160h] [rbp-4F8h]
  _BYTE *v61; // [rsp+168h] [rbp-4F0h]
  _BYTE *v62; // [rsp+170h] [rbp-4E8h]
  _BYTE *v63; // [rsp+178h] [rbp-4E0h]
  _BYTE *v64; // [rsp+180h] [rbp-4D8h]
  char *v65; // [rsp+188h] [rbp-4D0h]
  char *v66; // [rsp+190h] [rbp-4C8h]
  _BYTE *v67; // [rsp+198h] [rbp-4C0h]
  _BYTE *v68; // [rsp+1A0h] [rbp-4B8h]
  _BYTE *v69; // [rsp+1A8h] [rbp-4B0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v70; // [rsp+1B0h] [rbp-4A8h]
  _BYTE *v71; // [rsp+1B8h] [rbp-4A0h]
  _BYTE *v72; // [rsp+1C0h] [rbp-498h]
  _BYTE *v73; // [rsp+1C8h] [rbp-490h]
  _BYTE *v74; // [rsp+1D0h] [rbp-488h]
  _BYTE *v75; // [rsp+1D8h] [rbp-480h]
  _BYTE *v76; // [rsp+1E0h] [rbp-478h]
  _BYTE v77[32]; // [rsp+1E8h] [rbp-470h] BYREF
  _BYTE v78[32]; // [rsp+208h] [rbp-450h] BYREF
  _BYTE v79[32]; // [rsp+228h] [rbp-430h] BYREF
  _BYTE v80[32]; // [rsp+248h] [rbp-410h] BYREF
  _BYTE v81[32]; // [rsp+268h] [rbp-3F0h] BYREF
  _BYTE v82[32]; // [rsp+288h] [rbp-3D0h] BYREF
  _BYTE v83[32]; // [rsp+2A8h] [rbp-3B0h] BYREF
  char v84; // [rsp+2C8h] [rbp-390h] BYREF
  _BYTE v85[32]; // [rsp+2E8h] [rbp-370h] BYREF
  _BYTE v86[32]; // [rsp+308h] [rbp-350h] BYREF
  char v87; // [rsp+328h] [rbp-330h] BYREF
  _BYTE v88[32]; // [rsp+348h] [rbp-310h] BYREF
  _BYTE v89[32]; // [rsp+368h] [rbp-2F0h] BYREF
  _BYTE v90[32]; // [rsp+388h] [rbp-2D0h] BYREF
  char v91; // [rsp+3A8h] [rbp-2B0h] BYREF
  _BYTE v92[32]; // [rsp+3C8h] [rbp-290h] BYREF
  _BYTE v93[32]; // [rsp+3E8h] [rbp-270h] BYREF
  _BYTE v94[32]; // [rsp+408h] [rbp-250h] BYREF
  _BYTE v95[32]; // [rsp+428h] [rbp-230h] BYREF
  _BYTE v96[32]; // [rsp+448h] [rbp-210h] BYREF
  _BYTE v97[32]; // [rsp+468h] [rbp-1F0h] BYREF
  _BYTE v98[32]; // [rsp+488h] [rbp-1D0h] BYREF
  _BYTE v99[32]; // [rsp+4A8h] [rbp-1B0h] BYREF
  _BYTE v100[32]; // [rsp+4C8h] [rbp-190h] BYREF
  _BYTE v101[32]; // [rsp+4E8h] [rbp-170h] BYREF
  _BYTE v102[32]; // [rsp+508h] [rbp-150h] BYREF
  _BYTE v103[32]; // [rsp+528h] [rbp-130h] BYREF
  _BYTE v104[32]; // [rsp+548h] [rbp-110h] BYREF
  _BYTE v105[32]; // [rsp+568h] [rbp-F0h] BYREF
  _BYTE v106[32]; // [rsp+588h] [rbp-D0h] BYREF
  _BYTE v107[32]; // [rsp+5A8h] [rbp-B0h] BYREF
  _BYTE v108[32]; // [rsp+5C8h] [rbp-90h] BYREF
  char v109; // [rsp+5E8h] [rbp-70h] BYREF
  char v110; // [rsp+608h] [rbp-50h] BYREF
  _BYTE v111[48]; // [rsp+628h] [rbp-30h] BYREF
  __int64 v113; // [rsp+668h] [rbp+10h] BYREF
  va_list va; // [rsp+668h] [rbp+10h]
  __int64 v115; // [rsp+670h] [rbp+18h] BYREF
  va_list va1; // [rsp+670h] [rbp+18h]
  __int64 v117; // [rsp+678h] [rbp+20h] BYREF
  va_list va2; // [rsp+678h] [rbp+20h]
  __int64 v119; // [rsp+680h] [rbp+28h]
  __int64 v120; // [rsp+688h] [rbp+30h]
  __int64 v121; // [rsp+690h] [rbp+38h]
  int *v122; // [rsp+698h] [rbp+40h]
  int *v123; // [rsp+6A0h] [rbp+48h]
  __int64 v124; // [rsp+6A8h] [rbp+50h]
  BSTR *v125; // [rsp+6B0h] [rbp+58h]
  va_list va3; // [rsp+6B8h] [rbp+60h] BYREF

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v113 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v115 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v117 = va_arg(va3, _QWORD);
  v119 = va_arg(va3, _QWORD);
  v120 = va_arg(va3, _QWORD);
  v121 = va_arg(va3, _QWORD);
  v122 = va_arg(va3, int *);
  v123 = va_arg(va3, int *);
  v124 = va_arg(va3, _QWORD);
  v125 = va_arg(va3, BSTR *);
  v69 = v96;
  v1 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96,
         "SLMLog:Entering CheckoutGraceLicense");
  sub_1802E9DE0(v1);
  sub_1802F0DE0(&unk_1804EE348);
  v41 = 0x80070057;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
  if ( (unsigned int)sub_1802DCF10((__int64 *)va, v46) != 0 )
  {
    v62 = v86;
    v2 = sub_180243F70((__int64)v86, "SLMLog:Entering CheckoutGraceLicense:licensestring=", (__int64)v46);
    sub_1802E9DE0(v2);
    if ( (unsigned __int64)unknown_libname_263((__int64)v46) < 3 )
    {
      v71 = v108;
      v3 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v108,
             "SLMLog:Entering CheckoutGraceLicense:feature name is too short");
      sub_1802E9DE0(v3);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
      return 2147942487LL;
    }
    if ( (unsigned __int64)unknown_libname_263((__int64)v46) > 0x19 )
    {
      v73 = v88;
      v5 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v88,
             "SLMLog:Entering CheckoutGraceLicense:feature name is too long");
      sub_1802E9DE0(v5);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
      return 2147942487LL;
    }
  }
  sub_1802A8140(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44, v113);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
    (const char *)&unk_1803DA79E);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
    (const char *)&unk_1803DA79F);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
    (const char *)&unk_1803DA7AE);
  sub_1802DCF10((__int64 *)va1, v47);
  sub_1802DCF10((__int64 *)va2, v45);
  if ( unknown_libname_263((__int64)v44) == 0
    || unknown_libname_263((__int64)v47) == 0
    || unknown_libname_263((__int64)v45) == 0 )
  {
    v75 = v100;
    v6 = sub_180243F70((__int64)v100, "SLMLog:Entering CheckoutGraceLicense:application=", (__int64)v47);
    sub_1802E9DE0(v6);
    v50 = v90;
    v7 = sub_180243F70((__int64)v90, "SLMLog:Entering CheckoutGraceLicense:clientId=", (__int64)v45);
    sub_1802E9DE0(v7);
    v64 = v106;
    v8 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v106,
           "SLMLog:Entering CheckoutGraceLicense:application client ID empty");
    sub_1802E9DE0(v8);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
    return 2147942487LL;
  }
  v52 = v92;
  v9 = sub_180243F70((__int64)v92, "SLMLog:Entering CheckoutGraceLicense:LicenseName=", (__int64)v44);
  sub_1802E9DE0(v9);
  v74 = v102;
  v10 = sub_180243F70((__int64)v102, "SLMLog:Entering CheckoutGraceLicense:application=", (__int64)v47);
  sub_1802E9DE0(v10);
  v54 = v94;
  v11 = sub_180243F70((__int64)v94, "SLMLog:Entering CheckoutGraceLicense:clientId=", (__int64)v45);
  sub_1802E9DE0(v11);
  v66 = &v110;
  v12 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82, v121);
  v13 = sub_180243F10((__int64)v66, (__int64)"SLMLog:Entering CheckoutGraceLicense:graceperiod=", (__int64)v12);
  sub_1802E9DE0(v13);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82);
  v56 = &v84;
  v14 = sub_180258470((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80, v119);
  v15 = sub_180243F10((__int64)v56, (__int64)"SLMLog:Entering CheckoutGraceLicense:units=", (__int64)v14);
  sub_1802E9DE0(v15);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80);
  if ( (_DWORD)v121 != 0 )
  {
    if ( (unsigned int)v121 > 0x1FA40 )
    {
      LODWORD(v121) = 129600;
      v58 = v98;
      v17 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v98,
              "SLMLog:Entering CheckoutGraceLicense:Grace period cannot be more than 90 days;gracePeriod will be set to 9"
              "0 * 24 * 60 mins.");
      sub_1802E9DE0(v17);
    }
  }
  else
  {
    LODWORD(v121) = 1;
    v72 = v104;
    v16 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v104,
            "SLMLog:Entering CheckoutGraceLicense:Grace period cannot be less than 1 minute;gracePeriod will be set to 1 min.");
    sub_1802E9DE0(v16);
  }
  if ( (__int16)v120 == -1 )
  {
    v40 = 1;
  }
  else
  {
    if ( (_WORD)v120 != 0 )
    {
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
      return 2147942487LL;
    }
    v40 = 0;
  }
  v68 = v85;
  v18 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85,
          "SLMLog:Entering CheckoutGraceLicense:graceperiod");
  sub_1802E9DE0(v18);
  v60 = &v87;
  CurrentThreadId = GetCurrentThreadId();
  v20 = sub_1802584D0(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81,
          CurrentThreadId);
  v21 = sub_180243F10((__int64)v60, (__int64)"SLMLOG: CheckoutGraceLicense GetCurrentThreadId = ", (__int64)v20);
  sub_1802E9DE0(v21);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81);
  v22 = GetCurrentThreadId();
  sub_18031AAB0(&dword_1804ED870, v22);
  if ( byte_1804EE274 != 0 )
  {
    v76 = v89;
    v48 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v91;
    v70 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
    v23 = sub_180247840(
            v48,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFB0);
    sub_1802909C0(v23, v70, 0);
    if ( v122 != nullptr && unknown_libname_263((__int64)v44) != 0 )
    {
      v43 = sub_1802CABD0(&unk_1804EE338, v44);
      if ( v43 != 0 )
      {
        if ( (unsigned __int8)sub_1802A8AB0(a1, v43) != 0 )
        {
          v24 = sub_1802CA300(v43);
          *v122 = v24;
          v41 = 0;
        }
        else
        {
          v41 = 1;
        }
      }
      else
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78,
          (const char *)&unk_1803DA7FF);
        v25 = sub_18027E4D0(a1, (__int64)v44, (__int64)v77, v124);
        *v122 = v25;
        if ( v123 != nullptr )
          *v123 = 3;
        if ( *v122 != 0 )
        {
          sub_18025EAC0(
            qword_1804EE248,
            v40,
            (int)v78,
            *v122,
            (__int64)v44,
            (__int64)v77,
            v119,
            (__int64)v47,
            (__int64)v45,
            v121);
          if ( v125 != nullptr )
          {
            v26 = sub_1802DC840(v78);
            *v125 = (BSTR)v26;
          }
          v41 = 0;
        }
        else
        {
          v41 = 0x80004005;
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78);
      }
      if ( *v122 != 0 && v40 != 0 )
      {
        v42 = sub_18027E600(*v122);
        if ( v42 != 0 )
        {
          if ( v125 != nullptr && SysStringLen(*v125) == 0 )
          {
            v27 = (const char *)sub_1802516D0((__int64 *)(v42 + 8));
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79,
              v27);
            v28 = sub_1802DC840(v79);
            *v125 = (BSTR)v28;
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79);
          }
          if ( (unsigned int)sub_1802B0A20(v42) != 0 )
          {
            if ( (unsigned int)sub_1802B0A20(v42) == 3 )
            {
              *v122 = 0;
              *v123 = 3;
              v51 = v95;
              v30 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
                      "SLMLog: CheckoutGraceLicense: GraceState = gs_Unlicensed");
              sub_1802E9DE0(v30);
              v41 = 1;
            }
            else if ( (unsigned int)sub_1802B0A20(v42) == 4 )
            {
              *v122 = 0;
              *v123 = 4;
              v53 = v97;
              v31 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97,
                      "SLMLog: CheckoutGraceLicense: GraceState = gs_NonActivated");
              sub_1802E9DE0(v31);
              v41 = 1;
            }
            else if ( (unsigned int)sub_1802B0A20(v42) == 1 )
            {
              *v123 = 1;
              v55 = v99;
              v32 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99,
                      "SLMLog: CheckoutGraceLicense: GraceState = gs_Timeout");
              sub_1802E9DE0(v32);
              v41 = 0;
            }
            else
            {
              if ( (unsigned int)sub_1802B0A20(v42) == 2 )
              {
                *v123 = 2;
                v57 = v101;
                v33 = sub_180234B70(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101,
                        "SLMLog: CheckoutGraceLicense: GraceState = gs_Grace");
                sub_1802E9DE0(v33);
              }
              v41 = 0;
            }
          }
          else
          {
            *v123 = 0;
            v49 = v93;
            v29 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
                    "SLMLog: CheckoutGraceLicense: GraceState = gs_Normal");
            sub_1802E9DE0(v29);
            v41 = 0;
          }
        }
        else
        {
          *v122 = 0;
          v41 = 1;
        }
      }
    }
  }
  else
  {
    v41 = 0x80004005;
  }
  v59 = v103;
  v34 = sub_180243F70((__int64)v103, "SLMLog:Exiting CheckoutGraceLicense:LicenseName=", (__int64)v44);
  sub_1802E9DE0(v34);
  v61 = v105;
  v35 = sub_180243F70((__int64)v105, "SLMLog:Exiting CheckoutGraceLicense:application=", (__int64)v47);
  sub_1802E9DE0(v35);
  v63 = v107;
  v36 = sub_180243F70((__int64)v107, "SLMLog:Exiting CheckoutGraceLicense:clientId=", (__int64)v45);
  sub_1802E9DE0(v36);
  v65 = &v109;
  v37 = sub_18027E430((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83, *v123);
  v38 = sub_180243F10((__int64)v65, (__int64)"SLMLog:Exiting CheckoutGraceLicense: GraceState_enum =", (__int64)v37);
  sub_1802E9DE0(v38);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83);
  v67 = v111;
  v39 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v111,
          "SLMLog:Exiting CheckoutGraceLicense");
  sub_1802E9DE0(v39);
  sub_1802F1950(&unk_1804EE348);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
  return v41;
}
