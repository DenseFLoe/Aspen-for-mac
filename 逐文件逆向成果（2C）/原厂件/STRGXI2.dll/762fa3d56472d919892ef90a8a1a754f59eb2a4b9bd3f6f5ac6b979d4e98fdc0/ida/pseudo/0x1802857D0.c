// Hidden C++ exception states: #wind=29 #try_helpers=1
__int64 __fastcall sub_1802857D0(__int64 a1, void ***a2)
{
  __int64 v2; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v4; // rax
  __int64 v5; // [rsp+20h] [rbp-6A8h] BYREF
  bool v8; // [rsp+2Ah] [rbp-69Eh]
  bool v11; // [rsp+2Dh] [rbp-69Bh]
  bool v12; // [rsp+2Eh] [rbp-69Ah]
  bool v13; // [rsp+2Fh] [rbp-699h]
  bool v14; // [rsp+30h] [rbp-698h]
  bool v15; // [rsp+31h] [rbp-697h]
  bool v16; // [rsp+32h] [rbp-696h]
  bool v17; // [rsp+33h] [rbp-695h]
  bool v19; // [rsp+35h] [rbp-693h]
  bool v20; // [rsp+36h] [rbp-692h]
  unsigned int i; // [rsp+38h] [rbp-690h]
  unsigned int j; // [rsp+3Ch] [rbp-68Ch]
  __int16 v23; // [rsp+40h] [rbp-688h]
  _BYTE v24[8]; // [rsp+48h] [rbp-680h] BYREF
  __int64 v25; // [rsp+50h] [rbp-678h] BYREF
  BOOL v26; // [rsp+58h] [rbp-670h]
  int v27; // [rsp+5Ch] [rbp-66Ch]
  __int64 v28; // [rsp+60h] [rbp-668h] BYREF
  __int64 v29; // [rsp+68h] [rbp-660h] BYREF
  int v30; // [rsp+70h] [rbp-658h]
  __int64 v31; // [rsp+78h] [rbp-650h] BYREF
  __int64 v32[2]; // [rsp+80h] [rbp-648h] BYREF
  const char *v33; // [rsp+90h] [rbp-638h]
  int (__fastcall ***v34)(_QWORD, void *, __int64 *); // [rsp+98h] [rbp-630h]
  __int64 v35; // [rsp+A0h] [rbp-628h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-620h]
  __int64 *v37; // [rsp+B0h] [rbp-618h]
  __int64 v38; // [rsp+B8h] [rbp-610h]
  int (__fastcall ***v39)(_QWORD, void *, __int64 *); // [rsp+C0h] [rbp-608h]
  __int64 *v40; // [rsp+C8h] [rbp-600h]
  __int64 *v41; // [rsp+D0h] [rbp-5F8h]
  __int64 *v42; // [rsp+D8h] [rbp-5F0h]
  __int64 *v43; // [rsp+E0h] [rbp-5E8h]
  __int64 *v44; // [rsp+E8h] [rbp-5E0h]
  __int64 v45; // [rsp+F0h] [rbp-5D8h] BYREF
  __int64 v46; // [rsp+F8h] [rbp-5D0h] BYREF
  __int64 v47[2]; // [rsp+100h] [rbp-5C8h] BYREF
  int (__fastcall ***v48)(_QWORD, void *, __int64 *); // [rsp+110h] [rbp-5B8h]
  int (__fastcall ***v49)(_QWORD, void *, __int64 *); // [rsp+118h] [rbp-5B0h]
  __int64 *v50; // [rsp+120h] [rbp-5A8h]
  int (__fastcall ***v51)(_QWORD, void *, __int64 *); // [rsp+128h] [rbp-5A0h]
  __int64 *v52; // [rsp+130h] [rbp-598h]
  int (__fastcall ***v53)(_QWORD, void *, __int64 *); // [rsp+138h] [rbp-590h]
  const char *v54; // [rsp+140h] [rbp-588h]
  __int64 *v55; // [rsp+148h] [rbp-580h]
  __int64 v56; // [rsp+150h] [rbp-578h] BYREF
  __int64 v57; // [rsp+158h] [rbp-570h] BYREF
  __int64 *v58; // [rsp+160h] [rbp-568h]
  int (__fastcall ***v59)(_QWORD, void *, __int64 *); // [rsp+168h] [rbp-560h]
  int (__fastcall ***v60)(_QWORD, void *, __int64 *); // [rsp+170h] [rbp-558h]
  __int64 *v61; // [rsp+178h] [rbp-550h]
  __int64 *v62; // [rsp+180h] [rbp-548h]
  __int64 *v63; // [rsp+188h] [rbp-540h]
  __int64 *v64; // [rsp+190h] [rbp-538h]
  __int64 v65; // [rsp+198h] [rbp-530h] BYREF
  __int64 v66; // [rsp+1A0h] [rbp-528h] BYREF
  int (__fastcall ***v67)(_QWORD, void *, __int64 *); // [rsp+1A8h] [rbp-520h]
  __int64 v68[2]; // [rsp+1B0h] [rbp-518h] BYREF
  int (__fastcall ***v69)(_QWORD, void *, __int64 *); // [rsp+1C0h] [rbp-508h]
  __int64 v70; // [rsp+1C8h] [rbp-500h] BYREF
  __int64 *v71; // [rsp+1D0h] [rbp-4F8h]
  __int64 v72; // [rsp+1D8h] [rbp-4F0h]
  __int64 *v73; // [rsp+1E0h] [rbp-4E8h]
  int (__fastcall ***v74)(_QWORD, void *, __int64 *); // [rsp+1E8h] [rbp-4E0h]
  const char *v75; // [rsp+1F0h] [rbp-4D8h]
  __int64 *v76; // [rsp+1F8h] [rbp-4D0h]
  __int64 v77; // [rsp+200h] [rbp-4C8h] BYREF
  __int64 v78; // [rsp+208h] [rbp-4C0h] BYREF
  int (__fastcall ***v79)(_QWORD, void *, __int64 *); // [rsp+210h] [rbp-4B8h]
  __int64 *v80; // [rsp+218h] [rbp-4B0h]
  __int64 *v81; // [rsp+220h] [rbp-4A8h]
  const char *v82; // [rsp+228h] [rbp-4A0h]
  __int64 *v83; // [rsp+230h] [rbp-498h]
  __int64 *v84; // [rsp+238h] [rbp-490h]
  const char *v85; // [rsp+240h] [rbp-488h]
  __int64 *v86; // [rsp+248h] [rbp-480h]
  __int64 v87; // [rsp+250h] [rbp-478h] BYREF
  __int64 v88; // [rsp+258h] [rbp-470h] BYREF
  __int64 *v89; // [rsp+260h] [rbp-468h]
  int (__fastcall ***v90)(_QWORD, void *, __int64 *); // [rsp+268h] [rbp-460h]
  int (__fastcall ***v91)(_QWORD, void *, __int64 *); // [rsp+270h] [rbp-458h]
  __int64 *v92; // [rsp+278h] [rbp-450h]
  __int64 *v93; // [rsp+280h] [rbp-448h]
  __int64 v94; // [rsp+288h] [rbp-440h] BYREF
  __int64 *v95; // [rsp+290h] [rbp-438h]
  int (__fastcall ***v96)(_QWORD, void *, __int64 *); // [rsp+298h] [rbp-430h]
  __int64 v97; // [rsp+2A0h] [rbp-428h] BYREF
  __int64 *v98; // [rsp+2A8h] [rbp-420h]
  __int64 v99; // [rsp+2B0h] [rbp-418h] BYREF
  __int64 v100; // [rsp+2B8h] [rbp-410h] BYREF
  int (__fastcall ***v101)(_QWORD, void *, __int64 *); // [rsp+2C0h] [rbp-408h]
  __int64 *v102; // [rsp+2C8h] [rbp-400h]
  __int64 *v103; // [rsp+2D0h] [rbp-3F8h]
  _BYTE *v104; // [rsp+2D8h] [rbp-3F0h]
  __int64 *v105; // [rsp+2E0h] [rbp-3E8h]
  int (__fastcall ***v106)(_QWORD, void *, __int64 *); // [rsp+2E8h] [rbp-3E0h]
  const char *v107; // [rsp+2F0h] [rbp-3D8h]
  int (__fastcall ***v108)(_QWORD, void *, __int64 *); // [rsp+2F8h] [rbp-3D0h]
  __int64 v109; // [rsp+300h] [rbp-3C8h] BYREF
  __int64 v110; // [rsp+308h] [rbp-3C0h] BYREF
  int (__fastcall ***v111)(_QWORD, void *, __int64 *); // [rsp+310h] [rbp-3B8h]
  int (__fastcall ***v112)(_QWORD, void *, __int64 *); // [rsp+318h] [rbp-3B0h]
  __int64 *v113; // [rsp+320h] [rbp-3A8h]
  __int64 *v114; // [rsp+328h] [rbp-3A0h]
  __int64 *v115; // [rsp+330h] [rbp-398h]
  int (__fastcall ***v116)(_QWORD, void *, __int64 *); // [rsp+338h] [rbp-390h]
  const char *v117; // [rsp+340h] [rbp-388h]
  int (__fastcall ***v118)(_QWORD, void *, __int64 *); // [rsp+348h] [rbp-380h]
  __int64 v119; // [rsp+350h] [rbp-378h] BYREF
  __int64 v120; // [rsp+358h] [rbp-370h] BYREF
  __int64 v121; // [rsp+360h] [rbp-368h]
  const char *v122; // [rsp+368h] [rbp-360h]
  __int64 *v123; // [rsp+378h] [rbp-350h]
  __int64 v124[4]; // [rsp+388h] [rbp-340h] BYREF
  int (__fastcall ***v125)(_QWORD, void *, __int64 *); // [rsp+3A8h] [rbp-320h]
  __int64 *v126; // [rsp+3B0h] [rbp-318h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v127; // [rsp+3B8h] [rbp-310h]
  __int64 *v128; // [rsp+3C0h] [rbp-308h]
  const char *v129; // [rsp+3C8h] [rbp-300h]
  __int64 v130; // [rsp+3D0h] [rbp-2F8h] BYREF
  __int64 *v131; // [rsp+3D8h] [rbp-2F0h]
  int (__fastcall ***v132)(_QWORD, void *, __int64 *); // [rsp+3E0h] [rbp-2E8h]
  int (__fastcall ***v133)(_QWORD, void *, __int64 *); // [rsp+3E8h] [rbp-2E0h]
  __int64 *v134; // [rsp+3F0h] [rbp-2D8h]
  _BYTE *v135; // [rsp+3F8h] [rbp-2D0h]
  __int64 *v136; // [rsp+400h] [rbp-2C8h]
  __int64 *v137; // [rsp+408h] [rbp-2C0h]
  _QWORD *v138; // [rsp+410h] [rbp-2B8h]
  __int64 *v139; // [rsp+418h] [rbp-2B0h]
  __int64 *v140; // [rsp+420h] [rbp-2A8h]
  int (__fastcall ***v141)(_QWORD, void *, __int64 *); // [rsp+428h] [rbp-2A0h]
  int (__fastcall ***v142)(_QWORD, void *, __int64 *); // [rsp+430h] [rbp-298h]
  __int64 v143; // [rsp+438h] [rbp-290h] BYREF
  int v144; // [rsp+440h] [rbp-288h]
  __int64 v145; // [rsp+448h] [rbp-280h] BYREF
  __int64 v146; // [rsp+450h] [rbp-278h] BYREF
  __int64 *v147; // [rsp+458h] [rbp-270h]
  _BYTE v148[32]; // [rsp+460h] [rbp-268h] BYREF
  __int64 v149[4]; // [rsp+480h] [rbp-248h] BYREF
  _BYTE v150[32]; // [rsp+4A0h] [rbp-228h] BYREF
  __int64 v151; // [rsp+4C0h] [rbp-208h]
  VARIANTARG v152; // [rsp+4C8h] [rbp-200h] BYREF
  _QWORD *v153; // [rsp+4E0h] [rbp-1E8h]
  __int64 v154; // [rsp+4E8h] [rbp-1E0h]
  __int64 v155; // [rsp+4F0h] [rbp-1D8h]
  __int64 v156; // [rsp+4F8h] [rbp-1D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v157; // [rsp+500h] [rbp-1C8h]
  _QWORD *v158; // [rsp+508h] [rbp-1C0h]
  _BYTE v159[8]; // [rsp+510h] [rbp-1B8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v160; // [rsp+518h] [rbp-1B0h]
  _QWORD *v161; // [rsp+520h] [rbp-1A8h]
  _QWORD *v162; // [rsp+528h] [rbp-1A0h]
  _BYTE v163[16]; // [rsp+530h] [rbp-198h] BYREF
  _BYTE v164[32]; // [rsp+540h] [rbp-188h] BYREF
  _BYTE v165[32]; // [rsp+560h] [rbp-168h] BYREF
  _BYTE v166[32]; // [rsp+580h] [rbp-148h] BYREF
  _BYTE v167[32]; // [rsp+5A0h] [rbp-128h] BYREF
  _BYTE v168[32]; // [rsp+5C0h] [rbp-108h] BYREF
  _BYTE v169[32]; // [rsp+5E0h] [rbp-E8h] BYREF
  _BYTE v170[32]; // [rsp+600h] [rbp-C8h] BYREF
  _BYTE v171[96]; // [rsp+620h] [rbp-A8h] BYREF
  _BYTE v172[32]; // [rsp+680h] [rbp-48h] BYREF
  _BYTE v173[40]; // [rsp+6A0h] [rbp-28h] BYREF

  v151 = -2;
  unknown_libname_154(&v25);
  unknown_libname_509(v24);
  v144 = sub_18028C9C0(v24, &stru_1803CECA0, 0, 1);
  v154 = sub_180286720(a1, v149);
  v141 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18028C3C0(v24);
  sub_18024BF90(v141, 0);
  v2 = sub_1802516D0(v149);
  v156 = sub_18028BAC0(&v152, v2);
  v34 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18028C3C0(v24);
  v23 = sub_180255A20(v34, &v152);
  v26 = v23 != -1;
  v14 = v23 != -1;
  sub_180249290(&v152);
  if ( v23 == -1 )
  {
    v135 = v173;
    v38 = sub_180243F70((__int64)v173, "SLMLog:SlmOverrideUsage.xml was successfully loaded: ", (__int64)v149);
    sub_1802E9DE0(v38);
    v106 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18028C3C0(v24);
    v40 = sub_18024BC80(v106, &v146);
    sub_180249490(&v25, v40);
    sub_180248BD0((__int64)&v146);
    v42 = sub_1802484D0(&v110, "LicenseOverride");
    v44 = v42;
    v108 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v25);
    v137 = sub_18024BDE0(v108, &v46);
    v19 = sub_18024A170((__int64)v137, (__int64)v44);
    sub_180249270((__int64)&v46);
    sub_180249270((__int64)&v110);
    if ( v19 )
    {
      v47[1] = (__int64)v172;
      v127 = sub_180234B70(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v172,
               "SLMLog:SlmOverrideUsage.XML corrupted\n");
      sub_1802E9DE0(v127);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v149);
      sub_18028BBB0(v24);
      return sub_180248BD0((__int64)&v25);
    }
    v49 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v25);
    v158 = sub_18024BC00(v49, &v31);
    for ( i = 0; ; ++i )
    {
      v112 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3D0((__int64)&v31);
      v30 = sub_18024BD90(v112);
      if ( i == v30 )
        break;
      v51 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3D0((__int64)&v31);
      v153 = sub_18024BD00(v51, &v29, i);
      v126 = sub_1802484D0(&v57, "TransactionInfo");
      v114 = v126;
      v53 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v29);
      v55 = sub_18024BDE0(v53, &v130);
      v8 = sub_180249EB0((__int64)v55, (__int64)v114);
      sub_180249270((__int64)&v130);
      sub_180249270((__int64)&v57);
      if ( v8 )
      {
        v116 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v29);
        v162 = sub_18024BC00(v116, &v28);
        v155 = sub_180274640((__int64)v164);
        v160 = sub_180234B70(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150,
                 (const char *)&unk_1803D668A);
        v157 = sub_180234B70(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v148,
                 (const char *)&unk_1803D668B);
        for ( j = 0; ; ++j )
        {
          v59 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3D0((__int64)&v28);
          v27 = sub_18024BD90(v59);
          if ( j == v27 )
            break;
          v132 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3D0((__int64)&v28);
          v161 = sub_18024BD00(v132, &v5, j);
          v61 = sub_1802484D0(&v120, "TransactionID");
          v63 = v61;
          v118 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
          v134 = sub_18024BDE0(v118, &v65);
          v16 = sub_180249EB0((__int64)v134, (__int64)v63);
          sub_180249270((__int64)&v65);
          sub_180249270((__int64)&v120);
          if ( v16 )
          {
            v67 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
            v136 = sub_18024BE60(v67, &v70);
            v68[1] = (__int64)v136;
            v122 = (const char *)sub_18024A250(v136);
            sub_180249650(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150,
              v122);
            sub_180249270((__int64)&v70);
          }
          v138 = (_QWORD *)sub_18028E4B0(a2, v159, v150);
          v4 = sub_18027C880(
                 a2,
                 (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v163);
          if ( sub_180275550(v138, v4) )
          {
            v72 = sub_18028C180(a2, v150);
            sub_180274C50((__int64)v164, v72);
          }
          v123 = sub_1802484D0(&v78, "LicenseName");
          v140 = v123;
          v74 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
          v76 = sub_18024BDE0(v74, v124);
          v11 = sub_180249EB0((__int64)v76, (__int64)v140);
          sub_180249270((__int64)v124);
          sub_180249270((__int64)&v78);
          if ( v11 )
          {
            v142 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
            v80 = sub_18024BE60(v142, &v145);
            v124[2] = (__int64)v80;
            v82 = (const char *)sub_18024A250(v80);
            sub_180249650(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v164,
              v82);
            sub_180249270((__int64)&v145);
          }
          v84 = sub_1802484D0(v32, "TokenValue");
          v86 = v84;
          v125 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
          v147 = sub_18024BDE0(v125, &v88);
          v17 = sub_180249EB0((__int64)v147, (__int64)v86);
          sub_180249270((__int64)&v88);
          sub_180249270((__int64)v32);
          if ( v17 )
          {
            v90 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
            v128 = sub_18024BE60(v90, &v94);
            v92 = v128;
            v129 = (const char *)sub_18024A250(v128);
            sub_180249650(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v165,
              v129);
            sub_180249270((__int64)&v94);
          }
          v139 = sub_1802484D0(&v100, "NumKeys");
          v131 = v139;
          v96 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
          v98 = sub_18024BDE0(v96, &v143);
          v13 = sub_180249EB0((__int64)v98, (__int64)v131);
          sub_180249270((__int64)&v143);
          sub_180249270((__int64)&v100);
          if ( v13 )
          {
            v133 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
            v102 = sub_18024BE60(v133, &v35);
            v32[1] = (__int64)v102;
            v33 = (const char *)sub_18024A250(v102);
            sub_180249650(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v166,
              v33);
            sub_180249270((__int64)&v35);
          }
          v37 = sub_1802484D0(v47, "TransactionType");
          v41 = v37;
          v39 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
          v43 = sub_18024BDE0(v39, &v45);
          v20 = sub_180249EB0((__int64)v43, (__int64)v41);
          sub_180249270((__int64)&v45);
          sub_180249270((__int64)v47);
          if ( v20 )
          {
            v48 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
            v50 = sub_18024BE60(v48, &v56);
            v52 = v50;
            v54 = (const char *)sub_18024A250(v50);
            sub_180249650(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v148,
              v54);
            sub_180249270((__int64)&v56);
          }
          v58 = sub_1802484D0(v68, "DateTime");
          v62 = v58;
          v60 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
          v64 = sub_18024BDE0(v60, &v66);
          v15 = sub_180249EB0((__int64)v64, (__int64)v62);
          sub_180249270((__int64)&v66);
          sub_180249270((__int64)v68);
          if ( v15 )
          {
            if ( sub_180243A50(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v148,
                   "0") )
            {
              v69 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
              v71 = sub_18024BE60(v69, &v77);
              v73 = v71;
              v75 = (const char *)sub_18024A250(v71);
              sub_180249650(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v167,
                v75);
              sub_180249270((__int64)&v77);
            }
            if ( sub_180243A50(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v148,
                   "2") )
            {
              v79 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
              v81 = sub_18024BE60(v79, &v87);
              v83 = v81;
              v85 = (const char *)sub_18024A250(v81);
              sub_180249650(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v169,
                v85);
              sub_180249270((__int64)&v87);
            }
          }
          v89 = sub_1802484D0(&v99, "NumTokens");
          v93 = v89;
          v91 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
          v95 = sub_18024BDE0(v91, &v97);
          v12 = sub_180249EB0((__int64)v95, (__int64)v93);
          sub_180249270((__int64)&v97);
          sub_180249270((__int64)&v99);
          if ( v12 )
          {
            if ( sub_180243A50(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v148,
                   "0") )
            {
              v101 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
              v103 = sub_18024BE60(v101, &v109);
              v105 = v103;
              v107 = (const char *)sub_18024A250(v103);
              sub_180249650(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v168,
                v107);
              sub_180249270((__int64)&v109);
            }
            if ( sub_180243A50(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v148,
                   "2") )
            {
              v111 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)&v5);
              v113 = sub_18024BE60(v111, &v119);
              v115 = v113;
              v117 = (const char *)sub_18024A250(v113);
              sub_180249650(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v170,
                v117);
              sub_180249270((__int64)&v119);
            }
          }
          v121 = sub_18028C180(a2, v150);
          sub_180274C50(v121, (__int64)v164);
          sub_180248BF0((__int64)&v5);
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v148);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150);
        sub_180274A60((__int64)v164);
        sub_180248C10((__int64)&v28);
      }
      sub_180248BF0((__int64)&v29);
    }
    sub_180248C10((__int64)&v31);
  }
  else
  {
    v104 = v171;
    v36 = sub_180243F70((__int64)v171, "SLMLog:Unable to load SlmOverrideUsage.xml xml: ", (__int64)v149);
    sub_1802E9DE0(v36);
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v149);
  sub_18028BBB0(v24);
  return sub_180248BD0((__int64)&v25);
}
