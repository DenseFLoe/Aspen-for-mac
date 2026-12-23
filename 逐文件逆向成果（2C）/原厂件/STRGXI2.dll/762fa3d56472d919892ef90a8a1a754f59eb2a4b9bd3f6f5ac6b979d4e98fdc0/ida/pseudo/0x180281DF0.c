// Hidden C++ exception states: #wind=42 #try_helpers=1
void __fastcall sub_180281DF0(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        int a4)
{
  const char *v4; // rax
  const char *v5; // rax
  const char *v6; // rax
  const CHAR *v7; // rax
  const CHAR *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  const CHAR *v12; // rax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  const CHAR *v18; // rax
  __int64 v19; // rax
  const CHAR *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // eax
  int v28; // eax
  _BYTE v29[32]; // [rsp+0h] [rbp-1578h] BYREF
  bool v30; // [rsp+40h] [rbp-1538h]
  LPVOID v31; // [rsp+48h] [rbp-1530h] BYREF
  char v32; // [rsp+50h] [rbp-1528h]
  char v33; // [rsp+51h] [rbp-1527h]
  char v34; // [rsp+52h] [rbp-1526h]
  __int64 v35; // [rsp+58h] [rbp-1520h] BYREF
  unsigned int v36; // [rsp+60h] [rbp-1518h]
  int j; // [rsp+64h] [rbp-1514h]
  int i; // [rsp+68h] [rbp-1510h]
  __int64 v39; // [rsp+70h] [rbp-1508h] BYREF
  _BYTE v40[8]; // [rsp+78h] [rbp-1500h] BYREF
  BSTR *v41; // [rsp+80h] [rbp-14F8h] BYREF
  struct tm *v42; // [rsp+88h] [rbp-14F0h]
  _BYTE v43[8]; // [rsp+90h] [rbp-14E8h] BYREF
  _BYTE v44[8]; // [rsp+98h] [rbp-14E0h] BYREF
  _BYTE v45[8]; // [rsp+A0h] [rbp-14D8h] BYREF
  int tm_mday; // [rsp+A8h] [rbp-14D0h]
  int v47; // [rsp+ACh] [rbp-14CCh]
  int tm_sec; // [rsp+B0h] [rbp-14C8h]
  __int64 v49; // [rsp+B8h] [rbp-14C0h] BYREF
  BOOL v50; // [rsp+C0h] [rbp-14B8h]
  __int64 v51; // [rsp+C8h] [rbp-14B0h] BYREF
  int tm_min; // [rsp+D0h] [rbp-14A8h]
  __int64 v53; // [rsp+D8h] [rbp-14A0h] BYREF
  int v54; // [rsp+E0h] [rbp-1498h]
  int tm_hour; // [rsp+E4h] [rbp-1494h]
  char *String; // [rsp+E8h] [rbp-1490h]
  int v57; // [rsp+F0h] [rbp-1488h]
  char *Destination; // [rsp+F8h] [rbp-1480h]
  int v59; // [rsp+100h] [rbp-1478h]
  int v60; // [rsp+104h] [rbp-1474h]
  __int64 v61[4]; // [rsp+108h] [rbp-1470h] BYREF
  int v62; // [rsp+128h] [rbp-1450h]
  _BYTE v63[8]; // [rsp+130h] [rbp-1448h] BYREF
  __int64 *v64; // [rsp+138h] [rbp-1440h]
  __int64 *v65; // [rsp+140h] [rbp-1438h]
  __int64 *v66; // [rsp+148h] [rbp-1430h]
  __int64 *v67; // [rsp+150h] [rbp-1428h]
  _BYTE v68[8]; // [rsp+158h] [rbp-1420h] BYREF
  __int64 *v69; // [rsp+160h] [rbp-1418h]
  __int64 *v70; // [rsp+168h] [rbp-1410h]
  __int64 *v71; // [rsp+170h] [rbp-1408h]
  _BYTE v72[8]; // [rsp+178h] [rbp-1400h] BYREF
  __int64 *v73; // [rsp+180h] [rbp-13F8h]
  __int64 v74[4]; // [rsp+188h] [rbp-13F0h] BYREF
  rsize_t SizeInBytes; // [rsp+1A8h] [rbp-13D0h]
  __int64 *v76; // [rsp+1B0h] [rbp-13C8h]
  __int64 v77; // [rsp+1B8h] [rbp-13C0h]
  VARIANTARG v78; // [rsp+1C0h] [rbp-13B8h] BYREF
  _DWORD v79[6]; // [rsp+1D8h] [rbp-13A0h] BYREF
  __int64 v80; // [rsp+1F0h] [rbp-1388h] BYREF
  __int64 v81; // [rsp+1F8h] [rbp-1380h] BYREF
  __int64 *v82; // [rsp+200h] [rbp-1378h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v83; // [rsp+208h] [rbp-1370h]
  __int64 *v84; // [rsp+210h] [rbp-1368h]
  __int64 v85; // [rsp+218h] [rbp-1360h]
  __int64 *v86; // [rsp+220h] [rbp-1358h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v87; // [rsp+228h] [rbp-1350h]
  __int64 v88; // [rsp+230h] [rbp-1348h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v89; // [rsp+238h] [rbp-1340h]
  __int64 v90; // [rsp+240h] [rbp-1338h]
  _BYTE *v91; // [rsp+248h] [rbp-1330h]
  __int64 *v92; // [rsp+250h] [rbp-1328h]
  __int64 *v93; // [rsp+258h] [rbp-1320h]
  __int64 *v94; // [rsp+260h] [rbp-1318h]
  __int64 *v95; // [rsp+268h] [rbp-1310h]
  __int64 v96; // [rsp+270h] [rbp-1308h]
  __int64 *v97; // [rsp+278h] [rbp-1300h]
  __int64 v98; // [rsp+280h] [rbp-12F8h]
  __int64 v99; // [rsp+288h] [rbp-12F0h]
  __int64 v100; // [rsp+290h] [rbp-12E8h] BYREF
  __int64 *v101; // [rsp+298h] [rbp-12E0h]
  __int64 *v102; // [rsp+2A0h] [rbp-12D8h]
  __int64 v103; // [rsp+2A8h] [rbp-12D0h]
  __int64 *v104; // [rsp+2B0h] [rbp-12C8h]
  __int64 v105; // [rsp+2B8h] [rbp-12C0h] BYREF
  __int64 *v106; // [rsp+2C0h] [rbp-12B8h]
  __int64 *v107; // [rsp+2C8h] [rbp-12B0h]
  __int64 v108; // [rsp+2D0h] [rbp-12A8h]
  __int64 v109; // [rsp+2D8h] [rbp-12A0h]
  __int64 v110; // [rsp+2E0h] [rbp-1298h]
  __int64 v111; // [rsp+2E8h] [rbp-1290h]
  __int64 *v112; // [rsp+2F0h] [rbp-1288h]
  _BYTE v113[8]; // [rsp+2F8h] [rbp-1280h] BYREF
  __int64 *v114; // [rsp+300h] [rbp-1278h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v115; // [rsp+308h] [rbp-1270h]
  __int64 v116; // [rsp+310h] [rbp-1268h]
  int (__fastcall ***v117)(_QWORD, void *, __int64 *); // [rsp+318h] [rbp-1260h]
  __int64 v118; // [rsp+320h] [rbp-1258h]
  _BYTE *v119; // [rsp+328h] [rbp-1250h]
  __int64 v120[3]; // [rsp+330h] [rbp-1248h] BYREF
  int (__fastcall ***v121)(_QWORD, void *, __int64 *); // [rsp+348h] [rbp-1230h]
  __int64 *v122; // [rsp+350h] [rbp-1228h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v123; // [rsp+358h] [rbp-1220h]
  __int64 *v124; // [rsp+360h] [rbp-1218h]
  __int64 v125; // [rsp+368h] [rbp-1210h]
  __int64 v126; // [rsp+370h] [rbp-1208h]
  __int64 v127; // [rsp+378h] [rbp-1200h]
  __int64 v128; // [rsp+380h] [rbp-11F8h]
  __int64 v129; // [rsp+388h] [rbp-11F0h]
  _BYTE v130[8]; // [rsp+390h] [rbp-11E8h] BYREF
  __int64 v131; // [rsp+398h] [rbp-11E0h]
  __int64 v132; // [rsp+3A0h] [rbp-11D8h]
  __int64 v133; // [rsp+3A8h] [rbp-11D0h]
  _BYTE v134[8]; // [rsp+3B0h] [rbp-11C8h] BYREF
  _BYTE v135[8]; // [rsp+3B8h] [rbp-11C0h] BYREF
  __int64 v136; // [rsp+3C0h] [rbp-11B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v137; // [rsp+3C8h] [rbp-11B0h]
  _BYTE v138[8]; // [rsp+3D0h] [rbp-11A8h] BYREF
  _QWORD *v139; // [rsp+3D8h] [rbp-11A0h]
  __int64 v140; // [rsp+3E0h] [rbp-1198h]
  int (__fastcall ***v141)(_QWORD, void *, __int64 *); // [rsp+3E8h] [rbp-1190h]
  _BYTE v142[8]; // [rsp+3F0h] [rbp-1188h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v143; // [rsp+3F8h] [rbp-1180h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v144; // [rsp+400h] [rbp-1178h]
  _QWORD *v145; // [rsp+408h] [rbp-1170h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v146; // [rsp+410h] [rbp-1168h]
  int (__fastcall ***v147)(_QWORD, void *, __int64 *); // [rsp+418h] [rbp-1160h]
  __int64 *v148; // [rsp+420h] [rbp-1158h]
  __int64 v149; // [rsp+428h] [rbp-1150h] BYREF
  __int64 v150; // [rsp+430h] [rbp-1148h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v151; // [rsp+438h] [rbp-1140h]
  __int64 *v152; // [rsp+440h] [rbp-1138h]
  __int64 v153; // [rsp+448h] [rbp-1130h]
  __int64 *v154; // [rsp+450h] [rbp-1128h]
  int (__fastcall ***v155)(_QWORD, void *, __int64 *); // [rsp+458h] [rbp-1120h]
  __int64 *v156; // [rsp+460h] [rbp-1118h]
  _QWORD *v157; // [rsp+468h] [rbp-1110h]
  __int64 v158; // [rsp+470h] [rbp-1108h]
  __int64 *v159; // [rsp+478h] [rbp-1100h]
  _BYTE *v160; // [rsp+480h] [rbp-10F8h]
  _BYTE *v161; // [rsp+488h] [rbp-10F0h]
  __int64 v162; // [rsp+490h] [rbp-10E8h]
  char *v163; // [rsp+498h] [rbp-10E0h]
  __int64 v164; // [rsp+4A0h] [rbp-10D8h]
  _BYTE *v165; // [rsp+4A8h] [rbp-10D0h]
  _BYTE *v166; // [rsp+4B0h] [rbp-10C8h]
  __int64 v167; // [rsp+4B8h] [rbp-10C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v168; // [rsp+4C0h] [rbp-10B8h]
  void *Block; // [rsp+4C8h] [rbp-10B0h]
  _BYTE *v170; // [rsp+4D8h] [rbp-10A0h]
  _BYTE *v171; // [rsp+4E8h] [rbp-1090h]
  _BYTE *v172; // [rsp+4F0h] [rbp-1088h]
  __int64 v173; // [rsp+4F8h] [rbp-1080h]
  __int64 *v174; // [rsp+500h] [rbp-1078h]
  _BYTE *v175; // [rsp+508h] [rbp-1070h]
  __int64 v176; // [rsp+510h] [rbp-1068h]
  __int64 v177; // [rsp+518h] [rbp-1060h]
  __int64 v178; // [rsp+520h] [rbp-1058h] BYREF
  __int64 v179; // [rsp+528h] [rbp-1050h]
  __int64 *v180; // [rsp+530h] [rbp-1048h]
  __int64 v181; // [rsp+538h] [rbp-1040h]
  __int64 v182; // [rsp+540h] [rbp-1038h]
  __int64 v183; // [rsp+548h] [rbp-1030h]
  __int64 v184; // [rsp+550h] [rbp-1028h]
  _BYTE *v185; // [rsp+558h] [rbp-1020h]
  _BYTE *v186; // [rsp+560h] [rbp-1018h]
  int (__fastcall ***v187)(_QWORD, void *, __int64 *); // [rsp+568h] [rbp-1010h]
  __time64_t v188; // [rsp+570h] [rbp-1008h] BYREF
  __int64 v189; // [rsp+578h] [rbp-1000h] BYREF
  __int64 *v190; // [rsp+580h] [rbp-FF8h]
  _BYTE *v191; // [rsp+588h] [rbp-FF0h]
  __int64 *v192; // [rsp+590h] [rbp-FE8h]
  int (__fastcall ***v193)(_QWORD, void *, __int64 *); // [rsp+598h] [rbp-FE0h]
  __int64 *v194; // [rsp+5A0h] [rbp-FD8h]
  _QWORD v195[2]; // [rsp+5A8h] [rbp-FD0h] BYREF
  _QWORD *v196; // [rsp+5B8h] [rbp-FC0h]
  __int64 v197; // [rsp+5C0h] [rbp-FB8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v198; // [rsp+5C8h] [rbp-FB0h]
  _BYTE *v199; // [rsp+5D0h] [rbp-FA8h]
  __int64 *v200; // [rsp+5D8h] [rbp-FA0h]
  int (__fastcall ***v201)(_QWORD, void *, __int64 *); // [rsp+5E0h] [rbp-F98h]
  int (__fastcall ***v202)(_QWORD, void *, __int64 *); // [rsp+5E8h] [rbp-F90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v203; // [rsp+5F0h] [rbp-F88h]
  _QWORD *v204; // [rsp+5F8h] [rbp-F80h]
  __int64 *v205; // [rsp+600h] [rbp-F78h]
  int (__fastcall ***v206)(_QWORD, void *, __int64 *); // [rsp+608h] [rbp-F70h]
  __int64 v207; // [rsp+610h] [rbp-F68h]
  __int64 v208; // [rsp+618h] [rbp-F60h] BYREF
  __int64 v209; // [rsp+620h] [rbp-F58h]
  char *v210; // [rsp+628h] [rbp-F50h]
  _BYTE *v211; // [rsp+630h] [rbp-F48h]
  char *Source; // [rsp+638h] [rbp-F40h]
  __int64 *v213; // [rsp+640h] [rbp-F38h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v214; // [rsp+648h] [rbp-F30h]
  __int64 v215; // [rsp+650h] [rbp-F28h]
  _BYTE v216[8]; // [rsp+658h] [rbp-F20h] BYREF
  __int64 v217; // [rsp+660h] [rbp-F18h]
  void *v218; // [rsp+668h] [rbp-F10h]
  __int64 v219; // [rsp+670h] [rbp-F08h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v220; // [rsp+678h] [rbp-F00h]
  __int64 v221; // [rsp+680h] [rbp-EF8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v222; // [rsp+688h] [rbp-EF0h]
  _BYTE *v223; // [rsp+690h] [rbp-EE8h]
  __int64 v224; // [rsp+698h] [rbp-EE0h]
  __int64 v225; // [rsp+6A0h] [rbp-ED8h]
  __int64 *v226; // [rsp+6A8h] [rbp-ED0h]
  __int64 v227; // [rsp+6B0h] [rbp-EC8h]
  int (__fastcall ***v228)(_QWORD, void *, __int64 *); // [rsp+6B8h] [rbp-EC0h]
  __int64 *v229; // [rsp+6C0h] [rbp-EB8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v230; // [rsp+6C8h] [rbp-EB0h]
  _BYTE *v231; // [rsp+6D0h] [rbp-EA8h]
  _BYTE *v232; // [rsp+6D8h] [rbp-EA0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v233; // [rsp+6E0h] [rbp-E98h]
  VARIANTARG v234; // [rsp+6E8h] [rbp-E90h] BYREF
  char Buffer[24]; // [rsp+700h] [rbp-E78h] BYREF
  VARIANTARG v236; // [rsp+718h] [rbp-E60h] BYREF
  __int64 v237; // [rsp+730h] [rbp-E48h]
  __int64 v238; // [rsp+738h] [rbp-E40h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v239; // [rsp+740h] [rbp-E38h]
  __int64 v240; // [rsp+748h] [rbp-E30h]
  __int64 v241; // [rsp+750h] [rbp-E28h]
  _QWORD *v242; // [rsp+758h] [rbp-E20h]
  __int64 v243; // [rsp+760h] [rbp-E18h] BYREF
  char v244; // [rsp+768h] [rbp-E10h] BYREF
  char v245; // [rsp+770h] [rbp-E08h] BYREF
  _com_error *v246[3]; // [rsp+778h] [rbp-E00h] BYREF
  VARIANTARG v247; // [rsp+790h] [rbp-DE8h] BYREF
  __int64 v248; // [rsp+7A8h] [rbp-DD0h]
  VARIANTARG v249; // [rsp+7B0h] [rbp-DC8h] BYREF
  char v250; // [rsp+7C8h] [rbp-DB0h] BYREF
  VARIANTARG v251; // [rsp+7D0h] [rbp-DA8h] BYREF
  _QWORD *v252; // [rsp+7E8h] [rbp-D90h]
  __int64 v253; // [rsp+7F0h] [rbp-D88h] BYREF
  __int64 v254; // [rsp+7F8h] [rbp-D80h] BYREF
  _com_error *v255; // [rsp+800h] [rbp-D78h] BYREF
  __int64 v256[2]; // [rsp+808h] [rbp-D70h] BYREF
  VARIANTARG v257; // [rsp+818h] [rbp-D60h] BYREF
  _DWORD v258[6]; // [rsp+830h] [rbp-D48h] BYREF
  _BYTE v259[32]; // [rsp+848h] [rbp-D30h] BYREF
  _BYTE v260[32]; // [rsp+868h] [rbp-D10h] BYREF
  _BYTE v261[32]; // [rsp+888h] [rbp-CF0h] BYREF
  _BYTE v262[32]; // [rsp+8A8h] [rbp-CD0h] BYREF
  _BYTE v263[32]; // [rsp+8C8h] [rbp-CB0h] BYREF
  __int64 v264; // [rsp+8E8h] [rbp-C90h] BYREF
  _BYTE v265[32]; // [rsp+908h] [rbp-C70h] BYREF
  _BYTE v266[32]; // [rsp+928h] [rbp-C50h] BYREF
  _BYTE v267[32]; // [rsp+948h] [rbp-C30h] BYREF
  _BYTE v268[32]; // [rsp+968h] [rbp-C10h] BYREF
  _BYTE v269[32]; // [rsp+988h] [rbp-BF0h] BYREF
  _BYTE v270[32]; // [rsp+9A8h] [rbp-BD0h] BYREF
  _BYTE v271[32]; // [rsp+9C8h] [rbp-BB0h] BYREF
  __int64 v272; // [rsp+9E8h] [rbp-B90h] BYREF
  _BYTE v273[32]; // [rsp+A08h] [rbp-B70h] BYREF
  _BYTE v274[32]; // [rsp+A28h] [rbp-B50h] BYREF
  _BYTE v275[32]; // [rsp+A48h] [rbp-B30h] BYREF
  _BYTE v276[32]; // [rsp+A68h] [rbp-B10h] BYREF
  _BYTE v277[64]; // [rsp+A88h] [rbp-AF0h] BYREF
  _BYTE v278[32]; // [rsp+AC8h] [rbp-AB0h] BYREF
  _BYTE v279[32]; // [rsp+AE8h] [rbp-A90h] BYREF
  _BYTE v280[32]; // [rsp+B08h] [rbp-A70h] BYREF
  _BYTE v281[40]; // [rsp+B28h] [rbp-A50h] BYREF
  _QWORD v282[2]; // [rsp+B50h] [rbp-A28h] BYREF
  __int64 v283; // [rsp+B60h] [rbp-A18h] BYREF
  _QWORD v284[2]; // [rsp+C50h] [rbp-928h] BYREF
  __int64 v285; // [rsp+C60h] [rbp-918h] BYREF
  char v286[1040]; // [rsp+D50h] [rbp-828h] BYREF
  char v287[1048]; // [rsp+1160h] [rbp-418h] BYREF

  v237 = -2;
  v161 = v281;
  v230 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v281,
           "SLMLog:Entering LogLocalDenial()");
  sub_1802E9DE0(v230);
  v232 = v263;
  v227 = sub_180243F70((__int64)v263, "SLMLog:Server Name: ", (__int64)a2);
  sub_1802E9DE0(v227);
  v231 = v275;
  v184 = sub_180243F70((__int64)v275, "SLMLog:KeyName: ", (__int64)a3);
  sub_1802E9DE0(v184);
  if ( unknown_libname_254((__int64)a1) )
    sub_180287E80(a1);
  v239 = sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61, a1);
  v4 = (const char *)sub_1802516D0(v61);
  mkdir(v4);
  sub_18024AC40(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61,
    "\\AspenTech");
  v5 = (const char *)sub_1802516D0(v61);
  mkdir(v5);
  sub_18024AC40((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61, "\\SLM");
  v6 = (const char *)sub_1802516D0(v61);
  mkdir(v6);
  v241 = sub_180243E50((__int64)v74, (__int64)v61, "\\LicenseDenials.xml");
  v83 = std::string::append(a1, "\\Aspentech\\SLM");
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61, v83);
  v7 = (const CHAR *)sub_1802516D0(v61);
  if ( !PathFileExistsA(v7) )
  {
    v8 = (const CHAR *)sub_1802516D0(v61);
    CreateDirectoryA(v8, nullptr);
  }
  v223 = v265;
  v85 = sub_180243F70((__int64)v265, "SLMLog:LicenseDenials.xml filedir: ", (__int64)v61);
  sub_1802E9DE0(v85);
  unknown_libname_153(&v31);
  if ( (int)sub_18024B820(&v31, &stru_1803CECA0, nullptr, 0x17u) < 0 )
  {
    v186 = v280;
    v87 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v280,
            "SLMLog:Unable to create xml file. MSXML Error: CreateInstance() failed.");
    sub_1802E9DE0(v87);
    sub_180248BB0((__int64)&v31);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61);
    std::string::~string(a2);
    std::string::~string(a3);
    return;
  }
  v211 = v267;
  v89 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v267,
          "SLMLog:MSXML2::DOMDocument60 CreateInstance succeeded.");
  sub_1802E9DE0(v89);
  v188 = a4;
  v42 = sub_180281D50(&v188);
  v54 = v42->tm_year + 1900;
  v47 = v42->tm_mon + 1;
  tm_mday = v42->tm_mday;
  tm_hour = v42->tm_hour;
  tm_min = v42->tm_min;
  tm_sec = v42->tm_sec;
  sprintf(Buffer, "%d-%d-%d %d:%d:%d", v54, v47, tm_mday, tm_hour, tm_min, tm_sec);
  unknown_libname_154(&v35);
  unknown_libname_514(v44);
  v91 = v277;
  v233 = sub_180247840(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v277,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74);
  v33 = sub_180287E00(a1, v233);
  if ( v33 != 0 )
  {
    v199 = v269;
    v115 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v269,
             "SLMLog:: LicenseDenials.xml file exists and is readable, assume there is a root.");
    sub_1802E9DE0(v115);
    v228 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v31);
    sub_18024BF90(v228, 0);
    v117 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v31);
    sub_18024C030(v117, 0);
    v201 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v31);
    sub_18024BFE0(v201, 0);
    unknown_libname_168(&v234);
    v119 = v279;
    v219 = sub_180243F70((__int64)v279, "SLMLog::filename=", (__int64)v74);
    sub_1802E9DE0(v219);
    v12 = (const CHAR *)sub_1802516D0(v74);
    sub_18024C150((__int64)&v234, v12);
    v120[1] = (__int64)v271;
    v203 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v271,
             "SLMLog::Before loading LicenseDenials.xml pXMLDoc->load(fn)");
    sub_1802E9DE0(v203);
    v121 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v31);
    sub_180255A20(v121, &v234);
    v172 = v278;
    v123 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v278,
             "SLMLog::LicenseDenials.xml file is loaded.");
    sub_1802E9DE0(v123);
    v173 = sub_18024A340((__int64)&v31);
    v66 = (__int64 *)v173;
    v13 = sub_18028C570(&v35);
    v125 = *v66;
    v60 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v125 + 360))(v66, v13);
    if ( v60 != 0 )
    {
      v175 = v273;
      v127 = sub_180243F70(
               (__int64)v273,
               "SLMLog:Document element error; the file %s may have been corrupted.",
               (__int64)v74);
      sub_1802E9DE0(v127);
      v177 = sub_18024A340((__int64)&v31);
      v77 = v177;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v177 + 16LL))(v177);
      sub_180249290(&v234);
      sub_180249270((__int64)v44);
      sub_180248BD0((__int64)&v35);
      sub_180248BB0((__int64)&v31);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61);
      std::string::~string(a2);
      std::string::~string(a3);
      return;
    }
    v129 = sub_18024A370((__int64)&v35);
    v248 = sub_18028CB40(v129, v63);
    v179 = sub_18028C3F0(v63);
    v240 = sub_18028CBC0(v179, v68, 0);
    unknown_libname_168(&v236);
    v131 = sub_18024A3A0((__int64)v68);
    v181 = sub_18028CC50(v131, &v257);
    v133 = v181;
    sub_18028C0E0(&v236, v181);
    sub_180249290(&v257);
    v183 = sub_18028B7E0(v135, v236.llVal);
    sub_18028BFE0(v44, v183);
    sub_180249270((__int64)v135);
    v185 = v261;
    v137 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v261,
             "SLMLog::LicenseDenials.xml get_documentElement.");
    sub_1802E9DE0(v137);
    sub_180249290(&v236);
    sub_180248BF0((__int64)v68);
    sub_18028BBD0(v63);
    sub_180249290(&v234);
  }
  else
  {
    v93 = &v243;
    v95 = (__int64 *)&v245;
    v190 = sub_1802484D0(&v243, " version='1.0' encoding='UTF-8'");
    v97 = v190;
    v213 = sub_1802484D0(v95, "xml");
    v192 = v213;
    v99 = sub_18024A340((__int64)&v31);
    v246[1] = (_com_error *)sub_18028E120(v99, v72, v192, v97);
    v225 = sub_18024A340((__int64)&v31);
    v73 = (__int64 *)v225;
    v101 = sub_1802484D0(&v105, "LicenseDenialInfo");
    v194 = v101;
    v103 = sub_18028C570(&v35);
    v9 = sub_18028C2D0(v194);
    v215 = *v73;
    (*(void (__fastcall **)(__int64 *, __int64, __int64))(v215 + 376))(v73, v9, v103);
    sub_180249270((__int64)&v105);
    v256[1] = sub_18028BAC0(&v247, Buffer);
    v195[1] = &v254;
    v107 = sub_1802484D0(&v254, "InitDateTime");
    v226 = v107;
    v109 = sub_18024A370((__int64)&v35);
    sub_18028F930(v109, v226, &v247);
    sub_180249290(&v247);
    v197 = sub_18024A340((__int64)&v31);
    v76 = (__int64 *)v197;
    v10 = unknown_libname_515(&v35);
    v111 = *v76;
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))(v111 + 168))(v76, v10, 0);
    unknown_libname_168(&v78);
    v78.vt = 9;
    v78.llVal = unknown_libname_515(&v35);
    (*(void (__fastcall **)(LONGLONG))(*v78.pllVal + 8))(v78.llVal);
    v217 = sub_18024A340((__int64)&v31);
    v11 = unknown_libname_517(v72);
    sub_18028E900(v217, v113, v11, &v78);
    sub_180248BF0((__int64)v113);
    sub_180249290(&v78);
    sub_18028BBF0(v72);
  }
  unknown_libname_511(v45);
  unknown_libname_511(v40);
  unknown_libname_510(v43);
  unknown_libname_514(&v41);
  v36 = 0;
  v30 = false;
  v187 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v35);
  v139 = sub_18024BC00(v187, &v189);
  sub_18028BFB0(v45, v139);
  sub_180248C10((__int64)&v189);
  v141 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3D0((__int64)v45);
  v59 = sub_18024BD90(v141);
  v57 = v59;
  for ( i = 0; i < v57; ++i )
  {
    v191 = v262;
    v143 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v262,
             "SLMLog::checknode.");
    sub_1802E9DE0(v143);
    v193 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3D0((__int64)v45);
    v145 = sub_18024BD00(v193, v195, v36);
    sub_18028BF80(v43, v145);
    sub_180248BF0((__int64)v195);
    ++v36;
    try
    {
      v147 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)v43);
      v196 = sub_18024BC00(v147, &v149);
      sub_18028BFB0(v40, v196);
      sub_180248C10((__int64)&v149);
    }
    catch ( _com_error *v255 )
    {
      v27 = unknown_libname_182((__int64)v255);
      sprintf(v286, "HRESULT error code: 0x%08x", v27);
      v242 = sub_180247A80(v282, 3u, 1);
      if ( v29 == (_BYTE *)-2896LL )
        MEMORY[0xFFFFFFFFFFFFF618] = 0;
      else
        v70 = &v283;
      sub_180288750(v70, v286);
      v200 = &v264;
      v198 = sub_180258350(
               (__int64)v282,
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v260);
      v151 = v198;
      v153 = sub_180243F10((__int64)v200, (__int64)"SLMLog:_com_error Exception thrown:", (__int64)v198);
      sub_1802E9DE0(v153);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v260);
      sub_18024AD00((__int64)v282);
      sub_180249270((__int64)&v41);
      sub_180248BF0((__int64)v43);
      sub_180248C10((__int64)v40);
      sub_180248C10((__int64)v45);
      sub_180249270((__int64)v44);
      sub_180248BD0((__int64)&v35);
      sub_180248BB0((__int64)&v31);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61);
      std::string::~string(a2);
      std::string::~string(a3);
      return;
    }
    v202 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3D0((__int64)v40);
    v62 = sub_18024BD90(v202);
    if ( v62 > 2 )
    {
      v155 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3D0((__int64)v40);
      v204 = sub_18024BD00(v155, &v80, 2u);
      v157 = v204;
      v206 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A3A0((__int64)v204);
      v159 = sub_18024BE60(v206, &v208);
      sub_18028BFE0(&v41, v159);
      sub_180249270((__int64)&v208);
      sub_180248BF0((__int64)&v80);
      SizeInBytes = 2 * (unsigned int)sub_1802559E0(&v41) + 2;
      v210 = (char *)operator new(SizeInBytes);
      v163 = v210;
      Destination = v210;
      Source = (char *)sub_18024A250(&v41);
      strcpy_s(Destination, SizeInBytes, Source);
      String = strtok(Destination, " -:");
      for ( j = 0; String != nullptr && j < 6; ++j )
      {
        v165 = v266;
        v214 = sub_180234B70(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v266,
                 "SLMLog:checknode.parsing date time.");
        sub_1802E9DE0(v214);
        v14 = atoi(String);
        v258[j] = v14;
        String = strtok(nullptr, " -:");
      }
      v32 = sub_180287F10(a1, v258);
      v50 = v32 == 0;
      v30 = v32 == 0;
      if ( v32 != 0 )
        break;
      v167 = sub_18024A370((__int64)&v35);
      v15 = unknown_libname_516(v43);
      sub_18028F580(v167, v216, v15);
      sub_180248BF0((__int64)v216);
      --v36;
      Block = Destination;
      j_j_free(Destination);
      v218 = String;
      j_j_free(String);
    }
  }
  v79[0] = v54;
  v79[1] = v47;
  v79[2] = tm_mday;
  v79[3] = tm_hour;
  v79[4] = tm_min;
  v79[5] = tm_sec;
  v34 = sub_180287F10(a1, v79);
  if ( v34 == 0 )
  {
    v170 = v268;
    v220 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v268,
             "SLMLog:Warning: Logging a LicenseDenial with a DateTime over a year old.");
    sub_1802E9DE0(v220);
    puts(Buffer);
  }
  v171 = v270;
  v222 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v270,
           "SLMLog: add new LicenseDenial at the bottom.");
  sub_1802E9DE0(v222);
  unknown_libname_154(&v39);
  v224 = sub_18024A340((__int64)&v31);
  v64 = (__int64 *)v224;
  v174 = sub_1802484D0(&v178, "LicenseDenialInfo");
  v205 = v174;
  v176 = sub_18028C570(&v39);
  v16 = sub_18028C2D0(v205);
  v221 = *v64;
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v221 + 376))(v64, v16, v176);
  sub_180249270((__int64)&v178);
  unknown_libname_154(&v53);
  v207 = sub_18024A340((__int64)&v31);
  v65 = (__int64 *)v207;
  v180 = sub_1802484D0(&v81, "ServerName");
  v229 = v180;
  v182 = sub_18028C570(&v53);
  v17 = sub_18028C2D0(v229);
  v209 = *v65;
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v209 + 376))(v65, v17, v182);
  sub_180249270((__int64)&v81);
  v82 = (__int64 *)&v250;
  v18 = (const CHAR *)sub_1802516D0((__int64 *)a2);
  v84 = sub_1802484D0(v82, v18);
  v86 = v84;
  v88 = sub_18024A370((__int64)&v53);
  sub_18028CD20(v88, v86);
  unknown_libname_154(&v51);
  v90 = sub_18024A340((__int64)&v31);
  v67 = (__int64 *)v90;
  v92 = sub_1802484D0(&v100, "LicenseKey");
  v94 = v92;
  v96 = sub_18028C570(&v51);
  v19 = sub_18028C2D0(v94);
  v98 = *v67;
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v98 + 376))(v67, v19, v96);
  sub_180249270((__int64)&v100);
  v102 = (__int64 *)&v244;
  v20 = (const CHAR *)sub_1802516D0((__int64 *)a3);
  v104 = sub_1802484D0(v102, v20);
  v106 = v104;
  v108 = sub_18024A370((__int64)&v51);
  sub_18028CD20(v108, v106);
  unknown_libname_154(&v49);
  v110 = sub_18024A340((__int64)&v31);
  v69 = (__int64 *)v110;
  v112 = sub_1802484D0(v120, "DateTime");
  v114 = v112;
  v116 = sub_18028C570(&v49);
  v21 = sub_18028C2D0(v114);
  v118 = *v69;
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v118 + 376))(v69, v21, v116);
  sub_180249270((__int64)v120);
  v120[2] = (__int64)v256;
  v122 = sub_1802484D0(v256, Buffer);
  v124 = v122;
  v126 = sub_18024A370((__int64)&v49);
  sub_18028CD20(v126, v124);
  try
  {
    v128 = sub_18024A370((__int64)&v35);
    v22 = unknown_libname_515(&v39);
    sub_18028DF20(v128, v130, v22);
    sub_180248BF0((__int64)v130);
    v132 = sub_18024A370((__int64)&v39);
    v23 = unknown_libname_515(&v53);
    sub_18028DF20(v132, v134, v23);
    sub_180248BF0((__int64)v134);
    v136 = sub_18024A370((__int64)&v39);
    v24 = unknown_libname_515(&v51);
    sub_18028DF20(v136, v138, v24);
    sub_180248BF0((__int64)v138);
    v140 = sub_18024A370((__int64)&v39);
    v25 = unknown_libname_515(&v49);
    sub_18028DF20(v140, v142, v25);
    sub_180248BF0((__int64)v142);
  }
  catch ( _com_error *v246 )
  {
    v28 = unknown_libname_182((__int64)v246[0]);
    sprintf(v287, "HRESULT error code: 0x%08x", v28);
    v252 = sub_180247A80(v284, 3u, 1);
    if ( v29 == (_BYTE *)-3152LL )
      MEMORY[0xFFFFFFFFFFFFF520] = 0;
    else
      v71 = &v285;
    sub_180288750(v71, v287);
    v148 = &v272;
    v144 = sub_180258350(
             (__int64)v284,
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v259);
    v146 = v144;
    v150 = sub_180243F10((__int64)v148, (__int64)"SLMLog:_com_error Exception thrown:", (__int64)v144);
    sub_1802E9DE0(v150);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v259);
    sub_18024AD00((__int64)v284);
    sub_180248BD0((__int64)&v49);
    sub_180248BD0((__int64)&v51);
    sub_180248BD0((__int64)&v53);
    sub_180248BD0((__int64)&v39);
    sub_180249270((__int64)&v41);
    sub_180248BF0((__int64)v43);
    sub_180248C10((__int64)v40);
    sub_180248C10((__int64)v45);
    sub_180249270((__int64)v44);
    sub_180248BD0((__int64)&v35);
    sub_180248BB0((__int64)&v31);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61);
    std::string::~string(a2);
    std::string::~string(a3);
    return;
  }
  v246[2] = (_com_error *)sub_18028B900(&v249, v44);
  v152 = &v253;
  v154 = sub_1802484D0(&v253, "InitDateTime");
  v156 = v154;
  v158 = sub_18024A370((__int64)&v35);
  sub_18028F930(v158, v156, &v249);
  sub_180249290(&v249);
  v160 = v274;
  v162 = sub_180243F70((__int64)v274, "SLMLog: save LicenseDenial:", (__int64)v74);
  sub_1802E9DE0(v162);
  v26 = sub_1802516D0(v74);
  v238 = sub_18028BAC0(&v251, v26);
  v164 = sub_18024A340((__int64)&v31);
  sub_18028F610(v164, &v251);
  sub_180249290(&v251);
  v166 = v276;
  v168 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v276,
           "SLMLog:Exiting: LogLocalDenial()");
  sub_1802E9DE0(v168);
  sub_180248BD0((__int64)&v49);
  sub_180248BD0((__int64)&v51);
  sub_180248BD0((__int64)&v53);
  sub_180248BD0((__int64)&v39);
  sub_180249270((__int64)&v41);
  sub_180248BF0((__int64)v43);
  sub_180248C10((__int64)v40);
  sub_180248C10((__int64)v45);
  sub_180249270((__int64)v44);
  sub_180248BD0((__int64)&v35);
  sub_180248BB0((__int64)&v31);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61);
  std::string::~string(a2);
  std::string::~string(a3);
}
