// Hidden C++ exception states: #wind=17
__int64 __fastcall sub_180241200(__int64 a1)
{
  _BYTE v2[8]; // [rsp+50h] [rbp-648h] BYREF
  __int64 v3; // [rsp+58h] [rbp-640h]
  _BYTE v4[4]; // [rsp+60h] [rbp-638h] BYREF
  unsigned int v5; // [rsp+64h] [rbp-634h] BYREF
  int v6; // [rsp+68h] [rbp-630h] BYREF
  char v7; // [rsp+6Ch] [rbp-62Ch]
  int v8; // [rsp+70h] [rbp-628h] BYREF
  int v9; // [rsp+74h] [rbp-624h] BYREF
  int v10; // [rsp+78h] [rbp-620h] BYREF
  int v11[2]; // [rsp+80h] [rbp-618h]
  int v12; // [rsp+88h] [rbp-610h]
  _BYTE v13[32]; // [rsp+90h] [rbp-608h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-5E8h]
  __int64 v15; // [rsp+B8h] [rbp-5E0h]
  void *v16; // [rsp+C0h] [rbp-5D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+C8h] [rbp-5D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+D0h] [rbp-5C8h]
  __int64 v19; // [rsp+D8h] [rbp-5C0h]
  int v20[2]; // [rsp+E0h] [rbp-5B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+E8h] [rbp-5B0h]
  __int64 v22; // [rsp+F0h] [rbp-5A8h]
  __int64 v23; // [rsp+F8h] [rbp-5A0h]
  __int64 v24; // [rsp+100h] [rbp-598h]
  char *v25; // [rsp+108h] [rbp-590h]
  __int64 v26; // [rsp+110h] [rbp-588h]
  __int64 v27; // [rsp+118h] [rbp-580h]
  __int64 v28; // [rsp+120h] [rbp-578h]
  char *v29; // [rsp+128h] [rbp-570h]
  char *v30; // [rsp+130h] [rbp-568h]
  _BYTE *v31; // [rsp+138h] [rbp-560h]
  __int64 v32; // [rsp+140h] [rbp-558h]
  _BYTE *v33; // [rsp+148h] [rbp-550h]
  char *v34; // [rsp+158h] [rbp-540h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+160h] [rbp-538h]
  __int64 v36; // [rsp+168h] [rbp-530h]
  _BYTE *v37; // [rsp+170h] [rbp-528h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+178h] [rbp-520h]
  _BYTE *v39; // [rsp+180h] [rbp-518h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+188h] [rbp-510h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v41; // [rsp+190h] [rbp-508h]
  char *v42; // [rsp+198h] [rbp-500h]
  __int64 v43; // [rsp+1A0h] [rbp-4F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v44; // [rsp+1A8h] [rbp-4F0h]
  __int64 v45; // [rsp+1B0h] [rbp-4E8h]
  char *v46; // [rsp+1B8h] [rbp-4E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // [rsp+1C0h] [rbp-4D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [rsp+1C8h] [rbp-4D0h]
  __int64 v49; // [rsp+1D0h] [rbp-4C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v50; // [rsp+1D8h] [rbp-4C0h]
  __int64 v51; // [rsp+1E0h] [rbp-4B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v52; // [rsp+1E8h] [rbp-4B0h]
  _BYTE v53[8]; // [rsp+1F0h] [rbp-4A8h] BYREF
  __int64 v54; // [rsp+1F8h] [rbp-4A0h]
  _BYTE *v55; // [rsp+200h] [rbp-498h]
  __int64 v56; // [rsp+208h] [rbp-490h]
  char *v57; // [rsp+210h] [rbp-488h]
  __int64 v58; // [rsp+218h] [rbp-480h]
  __int64 v59; // [rsp+220h] [rbp-478h]
  __int64 v60; // [rsp+228h] [rbp-470h]
  _BYTE *v61; // [rsp+230h] [rbp-468h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v62; // [rsp+238h] [rbp-460h]
  __int64 v63; // [rsp+240h] [rbp-458h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v64; // [rsp+248h] [rbp-450h]
  char *v65; // [rsp+250h] [rbp-448h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v66; // [rsp+258h] [rbp-440h]
  _BYTE *v67; // [rsp+260h] [rbp-438h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v68; // [rsp+268h] [rbp-430h]
  __int64 v69; // [rsp+270h] [rbp-428h]
  _BYTE *v70; // [rsp+278h] [rbp-420h]
  _BYTE v71[32]; // [rsp+280h] [rbp-418h] BYREF
  __int64 v72; // [rsp+2A0h] [rbp-3F8h]
  _BYTE v73[32]; // [rsp+2A8h] [rbp-3F0h] BYREF
  _BYTE v74[32]; // [rsp+2C8h] [rbp-3D0h] BYREF
  _BYTE v75[32]; // [rsp+2E8h] [rbp-3B0h] BYREF
  _BYTE v76[32]; // [rsp+308h] [rbp-390h] BYREF
  _BYTE v77[32]; // [rsp+328h] [rbp-370h] BYREF
  _BYTE v78[32]; // [rsp+348h] [rbp-350h] BYREF
  _BYTE v79[32]; // [rsp+368h] [rbp-330h] BYREF
  _BYTE v80[32]; // [rsp+388h] [rbp-310h] BYREF
  _BYTE v81[32]; // [rsp+3A8h] [rbp-2F0h] BYREF
  _BYTE v82[32]; // [rsp+3C8h] [rbp-2D0h] BYREF
  _BYTE v83[32]; // [rsp+3E8h] [rbp-2B0h] BYREF
  _BYTE v84[32]; // [rsp+408h] [rbp-290h] BYREF
  _BYTE v85[32]; // [rsp+428h] [rbp-270h] BYREF
  _BYTE v86[32]; // [rsp+448h] [rbp-250h] BYREF
  char v87; // [rsp+468h] [rbp-230h] BYREF
  char v88; // [rsp+488h] [rbp-210h] BYREF
  _BYTE v89[32]; // [rsp+4A8h] [rbp-1F0h] BYREF
  char v90; // [rsp+4C8h] [rbp-1D0h] BYREF
  char v91; // [rsp+4E8h] [rbp-1B0h] BYREF
  _BYTE v92[32]; // [rsp+508h] [rbp-190h] BYREF
  _BYTE v93[32]; // [rsp+528h] [rbp-170h] BYREF
  _BYTE v94[32]; // [rsp+548h] [rbp-150h] BYREF
  _BYTE v95[32]; // [rsp+568h] [rbp-130h] BYREF
  _BYTE v96[32]; // [rsp+588h] [rbp-110h] BYREF
  char v97; // [rsp+5A8h] [rbp-F0h] BYREF
  char v98; // [rsp+5C8h] [rbp-D0h] BYREF
  char v99; // [rsp+5E8h] [rbp-B0h] BYREF
  _BYTE v100[32]; // [rsp+608h] [rbp-90h] BYREF
  char v101; // [rsp+628h] [rbp-70h] BYREF
  _BYTE v102[32]; // [rsp+648h] [rbp-50h] BYREF
  _BYTE v103[48]; // [rsp+668h] [rbp-30h] BYREF

  v72 = -2;
  v5 = 0;
  v3 = sub_18024BAA0(&unk_1804EDD60, *(unsigned int *)(a1 + 64));
  if ( v3 == 0 )
  {
    v35 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v103,
            "SLMLog:UnifiedReleaseJob:ReleaseLicense returned.");
    return sub_1802E9DE0(v35);
  }
  unknown_libname_832(v2);
  *(_BYTE *)(v3 + 1000) = 0;
  if ( (unsigned __int8)sub_1802E6490(v3 + 288) == 0 )
  {
    sub_180247970(v73);
    if ( (unsigned __int8)sub_18030EBF0(v2, v3 + 288, v73) != 0 )
    {
      if ( (unsigned __int8)sub_18030C2C0(v2, v3 + 288, v53) == 0 )
      {
        if ( *(_DWORD *)(v3 + 984) == 0 )
          *(_DWORD *)(v3 + 984) = *(_DWORD *)(v3 + 272);
        if ( *(_DWORD *)(v3 + 988) == 0 )
          *(_DWORD *)(v3 + 988) = *(_DWORD *)(v3 + 276);
        if ( *(_DWORD *)(v3 + 992) == 0 )
          *(_DWORD *)(v3 + 992) = *(_DWORD *)(v3 + 280);
        if ( *(_DWORD *)(v3 + 996) == 0 )
          *(_DWORD *)(v3 + 996) = *(_DWORD *)(v3 + 560);
        *(_DWORD *)(v3 + 272) = 0;
        *(_DWORD *)(v3 + 276) = 0;
        *(_DWORD *)(v3 + 280) = 0;
        *(_DWORD *)(v3 + 560) = 0;
        *(_BYTE *)(v3 + 1000) = 1;
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73);
        return sub_1802FEDF0(v2);
      }
      sub_180268630(v3);
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73);
  }
  v10 = *(_DWORD *)(v3 + 272);
  v9 = *(_DWORD *)(v3 + 276);
  v6 = *(_DWORD *)(v3 + 280);
  *(_DWORD *)(v3 + 272) = 0;
  *(_DWORD *)(v3 + 276) = 0;
  *(_DWORD *)(v3 + 280) = 0;
  v8 = *(_DWORD *)(v3 + 560);
  *(_DWORD *)(v3 + 560) = 0;
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
    (const char *)&unk_1803CBDC2);
  sub_180247840(v71, v3 + 128);
  sub_1802E9320(v71);
  sub_1802583A0(v71, v77, 4, -1);
  sub_18031BFA0(v75, v71);
  if ( (unsigned __int8)sub_18031C7A0(v75) != 0 )
  {
    v39 = v96;
    v19 = sub_180247840(v96, &unk_1804ED258);
    v50 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18031A200(
                                                                                                  (unsigned int)&dword_1804ED870,
                                                                                                  (unsigned int)v83,
                                                                                                  v19,
                                                                                                  (unsigned int)&unk_1804ED278,
                                                                                                  (__int64)v77,
                                                                                                  *(_DWORD *)(v3 + 872));
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
      v50);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83);
  }
  else
  {
    v21 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180316B00(
                                                                                                  &dword_1804ED870,
                                                                                                  v78);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
      v21);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78);
  }
  if ( (unsigned __int8)sub_180243BC0(v3 + 1088, &unk_1803CBE3F) != 0 )
    sub_1802495B0(v13, v3 + 1088);
  if ( v10 != 0 )
  {
    if ( (unsigned __int8)sub_180243A50(v13, &unk_1803CBE47) != 0 )
    {
      v52 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180316B00(
                                                                                                    &dword_1804ED870,
                                                                                                    v81);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        v52);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81);
    }
    sub_18030D7E0(v2, &v10, v13, &v5);
    v25 = &v87;
    v23 = sub_1802584D0(v85, v5);
    v54 = v23;
    v56 = sub_180243F10(v25, "SLMLog:UnifiedReleaseJob:ReleaseLicense lhandle returned.", v23);
    sub_1802E9DE0(v56);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85);
  }
  if ( v9 != 0 )
  {
    sub_18030D7E0(v2, &v9, v13, &v5);
    v29 = &v90;
    v27 = sub_1802584D0(v79, v5);
    v58 = v27;
    v60 = sub_180243F10(v29, "SLMLog:UnifiedReleaseJob:ReleaseLicense shandle returned.", v27);
    sub_1802E9DE0(v60);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79);
  }
  if ( v6 != 0 )
  {
    if ( (unsigned __int8)sub_1802667A0(v3) != 0 )
    {
      v31 = v100;
      v62 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100,
              "SLMLog:UnifiedReleaseJob:Grace license found,ReleaseHoldLicenseImmediately");
      sub_1802E9DE0(v62);
      v33 = v92;
      v34 = &v98;
      v64 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
              "Grace");
      v66 = v64;
      v36 = sub_180247840(v34, v13);
      v68 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024B570(
                                                                                                    &dword_1804ED870,
                                                                                                    v80,
                                                                                                    v36,
                                                                                                    v66);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        v68);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80);
      if ( (unsigned __int8)sub_180262DA0(v3) != 0 )
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76,
          "SLM_Pool");
        sub_18030D000(
          (unsigned int)v2,
          v3 + 288,
          (unsigned int)v76,
          v3 + 160,
          *(_DWORD *)(v3 + 876),
          (__int64)&v6,
          (__int64)v13,
          (__int64)&v5);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76);
      }
      else
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74,
          "SLM_Pool");
        sub_18030D000(
          (unsigned int)v2,
          v3 + 288,
          (unsigned int)v74,
          v3 + 160,
          *(_DWORD *)(v3 + 872) * *(_DWORD *)(v3 + 512),
          (__int64)&v6,
          (__int64)v13,
          (__int64)&v5);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74);
      }
    }
    else
    {
      v70 = v94;
      v38 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v94,
              "SLMLog:UnifiedReleaseJob:Non Grace license found.");
      sub_1802E9DE0(v38);
      sub_18030D7E0(v2, &v6, v13, &v5);
      v55 = v102;
      v41 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102,
              "SLMLog:UnifiedReleaseJob:ReleaseLicense done.");
      sub_1802E9DE0(v41);
    }
    v57 = &v88;
    v63 = sub_1802584D0(v82, v5);
    v43 = v63;
    v45 = sub_180243F10(v57, "SLMLog:UnifiedReleaseJob:ReleaseLicense phandle returned.", v63);
    sub_1802E9DE0(v45);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82);
  }
  else
  {
    v67 = v89;
    v47 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
            "SLMLog:UnifiedReleaseJob:phandle is empty.");
    sub_1802E9DE0(v47);
  }
  if ( v8 != 0 )
  {
    sub_18030D7E0(v2, &v8, v13, &v5);
    v65 = &v91;
    v59 = sub_1802584D0(v84, v5);
    v49 = v59;
    v51 = sub_180243F10(v65, "SLMLog:UnifiedReleaseJob:ReleaseLicense dhandle returned. ", v59);
    sub_1802E9DE0(v51);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v84);
  }
  if ( *(_BYTE *)(v3 + 1184) != 0 )
  {
    sub_180262360(v3);
    sub_180266320(v3);
    *(_BYTE *)(v3 + 1184) = 0;
  }
  v4[0] = 0;
  sub_1802F85C0(v4);
  if ( v4[0] == 1 )
  {
    v61 = v93;
    v17 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
            "SLMLog: EnableTokenMetering key found - LogLocalUsage ");
    sub_1802E9DE0(v17);
    v16 = operator new(1u);
    if ( v16 != nullptr )
      v14 = unknown_libname_598(v16);
    else
      v14 = 0;
    v69 = v14;
    *(_QWORD *)v11 = v14;
    v37 = v95;
    v42 = &v97;
    v46 = &v99;
    v40 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180247840(
                                                                                                  v95,
                                                                                                  v3 + 320);
    v48 = v40;
    v44 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180247840(
                                                                                                  v42,
                                                                                                  v3 + 288);
    v18 = v44;
    v12 = *(unsigned __int16 *)(v3 + 370);
    *(_QWORD *)v20 = sub_180247840(v46, v3 + 224);
    sub_18029A7D0(v11[0], *(_DWORD *)(v3 + 256), 2, v20[0], *(_DWORD *)(v3 + 872), *(_DWORD *)(v3 + 880), v12, v18, v48);
    if ( *(_QWORD *)v11 != 0 )
    {
      v22 = *(_QWORD *)v11;
      v15 = *(_QWORD *)v11;
      v24 = sub_18024B0F0(*(_QWORD *)v11, 1);
    }
    *(_QWORD *)v11 = 0;
  }
  if ( *(int *)(v3 + 260) < 3 )
  {
    v30 = &v101;
    v26 = sub_1802584D0(v86, *(unsigned int *)(a1 + 64));
    v28 = v26;
    v32 = sub_180243F10(v30, "UnifiedReleaseJob:ReleaseLicense delete myCookie from gUnifiedLicenseCollection:", v26);
    sub_1802E9DE0(v32);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86);
    v7 = sub_18024B950(&unk_1804EDD60, *(unsigned int *)(a1 + 64));
  }
  sub_18031C010(v75);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
  return sub_1802FEDF0(v2);
}
