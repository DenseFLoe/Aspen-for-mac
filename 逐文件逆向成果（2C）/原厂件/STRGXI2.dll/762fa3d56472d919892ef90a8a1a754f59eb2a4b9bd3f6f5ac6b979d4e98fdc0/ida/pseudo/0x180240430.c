// Hidden C++ exception states: #wind=20 #try_helpers=1
char __fastcall sub_180240430(__int64 a1, __int64 a2)
{
  const char *v3; // rax
  const char *v4; // rax
  const char *v5; // rax
  __int64 v6; // rax
  const char *v7; // rax
  const char *v8; // rax
  char v9; // [rsp+30h] [rbp-7A8h] BYREF
  char v10; // [rsp+31h] [rbp-7A7h]
  char v11; // [rsp+32h] [rbp-7A6h]
  char v12; // [rsp+33h] [rbp-7A5h]
  char v13; // [rsp+35h] [rbp-7A3h]
  char v14; // [rsp+36h] [rbp-7A2h]
  char v15; // [rsp+37h] [rbp-7A1h]
  int i; // [rsp+38h] [rbp-7A0h]
  _BYTE v17[8]; // [rsp+40h] [rbp-798h] BYREF
  unsigned int j; // [rsp+48h] [rbp-790h]
  __int16 v19; // [rsp+4Ch] [rbp-78Ch]
  _BYTE v20[8]; // [rsp+50h] [rbp-788h] BYREF
  _BYTE v21[8]; // [rsp+58h] [rbp-780h] BYREF
  int v22; // [rsp+60h] [rbp-778h]
  int v23; // [rsp+64h] [rbp-774h]
  _BYTE v24[8]; // [rsp+68h] [rbp-770h] BYREF
  __int64 v25; // [rsp+70h] [rbp-768h]
  char *String2; // [rsp+78h] [rbp-760h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+80h] [rbp-758h]
  char *v28; // [rsp+88h] [rbp-750h]
  __int64 v29; // [rsp+90h] [rbp-748h]
  _BYTE *v30; // [rsp+98h] [rbp-740h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+A0h] [rbp-738h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+A8h] [rbp-730h]
  __int64 v33; // [rsp+B0h] [rbp-728h]
  __int64 v34; // [rsp+C0h] [rbp-718h]
  __int64 v35; // [rsp+D0h] [rbp-708h]
  _BYTE *v36; // [rsp+E0h] [rbp-6F8h]
  __int64 v37; // [rsp+F0h] [rbp-6E8h]
  _BYTE *v38; // [rsp+F8h] [rbp-6E0h]
  __int64 v39; // [rsp+100h] [rbp-6D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+108h] [rbp-6D0h]
  __int64 v41; // [rsp+110h] [rbp-6C8h]
  const char *v42; // [rsp+118h] [rbp-6C0h]
  _BYTE v43[8]; // [rsp+120h] [rbp-6B8h] BYREF
  _BYTE v44[8]; // [rsp+128h] [rbp-6B0h] BYREF
  _BYTE *v45; // [rsp+130h] [rbp-6A8h]
  __int64 v46; // [rsp+138h] [rbp-6A0h]
  __int64 v47; // [rsp+140h] [rbp-698h]
  __int64 v48; // [rsp+148h] [rbp-690h]
  _BYTE *v49; // [rsp+150h] [rbp-688h]
  _BYTE v50[8]; // [rsp+158h] [rbp-680h] BYREF
  __int64 v51; // [rsp+160h] [rbp-678h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v52; // [rsp+168h] [rbp-670h]
  _BYTE *v53; // [rsp+170h] [rbp-668h]
  __int64 v54; // [rsp+178h] [rbp-660h]
  _BYTE *v55; // [rsp+180h] [rbp-658h]
  __int64 v56; // [rsp+188h] [rbp-650h]
  __int64 v57; // [rsp+190h] [rbp-648h]
  __int64 v58; // [rsp+198h] [rbp-640h]
  _BYTE *v59; // [rsp+1A0h] [rbp-638h]
  _BYTE v60[8]; // [rsp+1A8h] [rbp-630h] BYREF
  __int64 v61; // [rsp+1B0h] [rbp-628h]
  _BYTE *v62; // [rsp+1B8h] [rbp-620h]
  __int64 v63; // [rsp+1C0h] [rbp-618h]
  __int64 v64; // [rsp+1C8h] [rbp-610h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v65; // [rsp+1D0h] [rbp-608h]
  __int64 v66; // [rsp+1D8h] [rbp-600h]
  _BYTE *v67; // [rsp+1E0h] [rbp-5F8h]
  _BYTE v68[8]; // [rsp+1E8h] [rbp-5F0h] BYREF
  CHAR *v69; // [rsp+1F0h] [rbp-5E8h]
  __int64 v70; // [rsp+1F8h] [rbp-5E0h]
  __int64 v71; // [rsp+200h] [rbp-5D8h]
  __int64 v72; // [rsp+208h] [rbp-5D0h]
  __int64 v73; // [rsp+210h] [rbp-5C8h]
  _BYTE v74[8]; // [rsp+218h] [rbp-5C0h] BYREF
  __int64 v75; // [rsp+220h] [rbp-5B8h]
  __int64 v76; // [rsp+228h] [rbp-5B0h]
  __int64 v77; // [rsp+230h] [rbp-5A8h]
  __int64 v78; // [rsp+238h] [rbp-5A0h]
  _BYTE v79[32]; // [rsp+240h] [rbp-598h] BYREF
  _BYTE *v80; // [rsp+260h] [rbp-578h]
  _BYTE v81[32]; // [rsp+268h] [rbp-570h] BYREF
  _BYTE v82[32]; // [rsp+288h] [rbp-550h] BYREF
  _BYTE v83[24]; // [rsp+2A8h] [rbp-530h] BYREF
  _BYTE v84[32]; // [rsp+2C0h] [rbp-518h] BYREF
  _BYTE v85[32]; // [rsp+2E0h] [rbp-4F8h] BYREF
  _BYTE v86[32]; // [rsp+300h] [rbp-4D8h] BYREF
  _BYTE v87[32]; // [rsp+320h] [rbp-4B8h] BYREF
  __int64 v88; // [rsp+340h] [rbp-498h]
  __int64 v89; // [rsp+348h] [rbp-490h]
  __int64 v90; // [rsp+350h] [rbp-488h]
  __int64 v91; // [rsp+358h] [rbp-480h]
  __int64 v92; // [rsp+360h] [rbp-478h]
  __int64 v93; // [rsp+370h] [rbp-468h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v94; // [rsp+378h] [rbp-460h]
  __int64 v95; // [rsp+380h] [rbp-458h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v96; // [rsp+388h] [rbp-450h]
  __int64 v97; // [rsp+390h] [rbp-448h]
  __int64 v98; // [rsp+398h] [rbp-440h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v99; // [rsp+3A0h] [rbp-438h]
  _BYTE v100[32]; // [rsp+3A8h] [rbp-430h] BYREF
  _BYTE v101[32]; // [rsp+3C8h] [rbp-410h] BYREF
  _BYTE v102[32]; // [rsp+3E8h] [rbp-3F0h] BYREF
  _BYTE v103[32]; // [rsp+408h] [rbp-3D0h] BYREF
  _BYTE v104[32]; // [rsp+428h] [rbp-3B0h] BYREF
  _BYTE v105[32]; // [rsp+448h] [rbp-390h] BYREF
  _BYTE v106[32]; // [rsp+468h] [rbp-370h] BYREF
  _BYTE v107[32]; // [rsp+488h] [rbp-350h] BYREF
  _BYTE v108[64]; // [rsp+4A8h] [rbp-330h] BYREF
  _BYTE v109[64]; // [rsp+4E8h] [rbp-2F0h] BYREF
  _BYTE v110[32]; // [rsp+528h] [rbp-2B0h] BYREF
  _BYTE v111[32]; // [rsp+548h] [rbp-290h] BYREF
  _BYTE v112[32]; // [rsp+568h] [rbp-270h] BYREF
  CHAR v113[40]; // [rsp+588h] [rbp-250h] BYREF
  CHAR pszPath[272]; // [rsp+5B0h] [rbp-228h] BYREF
  _BYTE v115[280]; // [rsp+6C0h] [rbp-118h] BYREF

  v88 = -2;
  v62 = v102;
  v27 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102,
          "Entering IsOverrideEnabled().");
  sub_1802E9DE0(v27);
  v10 = 0;
  v53 = v104;
  v29 = sub_180243F70(v104, "IsOverrideEnabled:servername = ", a2);
  sub_1802E9DE0(v29);
  v14 = sub_1802E6490(a2);
  if ( v14 != 0 )
    return 1;
  v99 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86,
          byte_1803CBF5B);
  v94 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81,
          (const char *)&unk_1803CBF5E);
  v89 = unknown_libname_832(&v9);
  v90 = sub_180247840(v87, a2);
  sub_180307EA0(&v9, v87, v86);
  unknown_libname_154(v20);
  unknown_libname_153(v17);
  v23 = sub_18024B820(v17, &unk_1803CECA0, 0, 1);
  if ( v23 < 0 )
  {
    v55 = v112;
    v31 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v112,
            "SLMLog:Unable to create xml file. MSXML Error: CreateInstance() failed.");
    sub_1802E9DE0(v31);
    v15 = 0;
    sub_180248BB0(v17);
    sub_180248BD0(v20);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v87);
    sub_1802FEDF0(&v9);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86);
    return v15;
  }
  v92 = sub_180247970(v100);
  v93 = sub_180247970(v85);
  if ( SHGetFolderPathA(nullptr, 46, nullptr, 0, pszPath) >= 0 )
  {
    for ( i = 0; i < 260; ++i )
      v115[i] = pszPath[i];
    sub_180249650(v85, v115);
  }
  v95 = sub_180247840(v79, v85);
  v3 = (const char *)sub_1802516D0(v79);
  mkdir(v3);
  sub_18024AC40(v79, "\\AspenTech");
  v4 = (const char *)sub_1802516D0(v79);
  mkdir(v4);
  sub_18024AC40(v79, "\\SLM");
  v5 = (const char *)sub_1802516D0(v79);
  mkdir(v5);
  v57 = sub_180243E50(v101, v85, "\\AspenTech\\SLM\\");
  v33 = v57;
  v97 = sub_180243DF0(v82, v57, "LocalOverrideSvr.xml");
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101);
  v59 = v106;
  v34 = sub_180243F70(v106, "SLMLog: LocalOverrideSvr  ", v82);
  sub_1802E9DE0(v34);
  v61 = sub_18024A340(v17);
  sub_18024BF90(v61, 0);
  v35 = sub_18024A340(v17);
  sub_18024C030(v35, 0);
  v63 = sub_18024A340(v17);
  sub_18024BFE0(v63, 0);
  unknown_libname_168(v83);
  v6 = sub_1802516D0(v82);
  sub_18024C150(v83, v6);
  v36 = v110;
  v65 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v110,
          "SLMLog::Before loading LicenseDenials.xml pXMLDoc->load(fn)");
  sub_1802E9DE0(v65);
  v37 = sub_18024A340(v17);
  v19 = sub_180255A20(v37, v83);
  if ( v19 == -1 )
  {
    v69 = v113;
    v41 = sub_180243F70(v113, "SLMLog:LocalOverrideSvr.xml was successfully loaded: ", v82);
    sub_1802E9DE0(v41);
    v71 = sub_18024A340(v17);
    v73 = sub_18024BC80(v71, v44);
    sub_180249490(v20, v73);
    sub_180248BD0(v44);
    v66 = sub_1802484D0(v50, "Server");
    v77 = v66;
    v46 = sub_18024A370(v20);
    v48 = sub_18024BDE0(v46, v68);
    v13 = sub_18024A170(v48, v77);
    sub_180249270(v68);
    sub_180249270(v50);
    if ( v13 != 0 )
    {
      v80 = v109;
      v52 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v109,
              "SLMLog:LocalOverrideSvr.XML corrupted\n");
      sub_1802E9DE0(v52);
      v11 = 0;
      sub_180249290(v83);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100);
      sub_180248BB0(v17);
      sub_180248BD0(v20);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v87);
      sub_1802FEDF0(&v9);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86);
      return v11;
    }
    v70 = sub_18024A370(v20);
    v98 = sub_18024BC00(v70, v24);
    for ( j = 0; ; ++j )
    {
      v54 = sub_18024A3D0(v24);
      v22 = sub_18024BD90(v54);
      if ( j == v22 )
        break;
      v75 = sub_18024A3D0(v24);
      v91 = sub_18024BD00(v75, v21, j);
      v56 = sub_1802484D0(v74, "ServerName");
      v58 = v56;
      v72 = sub_18024A3A0(v21);
      v76 = sub_18024BDE0(v72, v60);
      v12 = sub_180249EB0(v76, v58);
      sub_180249270(v60);
      sub_180249270(v74);
      if ( v12 != 0 )
      {
        v25 = sub_18024A3A0(v21);
        v78 = sub_18024BE60(v25, v43);
        v64 = v78;
        v42 = (const char *)sub_18024A250(v78);
        v96 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v84,
                v42);
        sub_180249270(v43);
        v45 = v103;
        v47 = sub_180243F70(v103, "IsOverrideEnabled:overrideserver from LocalOverrideSvr.xml: ", v84);
        sub_1802E9DE0(v47);
        sub_180307EA0(&v9, v84, v81);
        v49 = v105;
        v51 = sub_180243F70(v105, "IsOverrideEnabled:overrideserver IP address: ", v81);
        sub_1802E9DE0(v51);
        String2 = (char *)sub_1802516D0(a2);
        v7 = (const char *)sub_1802516D0(v84);
        if ( stricmp(v7, String2) == 0
          || (v28 = (char *)sub_1802516D0(v81), v8 = (const char *)sub_1802516D0(v86), stricmp(v8, v28) == 0) )
        {
          v30 = v107;
          v32 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v107,
                  "IsOverrideEnabled:isEnabled = true.");
          sub_1802E9DE0(v32);
          v10 = 1;
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v84);
          sub_180248BF0(v21);
          break;
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v84);
      }
      sub_180248BF0(v21);
    }
    sub_180248C10(v24);
  }
  else
  {
    v67 = v108;
    v39 = sub_180243F70(v108, "SLMLog:Unable to load LocalOverrideSvr.xml xml: ", v82);
    sub_1802E9DE0(v39);
  }
  sub_180249290(v83);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100);
  sub_180248BB0(v17);
  sub_180248BD0(v20);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v87);
  sub_1802FEDF0(&v9);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86);
  v38 = v111;
  v40 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v111,
          "Existing IsOverrideEnabled().");
  sub_1802E9DE0(v40);
  return v10;
}
