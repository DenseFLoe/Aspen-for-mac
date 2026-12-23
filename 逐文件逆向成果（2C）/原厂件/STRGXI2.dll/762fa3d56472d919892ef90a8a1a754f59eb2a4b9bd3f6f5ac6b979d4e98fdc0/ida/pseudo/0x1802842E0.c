// Hidden C++ exception states: #wind=41 #try_helpers=1
void __fastcall sub_1802842E0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        unsigned int a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  const CHAR *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  const CHAR *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  const CHAR *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  char v33; // [rsp+20h] [rbp-8B8h]
  LPVOID v34; // [rsp+28h] [rbp-8B0h] BYREF
  char v35; // [rsp+30h] [rbp-8A8h]
  __int64 v36; // [rsp+38h] [rbp-8A0h] BYREF
  __int64 v37; // [rsp+40h] [rbp-898h] BYREF
  __int64 v38; // [rsp+48h] [rbp-890h] BYREF
  __int64 v39; // [rsp+50h] [rbp-888h] BYREF
  __int64 v40; // [rsp+58h] [rbp-880h] BYREF
  __int64 v41; // [rsp+60h] [rbp-878h] BYREF
  __int64 v42; // [rsp+68h] [rbp-870h] BYREF
  __int64 v43; // [rsp+70h] [rbp-868h] BYREF
  __int64 v44; // [rsp+78h] [rbp-860h] BYREF
  int v45; // [rsp+80h] [rbp-858h]
  int v46; // [rsp+84h] [rbp-854h]
  __int64 *v47; // [rsp+88h] [rbp-850h]
  __int64 *v48; // [rsp+90h] [rbp-848h]
  __int64 *v49; // [rsp+98h] [rbp-840h]
  _BYTE v50[8]; // [rsp+A0h] [rbp-838h] BYREF
  __int64 *v51; // [rsp+A8h] [rbp-830h]
  __int64 *v52; // [rsp+B0h] [rbp-828h]
  __int64 *v53; // [rsp+B8h] [rbp-820h]
  __int64 *v54; // [rsp+C0h] [rbp-818h]
  __int64 *v55; // [rsp+C8h] [rbp-810h]
  __int64 *v56; // [rsp+D0h] [rbp-808h]
  _BYTE v57[8]; // [rsp+D8h] [rbp-800h] BYREF
  __int64 *v58; // [rsp+E0h] [rbp-7F8h]
  __int64 *v59; // [rsp+E8h] [rbp-7F0h]
  VARIANTARG v60; // [rsp+F0h] [rbp-7E8h] BYREF
  __int64 v61[4]; // [rsp+108h] [rbp-7D0h] BYREF
  __int64 *v62; // [rsp+128h] [rbp-7B0h]
  __int64 v63; // [rsp+130h] [rbp-7A8h] BYREF
  __int64 v64; // [rsp+138h] [rbp-7A0h]
  _BYTE *v65; // [rsp+140h] [rbp-798h]
  __int64 v66; // [rsp+148h] [rbp-790h]
  _BYTE *v67; // [rsp+150h] [rbp-788h]
  char *v68; // [rsp+158h] [rbp-780h]
  _BYTE *v69; // [rsp+160h] [rbp-778h]
  __int64 v70; // [rsp+168h] [rbp-770h]
  _BYTE *v71; // [rsp+170h] [rbp-768h]
  __int64 v72; // [rsp+178h] [rbp-760h]
  __int64 *v73; // [rsp+180h] [rbp-758h]
  __int64 v74; // [rsp+188h] [rbp-750h]
  __int64 *v75; // [rsp+190h] [rbp-748h]
  __int64 v76; // [rsp+198h] [rbp-740h]
  __int64 *v77; // [rsp+1A0h] [rbp-738h]
  __int64 *v78; // [rsp+1A8h] [rbp-730h]
  __int64 v79; // [rsp+1B0h] [rbp-728h]
  __int64 *v80; // [rsp+1B8h] [rbp-720h]
  __int64 *v81; // [rsp+1C0h] [rbp-718h]
  __int64 v82; // [rsp+1C8h] [rbp-710h]
  __int64 v83; // [rsp+1D0h] [rbp-708h]
  __int64 v84; // [rsp+1D8h] [rbp-700h]
  __int64 v85; // [rsp+1E0h] [rbp-6F8h] BYREF
  __int64 v86; // [rsp+1E8h] [rbp-6F0h] BYREF
  __int64 v87; // [rsp+1F0h] [rbp-6E8h]
  __int64 v88; // [rsp+1F8h] [rbp-6E0h]
  _BYTE v89[8]; // [rsp+200h] [rbp-6D8h] BYREF
  __int64 v90; // [rsp+208h] [rbp-6D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v91; // [rsp+210h] [rbp-6C8h]
  char *v92; // [rsp+218h] [rbp-6C0h]
  int (__fastcall ***v93)(_QWORD, void *, __int64 *); // [rsp+220h] [rbp-6B8h]
  __int64 v94; // [rsp+228h] [rbp-6B0h]
  int (__fastcall ***v95)(_QWORD, void *, __int64 *); // [rsp+230h] [rbp-6A8h]
  __int64 v96; // [rsp+238h] [rbp-6A0h]
  __int64 v97; // [rsp+240h] [rbp-698h]
  __int64 v98; // [rsp+248h] [rbp-690h]
  __int64 v99; // [rsp+250h] [rbp-688h]
  __int64 v100; // [rsp+258h] [rbp-680h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v101; // [rsp+260h] [rbp-678h]
  __int64 *v102; // [rsp+268h] [rbp-670h]
  __int64 *v103; // [rsp+270h] [rbp-668h]
  __int64 *v104; // [rsp+278h] [rbp-660h]
  __int64 v105; // [rsp+280h] [rbp-658h]
  __int64 v106; // [rsp+288h] [rbp-650h]
  __int64 v107; // [rsp+290h] [rbp-648h] BYREF
  __int64 v108; // [rsp+298h] [rbp-640h]
  __int64 *v109; // [rsp+2A0h] [rbp-638h]
  __int64 v110; // [rsp+2A8h] [rbp-630h] BYREF
  __int64 v111; // [rsp+2B0h] [rbp-628h]
  __int64 v112; // [rsp+2B8h] [rbp-620h]
  __int64 v113[2]; // [rsp+2C0h] [rbp-618h] BYREF
  __int64 *v114; // [rsp+2D0h] [rbp-608h]
  char *v115; // [rsp+2D8h] [rbp-600h]
  __int64 v116; // [rsp+2E0h] [rbp-5F8h]
  __int64 v117; // [rsp+2E8h] [rbp-5F0h]
  __int64 *v118; // [rsp+2F0h] [rbp-5E8h]
  __int64 v119; // [rsp+2F8h] [rbp-5E0h]
  __int64 v120; // [rsp+300h] [rbp-5D8h]
  __int64 v121; // [rsp+308h] [rbp-5D0h]
  __int64 v122; // [rsp+310h] [rbp-5C8h] BYREF
  __int64 v123; // [rsp+318h] [rbp-5C0h]
  __int64 v124; // [rsp+320h] [rbp-5B8h]
  _BYTE v125[8]; // [rsp+328h] [rbp-5B0h] BYREF
  __int64 v126; // [rsp+330h] [rbp-5A8h]
  __int64 v127; // [rsp+338h] [rbp-5A0h]
  __int64 v128; // [rsp+340h] [rbp-598h]
  _BYTE v129[8]; // [rsp+348h] [rbp-590h] BYREF
  __int64 *v130; // [rsp+350h] [rbp-588h]
  __int64 v131; // [rsp+358h] [rbp-580h]
  __int64 v132; // [rsp+360h] [rbp-578h]
  _BYTE v133[8]; // [rsp+368h] [rbp-570h] BYREF
  __int64 v134; // [rsp+370h] [rbp-568h] BYREF
  __int64 v135; // [rsp+378h] [rbp-560h]
  __int64 *v136; // [rsp+380h] [rbp-558h]
  _BYTE v137[8]; // [rsp+388h] [rbp-550h] BYREF
  __int64 v138; // [rsp+390h] [rbp-548h]
  __int64 v139; // [rsp+398h] [rbp-540h]
  __int64 *v140; // [rsp+3A0h] [rbp-538h]
  _BYTE v141[8]; // [rsp+3A8h] [rbp-530h] BYREF
  __int64 v142; // [rsp+3B0h] [rbp-528h]
  __int64 v143; // [rsp+3B8h] [rbp-520h]
  __int64 v144; // [rsp+3C0h] [rbp-518h] BYREF
  _BYTE v145[8]; // [rsp+3C8h] [rbp-510h] BYREF
  __int64 v146; // [rsp+3D0h] [rbp-508h]
  __int64 v147; // [rsp+3D8h] [rbp-500h]
  __int64 v148; // [rsp+3E0h] [rbp-4F8h]
  _BYTE v149[8]; // [rsp+3E8h] [rbp-4F0h] BYREF
  __int64 v150; // [rsp+3F0h] [rbp-4E8h]
  __int64 v151; // [rsp+3F8h] [rbp-4E0h]
  __int64 *v152; // [rsp+400h] [rbp-4D8h]
  _BYTE v153[8]; // [rsp+408h] [rbp-4D0h] BYREF
  __int64 v154; // [rsp+410h] [rbp-4C8h]
  _BYTE *v155; // [rsp+418h] [rbp-4C0h]
  __int64 v156; // [rsp+420h] [rbp-4B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v157; // [rsp+428h] [rbp-4B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v158; // [rsp+430h] [rbp-4A8h]
  __int64 v159; // [rsp+438h] [rbp-4A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v160; // [rsp+440h] [rbp-498h]
  __int64 *v161; // [rsp+450h] [rbp-488h]
  __int64 v162; // [rsp+460h] [rbp-478h]
  __int64 v163; // [rsp+470h] [rbp-468h]
  __int64 v164; // [rsp+480h] [rbp-458h]
  int (__fastcall ***v165)(_QWORD, void *, __int64 *); // [rsp+490h] [rbp-448h]
  __int64 v166; // [rsp+4A0h] [rbp-438h]
  _BYTE *v167; // [rsp+4A8h] [rbp-430h]
  _BYTE *v168; // [rsp+4B0h] [rbp-428h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v169; // [rsp+4B8h] [rbp-420h]
  __int64 *v170; // [rsp+4C0h] [rbp-418h]
  __int64 v171; // [rsp+4C8h] [rbp-410h]
  _BYTE *v172; // [rsp+4D0h] [rbp-408h]
  char *v173; // [rsp+4D8h] [rbp-400h]
  __int64 v174; // [rsp+4E0h] [rbp-3F8h]
  __int64 v175; // [rsp+4E8h] [rbp-3F0h]
  __int64 *v176; // [rsp+4F0h] [rbp-3E8h]
  __int64 v177; // [rsp+4F8h] [rbp-3E0h]
  __int64 *v178; // [rsp+500h] [rbp-3D8h]
  __int64 *v179; // [rsp+508h] [rbp-3D0h]
  __int64 v180; // [rsp+510h] [rbp-3C8h]
  __int64 v181; // [rsp+518h] [rbp-3C0h]
  __int64 v182; // [rsp+520h] [rbp-3B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v183; // [rsp+528h] [rbp-3B0h]
  __int64 *v184; // [rsp+530h] [rbp-3A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v185; // [rsp+538h] [rbp-3A0h]
  __int64 *v186; // [rsp+540h] [rbp-398h]
  __int64 *v187; // [rsp+548h] [rbp-390h]
  __int64 v188; // [rsp+550h] [rbp-388h]
  __int64 *v189; // [rsp+558h] [rbp-380h]
  __int64 v190; // [rsp+560h] [rbp-378h]
  __int64 *v191; // [rsp+568h] [rbp-370h]
  __int64 *v192; // [rsp+570h] [rbp-368h]
  __int64 v193; // [rsp+578h] [rbp-360h]
  __int64 v194; // [rsp+580h] [rbp-358h]
  _BYTE *v195; // [rsp+588h] [rbp-350h]
  __int64 v196; // [rsp+590h] [rbp-348h]
  int (__fastcall ***v197)(_QWORD, void *, __int64 *); // [rsp+598h] [rbp-340h]
  __int64 *v198; // [rsp+5A0h] [rbp-338h]
  _BYTE *v199; // [rsp+5A8h] [rbp-330h]
  __int64 *v200; // [rsp+5B0h] [rbp-328h]
  __int64 v201; // [rsp+5B8h] [rbp-320h]
  char *v202; // [rsp+5C0h] [rbp-318h]
  __int64 v203; // [rsp+5C8h] [rbp-310h]
  _BYTE *v204; // [rsp+5D0h] [rbp-308h]
  __int64 v205; // [rsp+5D8h] [rbp-300h]
  __int64 v206; // [rsp+5E0h] [rbp-2F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v207; // [rsp+5E8h] [rbp-2F0h]
  __int64 v208; // [rsp+5F0h] [rbp-2E8h]
  VARIANTARG v209; // [rsp+5F8h] [rbp-2E0h] BYREF
  __int64 v210; // [rsp+610h] [rbp-2C8h]
  char v211; // [rsp+618h] [rbp-2C0h] BYREF
  char v212; // [rsp+620h] [rbp-2B8h] BYREF
  char v213; // [rsp+628h] [rbp-2B0h] BYREF
  __int64 v214; // [rsp+630h] [rbp-2A8h]
  char v215; // [rsp+638h] [rbp-2A0h] BYREF
  char v216; // [rsp+648h] [rbp-290h] BYREF
  __int64 v217; // [rsp+650h] [rbp-288h]
  char v218; // [rsp+658h] [rbp-280h] BYREF
  __int64 v219; // [rsp+660h] [rbp-278h] BYREF
  char v220; // [rsp+668h] [rbp-270h] BYREF
  VARIANTARG v221; // [rsp+670h] [rbp-268h] BYREF
  char v222; // [rsp+688h] [rbp-250h] BYREF
  __int64 v223; // [rsp+690h] [rbp-248h]
  VARIANTARG v224; // [rsp+698h] [rbp-240h] BYREF
  VARIANTARG v225; // [rsp+6B0h] [rbp-228h] BYREF
  VARIANTARG v226; // [rsp+6C8h] [rbp-210h] BYREF
  VARIANTARG v227; // [rsp+6E0h] [rbp-1F8h] BYREF
  VARIANTARG v228; // [rsp+6F8h] [rbp-1E0h] BYREF
  _BYTE v229[32]; // [rsp+710h] [rbp-1C8h] BYREF
  _BYTE v230[32]; // [rsp+730h] [rbp-1A8h] BYREF
  _BYTE v231[32]; // [rsp+750h] [rbp-188h] BYREF
  _BYTE v232[32]; // [rsp+770h] [rbp-168h] BYREF
  _BYTE v233[32]; // [rsp+790h] [rbp-148h] BYREF
  _BYTE v234[32]; // [rsp+7B0h] [rbp-128h] BYREF
  _BYTE v235[64]; // [rsp+7D0h] [rbp-108h] BYREF
  _BYTE v236[64]; // [rsp+810h] [rbp-C8h] BYREF
  _BYTE v237[32]; // [rsp+850h] [rbp-88h] BYREF
  _BYTE v238[32]; // [rsp+890h] [rbp-48h] BYREF
  _BYTE v239[40]; // [rsp+8B0h] [rbp-28h] BYREF

  v210 = -2;
  v33 = 0;
  v204 = v238;
  v207 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v238,
           "SLMLog:Entering LogOverrideUsage()");
  sub_1802E9DE0(v207);
  v217 = sub_180286720(a1, v61);
  v172 = v231;
  v156 = sub_180243F70((__int64)v231, "SLMLog:SlmOverrideUsage.xml filedir: ", (__int64)v61);
  sub_1802E9DE0(v156);
  unknown_libname_153(&v34);
  CoInitialize(nullptr);
  v46 = sub_18024B820(&v34, &stru_1803CECA0, nullptr, 0x17u);
  if ( v46 < 0 )
  {
    v65 = v236;
    v183 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v236,
             "SLMLog:Unable to create xml file. MSXML Error: CreateInstance() failed.");
    sub_1802E9DE0(v183);
    sub_180248BB0((__int64)&v34);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61);
    std::string::~string(a2);
    std::string::~string(a4);
    return;
  }
  v67 = v233;
  v158 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v233,
           "SLMLog:MSXML2::DOMDocument60 CreateInstance succeeded.");
  sub_1802E9DE0(v158);
  sub_1802F0DE0(&unk_1804EDE18);
  v33 = 1;
  unknown_libname_154(&v37);
  unknown_libname_514(v57);
  v69 = v229;
  v185 = sub_180247840(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v229,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61);
  v35 = sub_180287E00(a1, v185);
  if ( v35 != 0 )
  {
    v195 = v237;
    v91 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v237,
            "SLMLog:Loading SlmOverrideUsage.xml file.");
    sub_1802E9DE0(v91);
    v165 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v34);
    sub_18024BF90(v165, 0);
    v93 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v34);
    sub_18024C030(v93, 0);
    v197 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v34);
    sub_18024BFE0(v197, 0);
    unknown_libname_168(&v209);
    v11 = (const CHAR *)sub_1802516D0(v61);
    sub_18024C150((__int64)&v209, v11);
    v95 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v34);
    sub_180255A20(v95, &v209);
    v166 = sub_18024A340((__int64)&v34);
    v56 = (__int64 *)v166;
    v12 = sub_18028C570(&v37);
    v97 = *v56;
    v45 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v97 + 360))(v56, v12);
    if ( v45 != 0 )
    {
      v199 = v230;
      v99 = sub_180243F70(
              (__int64)v230,
              "SLMLog:Unable to retrieve root element; file %s may have been corrupted.",
              (__int64)v61);
      sub_1802E9DE0(v99);
      sub_180249290(&v209);
      sub_180249270((__int64)v57);
      sub_180248BD0((__int64)&v37);
      sub_180248BB0((__int64)&v34);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61);
      std::string::~string(a2);
      std::string::~string(a4);
      return;
    }
    sub_180249290(&v209);
  }
  else
  {
    v71 = v235;
    v160 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v235,
             "SLMLog:SlmOverrideUsage.xml not found. Adding declaration, root.");
    sub_1802E9DE0(v160);
    v73 = &v219;
    v75 = (__int64 *)&v220;
    v187 = sub_1802484D0(&v219, " version='1.0' encoding='UTF-8'");
    v77 = v187;
    v161 = sub_1802484D0(v75, "xml");
    v189 = v161;
    v79 = sub_18024A340((__int64)&v34);
    v223 = sub_18028E120(v79, v50, v189, v77);
    v162 = sub_18024A340((__int64)&v34);
    v47 = (__int64 *)v162;
    v81 = sub_1802484D0(&v85, "LicenseOverride");
    v191 = v81;
    v83 = sub_18028C570(&v37);
    v8 = sub_18028C2D0(v191);
    v163 = *v47;
    (*(void (__fastcall **)(__int64 *, __int64, __int64))(v163 + 376))(v47, v8, v83);
    sub_180249270((__int64)&v85);
    v193 = sub_18024A340((__int64)&v34);
    v58 = (__int64 *)v193;
    v9 = unknown_libname_515(&v37);
    v87 = *v58;
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))(v87 + 168))(v58, v9, 0);
    unknown_libname_168(&v60);
    v60.vt = 9;
    v60.llVal = unknown_libname_515(&v37);
    (*(void (__fastcall **)(LONGLONG))(*v60.pllVal + 8))(v60.llVal);
    v164 = sub_18024A340((__int64)&v34);
    v10 = unknown_libname_517(v50);
    sub_18028E900(v164, v89, v10, &v60);
    sub_180248BF0((__int64)v89);
    sub_180249290(&v60);
    sub_18028BBF0(v50);
  }
  v168 = v232;
  v101 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v232,
           "SLMLog:Preparing SlmOverrideUsage xml Transaction details.");
  sub_1802E9DE0(v101);
  unknown_libname_154(&v36);
  v201 = sub_18024A340((__int64)&v34);
  v52 = (__int64 *)v201;
  v103 = sub_1802484D0(&v107, "TransactionInfo");
  v170 = v103;
  v105 = sub_18028C570(&v36);
  v13 = sub_18028C2D0(v170);
  v203 = *v52;
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v203 + 376))(v52, v13, v105);
  sub_180249270((__int64)&v107);
  unknown_libname_154(&v43);
  v205 = sub_18024A340((__int64)&v34);
  v59 = (__int64 *)v205;
  v109 = sub_1802484D0(v113, "TransactionID");
  v200 = v109;
  v111 = sub_18028C570(&v43);
  v14 = sub_18028C2D0(v200);
  v174 = *v59;
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v174 + 376))(v59, v14, v111);
  sub_180249270((__int64)v113);
  v192 = (__int64 *)&v213;
  v15 = (const CHAR *)sub_1802516D0((__int64 *)a2);
  v114 = sub_1802484D0(v192, v15);
  v176 = v114;
  v116 = sub_18024A370((__int64)&v43);
  sub_18028CD20(v116, v176);
  unknown_libname_154(&v44);
  v208 = sub_18024A340((__int64)&v34);
  v54 = (__int64 *)v208;
  v118 = sub_1802484D0(&v122, "TransactionType");
  v178 = v118;
  v120 = sub_18028C570(&v44);
  v16 = sub_18028C2D0(v178);
  v194 = *v54;
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v194 + 376))(v54, v16, v120);
  sub_180249270((__int64)&v122);
  v202 = &v218;
  v180 = sub_18028B990(&v225, a3);
  v124 = v180;
  v126 = sub_18028B750(v202, v180);
  v182 = v126;
  v128 = sub_18024A370((__int64)&v44);
  sub_18028CD20(v128, v182);
  sub_180249290(&v225);
  unknown_libname_154(&v42);
  v196 = sub_18024A340((__int64)&v34);
  v48 = (__int64 *)v196;
  v130 = sub_1802484D0(&v134, "LicenseName");
  v184 = v130;
  v132 = sub_18028C570(&v42);
  v17 = sub_18028C2D0(v184);
  v206 = *v48;
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v206 + 376))(v48, v17, v132);
  sub_180249270((__int64)&v134);
  v186 = (__int64 *)&v215;
  v18 = (const CHAR *)sub_1802516D0((__int64 *)a4);
  v136 = sub_1802484D0(v186, v18);
  v198 = v136;
  v138 = sub_18024A370((__int64)&v42);
  sub_18028CD20(v138, v198);
  unknown_libname_154(&v40);
  v188 = sub_18024A340((__int64)&v34);
  v49 = (__int64 *)v188;
  v140 = sub_1802484D0(&v144, "NumKeys");
  v62 = v140;
  v142 = sub_18028C570(&v40);
  v19 = sub_18028C2D0(v62);
  v190 = *v49;
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v190 + 376))(v49, v19, v142);
  sub_180249270((__int64)&v144);
  v173 = &v222;
  v171 = sub_18028B990(&v228, a5);
  v146 = v171;
  v148 = sub_18028B750(v173, v171);
  v175 = v148;
  v150 = sub_18024A370((__int64)&v40);
  sub_18028CD20(v150, v175);
  sub_180249290(&v228);
  unknown_libname_154(&v38);
  v177 = sub_18024A340((__int64)&v34);
  v51 = (__int64 *)v177;
  v152 = sub_1802484D0(&v63, "DateTime");
  v179 = v152;
  v154 = sub_18028C570(&v38);
  v20 = sub_18028C2D0(v179);
  v181 = *v51;
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v181 + 376))(v51, v20, v154);
  sub_180249270((__int64)&v63);
  v68 = &v216;
  LOWORD(v21) = 3;
  v64 = sub_18028B9C0(&v227, a6, v21);
  v66 = v64;
  v70 = sub_18028B750(v68, v64);
  v72 = v70;
  v74 = sub_18024A370((__int64)&v38);
  sub_18028CD20(v74, v72);
  sub_180249290(&v227);
  unknown_libname_154(&v39);
  v76 = sub_18024A340((__int64)&v34);
  v53 = (__int64 *)v76;
  v78 = sub_1802484D0(&v86, "TokenValue");
  v80 = v78;
  v82 = sub_18028C570(&v39);
  v22 = sub_18028C2D0(v80);
  v84 = *v53;
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v84 + 376))(v53, v22, v82);
  sub_180249270((__int64)&v86);
  v92 = &v211;
  v88 = sub_18028BA90(&v224, a7);
  v90 = v88;
  v94 = sub_18028B750(v92, v88);
  v96 = v94;
  v98 = sub_18024A370((__int64)&v39);
  sub_18028CD20(v98, v96);
  sub_180249290(&v224);
  unknown_libname_154(&v41);
  v100 = sub_18024A340((__int64)&v34);
  v55 = (__int64 *)v100;
  v102 = sub_1802484D0(&v110, "NumTokens");
  v104 = v102;
  v106 = sub_18028C570(&v41);
  v23 = sub_18028C2D0(v104);
  v108 = *v55;
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v108 + 376))(v55, v23, v106);
  sub_180249270((__int64)&v110);
  v115 = &v212;
  v112 = sub_18028BA90(&v226, a8);
  v113[1] = v112;
  v117 = sub_18028B750(v115, v112);
  v119 = v117;
  v121 = sub_18024A370((__int64)&v41);
  sub_18028CD20(v121, v119);
  sub_180249290(&v226);
  v123 = sub_18024A370((__int64)&v37);
  v24 = unknown_libname_515(&v36);
  sub_18028DF20(v123, v125, v24);
  sub_180248BF0((__int64)v125);
  v127 = sub_18024A370((__int64)&v36);
  v25 = unknown_libname_515(&v43);
  sub_18028DF20(v127, v129, v25);
  sub_180248BF0((__int64)v129);
  v131 = sub_18024A370((__int64)&v36);
  v26 = unknown_libname_515(&v44);
  sub_18028DF20(v131, v133, v26);
  sub_180248BF0((__int64)v133);
  v135 = sub_18024A370((__int64)&v36);
  v27 = unknown_libname_515(&v42);
  sub_18028DF20(v135, v137, v27);
  sub_180248BF0((__int64)v137);
  v139 = sub_18024A370((__int64)&v36);
  v28 = unknown_libname_515(&v40);
  sub_18028DF20(v139, v141, v28);
  sub_180248BF0((__int64)v141);
  v143 = sub_18024A370((__int64)&v36);
  v29 = unknown_libname_515(&v38);
  sub_18028DF20(v143, v145, v29);
  sub_180248BF0((__int64)v145);
  v147 = sub_18024A370((__int64)&v36);
  v30 = unknown_libname_515(&v39);
  sub_18028DF20(v147, v149, v30);
  sub_180248BF0((__int64)v149);
  v151 = sub_18024A370((__int64)&v36);
  v31 = unknown_libname_515(&v41);
  sub_18028DF20(v151, v153, v31);
  sub_180248BF0((__int64)v153);
  v155 = v234;
  v157 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v234,
           "SLMLog:Save updated SlmOverrideUsage xml.");
  sub_1802E9DE0(v157);
  v32 = sub_1802516D0(v61);
  v214 = sub_18028BAC0(&v221, v32);
  v159 = sub_18024A340((__int64)&v34);
  sub_18028F610(v159, &v221);
  sub_180249290(&v221);
  sub_180248BD0((__int64)&v41);
  sub_180248BD0((__int64)&v39);
  sub_180248BD0((__int64)&v38);
  sub_180248BD0((__int64)&v40);
  sub_180248BD0((__int64)&v42);
  sub_180248BD0((__int64)&v44);
  sub_180248BD0((__int64)&v43);
  sub_180248BD0((__int64)&v36);
  sub_180249270((__int64)v57);
  sub_180248BD0((__int64)&v37);
  sub_1802F1950(&unk_1804EDE18);
  v33 = 0;
  sub_180248BB0((__int64)&v34);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61);
  v167 = v239;
  v169 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v239,
           "SLMLog:Exiting: LogOverrideUsage()");
  sub_1802E9DE0(v169);
  std::string::~string(a2);
  std::string::~string(a4);
}
