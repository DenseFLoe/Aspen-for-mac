// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_1802390C0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  const char *v4; // rax
  __int64 v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  const char *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  const char *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  char v32; // [rsp+20h] [rbp-648h] BYREF
  unsigned __int8 v33; // [rsp+21h] [rbp-647h]
  bool v34; // [rsp+22h] [rbp-646h]
  bool v35; // [rsp+23h] [rbp-645h]
  bool v36; // [rsp+24h] [rbp-644h]
  bool v37; // [rsp+25h] [rbp-643h]
  __int64 i; // [rsp+28h] [rbp-640h] BYREF
  unsigned __int8 v39; // [rsp+30h] [rbp-638h]
  int v40; // [rsp+34h] [rbp-634h]
  _BYTE v41[8]; // [rsp+38h] [rbp-630h] BYREF
  _BYTE v42[8]; // [rsp+40h] [rbp-628h] BYREF
  _BYTE v43[16]; // [rsp+48h] [rbp-620h] BYREF
  __int64 v44; // [rsp+58h] [rbp-610h] BYREF
  __int64 v45; // [rsp+60h] [rbp-608h] BYREF
  __int64 v46; // [rsp+68h] [rbp-600h] BYREF
  __int64 v47; // [rsp+70h] [rbp-5F8h] BYREF
  __int64 v48; // [rsp+78h] [rbp-5F0h]
  char *v49; // [rsp+80h] [rbp-5E8h]
  _BYTE *v50; // [rsp+88h] [rbp-5E0h]
  __int64 v51; // [rsp+90h] [rbp-5D8h]
  __int64 v52; // [rsp+98h] [rbp-5D0h]
  char *v53; // [rsp+A0h] [rbp-5C8h]
  char *v54; // [rsp+A8h] [rbp-5C0h]
  __int64 v55; // [rsp+B0h] [rbp-5B8h]
  char *v56; // [rsp+B8h] [rbp-5B0h]
  __int64 v57; // [rsp+C0h] [rbp-5A8h]
  char *v58; // [rsp+C8h] [rbp-5A0h]
  _QWORD *v59; // [rsp+D0h] [rbp-598h]
  _BYTE *v60; // [rsp+D8h] [rbp-590h]
  _BYTE *v61; // [rsp+E0h] [rbp-588h]
  _BYTE *v62; // [rsp+E8h] [rbp-580h]
  __int64 v63; // [rsp+F0h] [rbp-578h]
  __int64 v64; // [rsp+F8h] [rbp-570h]
  _BYTE *v65; // [rsp+100h] [rbp-568h]
  char *v66; // [rsp+108h] [rbp-560h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v67; // [rsp+110h] [rbp-558h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v68; // [rsp+118h] [rbp-550h]
  __int64 v69; // [rsp+120h] [rbp-548h]
  __int64 v70; // [rsp+128h] [rbp-540h]
  _QWORD *v71; // [rsp+130h] [rbp-538h]
  _BYTE v72[32]; // [rsp+138h] [rbp-530h] BYREF
  char *v73; // [rsp+158h] [rbp-510h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v74; // [rsp+160h] [rbp-508h]
  __int64 v75; // [rsp+168h] [rbp-500h]
  __int64 v76; // [rsp+170h] [rbp-4F8h]
  _BYTE *v77; // [rsp+178h] [rbp-4F0h]
  __int64 v78; // [rsp+180h] [rbp-4E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v79; // [rsp+188h] [rbp-4E0h]
  _QWORD *v80; // [rsp+190h] [rbp-4D8h]
  _BYTE *v81; // [rsp+198h] [rbp-4D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v82; // [rsp+1A0h] [rbp-4C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v83; // [rsp+1A8h] [rbp-4C0h]
  _QWORD *v84; // [rsp+1B0h] [rbp-4B8h]
  _BYTE v85[24]; // [rsp+1B8h] [rbp-4B0h] BYREF
  __int64 v86; // [rsp+1D0h] [rbp-498h]
  _BYTE v87[8]; // [rsp+1D8h] [rbp-490h] BYREF
  _BYTE v88[8]; // [rsp+1E0h] [rbp-488h] BYREF
  _BYTE v89[24]; // [rsp+1E8h] [rbp-480h] BYREF
  _BYTE v90[8]; // [rsp+200h] [rbp-468h] BYREF
  _BYTE v91[8]; // [rsp+208h] [rbp-460h] BYREF
  _BYTE v92[8]; // [rsp+210h] [rbp-458h] BYREF
  _BYTE v93[32]; // [rsp+218h] [rbp-450h] BYREF
  _BYTE v94[8]; // [rsp+238h] [rbp-430h] BYREF
  _BYTE v95[32]; // [rsp+240h] [rbp-428h] BYREF
  _BYTE v96[8]; // [rsp+260h] [rbp-408h] BYREF
  _BYTE v97[32]; // [rsp+268h] [rbp-400h] BYREF
  _BYTE v98[8]; // [rsp+288h] [rbp-3E0h] BYREF
  _BYTE v99[8]; // [rsp+290h] [rbp-3D8h] BYREF
  _BYTE v100[8]; // [rsp+298h] [rbp-3D0h] BYREF
  _BYTE v101[8]; // [rsp+2A0h] [rbp-3C8h] BYREF
  _BYTE v102[8]; // [rsp+2A8h] [rbp-3C0h] BYREF
  _BYTE v103[8]; // [rsp+2B0h] [rbp-3B8h] BYREF
  _BYTE v104[8]; // [rsp+2B8h] [rbp-3B0h] BYREF
  _BYTE v105[8]; // [rsp+2C0h] [rbp-3A8h] BYREF
  _BYTE v106[8]; // [rsp+2C8h] [rbp-3A0h] BYREF
  _BYTE v107[8]; // [rsp+2D0h] [rbp-398h] BYREF
  _BYTE v108[8]; // [rsp+2D8h] [rbp-390h] BYREF
  _BYTE v109[8]; // [rsp+2E0h] [rbp-388h] BYREF
  _BYTE v110[8]; // [rsp+2E8h] [rbp-380h] BYREF
  _BYTE v111[8]; // [rsp+2F0h] [rbp-378h] BYREF
  _BYTE v112[8]; // [rsp+2F8h] [rbp-370h] BYREF
  _BYTE v113[8]; // [rsp+300h] [rbp-368h] BYREF
  _BYTE v114[8]; // [rsp+308h] [rbp-360h] BYREF
  _BYTE v115[8]; // [rsp+310h] [rbp-358h] BYREF
  _BYTE v116[8]; // [rsp+318h] [rbp-350h] BYREF
  _BYTE v117[32]; // [rsp+320h] [rbp-348h] BYREF
  _BYTE v118[32]; // [rsp+340h] [rbp-328h] BYREF
  _BYTE v119[64]; // [rsp+360h] [rbp-308h] BYREF
  _BYTE v120[128]; // [rsp+3A0h] [rbp-2C8h] BYREF
  _BYTE v121[128]; // [rsp+420h] [rbp-248h] BYREF
  char v122; // [rsp+4A0h] [rbp-1C8h] BYREF
  _BYTE v123[32]; // [rsp+4C0h] [rbp-1A8h] BYREF
  char v124; // [rsp+4E0h] [rbp-188h] BYREF
  _BYTE v125[32]; // [rsp+500h] [rbp-168h] BYREF
  _BYTE v126[32]; // [rsp+520h] [rbp-148h] BYREF
  char v127; // [rsp+540h] [rbp-128h] BYREF
  char v128; // [rsp+560h] [rbp-108h] BYREF
  _BYTE v129[32]; // [rsp+580h] [rbp-E8h] BYREF
  _BYTE v130[32]; // [rsp+5A0h] [rbp-C8h] BYREF
  _BYTE v131[32]; // [rsp+5C0h] [rbp-A8h] BYREF
  char v132; // [rsp+5E0h] [rbp-88h] BYREF
  char v133; // [rsp+600h] [rbp-68h] BYREF
  _BYTE v134[32]; // [rsp+620h] [rbp-48h] BYREF
  char v135; // [rsp+640h] [rbp-28h] BYREF

  v86 = -2;
  v81 = v134;
  v83 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v134,
          "SLMLog:Entering GetAvailableBuckets");
  sub_1802E9DE0(v83);
  v33 = sub_1802FAD60(a1, a2);
  sub_180247DB0(v43);
  sub_180246B50(&i);
  v34 = false;
  v3 = sub_1802F92C0();
  sub_180248040(v119, v3);
  if ( (unsigned __int8)sub_1802F4DA0(v119) == 0 )
  {
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
      "SearchAllBuckets");
    sub_1802F4560(v119, v93, v117);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117);
    if ( unknown_libname_263(v93) != 0 )
    {
      v4 = (const char *)sub_1802516D0(v93);
      v36 = atoi(v4) != 0;
      v34 = v36;
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93);
  }
  if ( v34 )
  {
    sub_1802BBD60(v121);
    v50 = v131;
    v68 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v131,
            "SLMLog:about to call globalServerCache.GetLicenseData");
    sub_1802E9DE0(v68);
    if ( (unsigned __int8)sub_1802BD3F0(&unk_1804EE580, a1, v121, a3) != 0 && (unsigned __int8)sub_1802BC0C0(v121) != 0 )
    {
      v33 = sub_1802BC790(v121, v43);
      for ( i = *(_QWORD *)sub_1802514F0(v43, v104); ; sub_18024A620(&i, v87, 0) )
      {
        v5 = sub_1802532C0(v43, v91);
        if ( (unsigned __int8)sub_18024A030(&i, v5) == 0 )
          break;
        unknown_libname_148(&v47);
        v52 = unknown_libname_1685(&i);
        v84 = (_QWORD *)sub_180253390(a2, v88);
        v6 = (_QWORD *)sub_1802515D0(a2, v106);
        v47 = *(_QWORD *)sub_180246340(v90, *v6, *v84, v52);
        v54 = &v133;
        v7 = unknown_libname_1685(&i);
        v70 = sub_180243F70(v54, "SLMLog:GetBuckets", v7);
        sub_1802E9DE0(v70);
        v8 = sub_180253390(a2, v108);
        if ( (unsigned __int8)sub_180249E10(&v47, v8) != 0 )
        {
          v9 = unknown_libname_1685(&i);
          sub_180256880(a2, v9);
          v56 = &v135;
          v10 = unknown_libname_1685(&i);
          v78 = sub_180243F70(v56, "SLMLog:buckets.push_back(*it): ", v10);
          sub_1802E9DE0(v78);
          v58 = &v124;
          v11 = unknown_libname_1685(&i);
          v48 = sub_180247840(v58, v11);
          sub_1802E9DE0(v48);
        }
      }
    }
    v60 = v130;
    v82 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v130,
            "SLMLog:Finished call globalServerCache.GetLicenseData");
    sub_1802E9DE0(v82);
    sub_1802BBF10(v121);
  }
  else
  {
    v35 = false;
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v118,
      "SearchAllEvaluation");
    sub_1802F4560(v119, v95, v118);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v118);
    if ( unknown_libname_263(v95) != 0 )
    {
      v12 = (const char *)sub_1802516D0(v95);
      v37 = atoi(v12) != 0;
      v35 = v37;
    }
    if ( v35 )
    {
      sub_1802BBD60(v120);
      v62 = v126;
      v74 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v126,
              "SLMLog:about to call globalServerCache.GetLicenseData");
      sub_1802E9DE0(v74);
      if ( (unsigned __int8)sub_1802BD3F0(&unk_1804EE580, a1, v120, a3) != 0
        && (unsigned __int8)sub_1802BC0C0(v120) != 0 )
      {
        v33 = sub_1802BC790(v120, v43);
        for ( i = *(_QWORD *)sub_1802514F0(v43, v92); ; sub_18024A620(&i, v110, 0) )
        {
          v13 = sub_1802532C0(v43, v94);
          if ( (unsigned __int8)sub_18024A030(&i, v13) == 0 )
            break;
          v14 = unknown_libname_1685(&i);
          v15 = (const char *)sub_1802516D0(v14);
          v40 = atoi(v15);
          unknown_libname_148(&v44);
          v64 = unknown_libname_1685(&i);
          v80 = (_QWORD *)sub_180253390(a2, v112);
          v16 = (_QWORD *)sub_1802515D0(a2, v96);
          v44 = *(_QWORD *)sub_180246340(v114, *v16, *v80, v64);
          v66 = &v122;
          v17 = unknown_libname_1685(&i);
          v76 = sub_180247840(v66, v17);
          sub_1802E9DE0(v76);
          v18 = sub_180253390(a2, v98);
          if ( (unsigned __int8)sub_180249E10(&v44, v18) != 0 && v40 > 90 && v40 <= 100 )
          {
            v19 = unknown_libname_1685(&i);
            sub_180256880(a2, v19);
            v49 = &v128;
            v20 = unknown_libname_1685(&i);
            v51 = sub_180243F70(v49, "SLMLog:buckets.push_back(*it)", v20);
            sub_1802E9DE0(v51);
            v53 = &v132;
            v21 = unknown_libname_1685(&i);
            v55 = sub_180247840(v53, v21);
            sub_1802E9DE0(v55);
          }
        }
      }
      sub_1802BBF10(v120);
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95);
  }
  unknown_libname_832(&v32);
  sub_180247970(v97);
  sub_180307150(&v32, v97, 0);
  sub_180247DE0(v85);
  if ( byte_1804ED1D0 != 0 )
  {
    v65 = v125;
    v67 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v125,
            "SLMLog: Get Cached Commuted Buckets");
    sub_1802E9DE0(v67);
    sub_1802515D0(&unk_1804EDFF0, v41);
    while ( 1 )
    {
      v26 = sub_180253390(&unk_1804EDFF0, v111);
      if ( (unsigned __int8)sub_18024A0F0(v41, v26) == 0 )
        break;
      unknown_libname_148(&v45);
      v69 = sub_18024A4F0(v41);
      v71 = (_QWORD *)sub_180253390(a2, v107);
      v27 = (_QWORD *)sub_1802515D0(a2, v99);
      v45 = *(_QWORD *)sub_180246340(v100, *v27, *v71, v69);
      v28 = sub_180253390(a2, v102);
      if ( (unsigned __int8)sub_180249E10(&v45, v28) != 0 )
      {
        v29 = sub_18024A4F0(v41);
        sub_180256880(a2, v29);
        v73 = &v127;
        v30 = sub_18024A4F0(v41);
        v75 = sub_180243F70(v73, "SLMLog: Get Cached Commuted Buckets:", v30);
        sub_1802E9DE0(v75);
      }
      sub_18024AA60(v41, v105, 0);
    }
  }
  else
  {
    byte_1804ED1D0 = 1;
    if ( (unsigned __int8)sub_180305CE0(&v32, v85) != 0 && unknown_libname_283(v85) != 0 )
    {
      sub_180247F00(v89);
      sub_180251570(v85, v42);
      while ( 1 )
      {
        v22 = sub_180253330(v85, v115);
        if ( (unsigned __int8)sub_18024A070(v42, v22) == 0 )
          break;
        v57 = *(_QWORD *)sub_18024A4D0(v42);
        sub_180247970(v72);
        v23 = sub_18024BA90(v57);
        sub_1802495B0(v72, v23);
        sub_180256880(v89, v72);
        unknown_libname_148(&v46);
        v59 = (_QWORD *)sub_180253390(a2, v101);
        v24 = (_QWORD *)sub_1802515D0(a2, v109);
        v46 = *(_QWORD *)sub_180246340(v103, *v24, *v59, v72);
        v61 = v123;
        v63 = sub_180243F70(v123, "SLMLOG:Commuted bucket:", v72);
        sub_1802E9DE0(v63);
        v25 = sub_180253390(a2, v113);
        if ( (unsigned __int8)sub_180249E10(&v46, v25) != 0 )
        {
          sub_180256880(a2, v72);
          sub_180256880(&unk_1804EDFF0, v72);
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72);
        sub_18024A9F0(v42, v116, 0);
      }
      sub_180249010(v89);
    }
  }
  sub_18030F880(&v32, v97, 0);
  std::vector<void *>::~vector<void *>((std::vector<void *, class std::allocator<void *>> *)v85);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97);
  sub_1802FEDF0(&v32);
  v77 = v129;
  v79 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v129,
          "SLMLog:Exiting GetAvailableBuckets");
  sub_1802E9DE0(v79);
  v39 = v33;
  sub_1802F3DE0(v119);
  sub_180248FB0(v43);
  return v39;
}
