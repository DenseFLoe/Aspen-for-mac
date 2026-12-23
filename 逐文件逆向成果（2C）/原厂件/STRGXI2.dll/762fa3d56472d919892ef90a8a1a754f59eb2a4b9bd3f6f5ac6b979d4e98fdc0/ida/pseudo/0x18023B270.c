// Hidden C++ exception states: #wind=69
__int64 __fastcall sub_18023B270(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        Concurrency::details::SchedulerBase *a5,
        unsigned int *a6,
        __int64 a7)
{
  const char *v7; // rax
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  const char *v12; // rax
  const char *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  _BYTE *v16; // rax
  _BYTE *v17; // rax
  _BYTE *v18; // rax
  const char *v19; // rax
  __int64 v20; // rax
  char v21; // [rsp+50h] [rbp-13F8h]
  char v22; // [rsp+50h] [rbp-13F8h]
  _BYTE v23[3]; // [rsp+51h] [rbp-13F7h] BYREF
  int v24; // [rsp+54h] [rbp-13F4h]
  bool v25; // [rsp+58h] [rbp-13F0h]
  char v26; // [rsp+59h] [rbp-13EFh]
  char v27; // [rsp+5Ah] [rbp-13EEh]
  char v28; // [rsp+5Bh] [rbp-13EDh]
  char v29; // [rsp+5Ch] [rbp-13ECh] BYREF
  char v30; // [rsp+5Dh] [rbp-13EBh]
  unsigned int v31; // [rsp+60h] [rbp-13E8h]
  unsigned int v32; // [rsp+64h] [rbp-13E4h]
  bool v33; // [rsp+68h] [rbp-13E0h]
  char v34; // [rsp+69h] [rbp-13DFh]
  bool v35; // [rsp+6Ah] [rbp-13DEh]
  bool v36; // [rsp+6Bh] [rbp-13DDh]
  bool v37; // [rsp+6Ch] [rbp-13DCh]
  bool v38; // [rsp+6Dh] [rbp-13DBh]
  char v39; // [rsp+6Eh] [rbp-13DAh]
  unsigned __int8 v40; // [rsp+6Fh] [rbp-13D9h]
  bool v41; // [rsp+70h] [rbp-13D8h]
  unsigned __int8 v42; // [rsp+71h] [rbp-13D7h]
  bool v43; // [rsp+72h] [rbp-13D6h]
  bool v44; // [rsp+73h] [rbp-13D5h]
  bool v45; // [rsp+74h] [rbp-13D4h]
  char v46; // [rsp+75h] [rbp-13D3h]
  unsigned int v47; // [rsp+78h] [rbp-13D0h] BYREF
  unsigned int v48; // [rsp+7Ch] [rbp-13CCh] BYREF
  _BYTE v49[32]; // [rsp+80h] [rbp-13C8h] BYREF
  int v50; // [rsp+A0h] [rbp-13A8h]
  int v51; // [rsp+A4h] [rbp-13A4h]
  int v52; // [rsp+A8h] [rbp-13A0h] BYREF
  char v53; // [rsp+ACh] [rbp-139Ch]
  char v54; // [rsp+ADh] [rbp-139Bh]
  int v55; // [rsp+B0h] [rbp-1398h] BYREF
  _BYTE v56[12]; // [rsp+B8h] [rbp-1390h] BYREF
  int v57; // [rsp+C4h] [rbp-1384h] BYREF
  BOOL v58; // [rsp+C8h] [rbp-1380h]
  int v59; // [rsp+CCh] [rbp-137Ch]
  BOOL v61; // [rsp+D4h] [rbp-1374h]
  BOOL v62; // [rsp+D8h] [rbp-1370h]
  BOOL v63; // [rsp+DCh] [rbp-136Ch]
  BOOL v64; // [rsp+E0h] [rbp-1368h]
  BOOL v65; // [rsp+E4h] [rbp-1364h]
  int v66; // [rsp+E8h] [rbp-1360h]
  int v67; // [rsp+ECh] [rbp-135Ch]
  BOOL v68; // [rsp+F0h] [rbp-1358h]
  BOOL v69; // [rsp+F4h] [rbp-1354h]
  BOOL v70; // [rsp+F8h] [rbp-1350h]
  int v71; // [rsp+FCh] [rbp-134Ch]
  BOOL v72; // [rsp+100h] [rbp-1348h]
  _BYTE v73[32]; // [rsp+108h] [rbp-1340h] BYREF
  int v74; // [rsp+128h] [rbp-1320h]
  _BYTE v75[8]; // [rsp+130h] [rbp-1318h] BYREF
  int v76; // [rsp+138h] [rbp-1310h] BYREF
  _BYTE v77[24]; // [rsp+140h] [rbp-1308h] BYREF
  _BYTE v78[32]; // [rsp+158h] [rbp-12F0h] BYREF
  _BYTE v79[24]; // [rsp+178h] [rbp-12D0h] BYREF
  _BYTE v80[32]; // [rsp+190h] [rbp-12B8h] BYREF
  __int64 v81; // [rsp+1B0h] [rbp-1298h]
  __int64 v82; // [rsp+1B8h] [rbp-1290h]
  __int64 v83; // [rsp+1C0h] [rbp-1288h]
  __int64 v84; // [rsp+1C8h] [rbp-1280h]
  __int64 v85; // [rsp+1D0h] [rbp-1278h]
  _BYTE *v86; // [rsp+1D8h] [rbp-1270h]
  __int64 v87; // [rsp+1E0h] [rbp-1268h]
  __int64 v88; // [rsp+1E8h] [rbp-1260h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v89; // [rsp+1F0h] [rbp-1258h]
  _BYTE *v90; // [rsp+1F8h] [rbp-1250h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v91; // [rsp+200h] [rbp-1248h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v92; // [rsp+208h] [rbp-1240h]
  __int64 v93; // [rsp+210h] [rbp-1238h]
  _BYTE *v94; // [rsp+218h] [rbp-1230h]
  __int64 v95; // [rsp+220h] [rbp-1228h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v96; // [rsp+228h] [rbp-1220h]
  _BYTE *v97; // [rsp+230h] [rbp-1218h]
  __int64 v98; // [rsp+238h] [rbp-1210h]
  __int64 v99; // [rsp+240h] [rbp-1208h]
  __int64 v100; // [rsp+248h] [rbp-1200h]
  std::vector<void *, class std::allocator<void *>> *v101; // [rsp+250h] [rbp-11F8h]
  char *v102; // [rsp+258h] [rbp-11F0h]
  _BYTE *v103; // [rsp+260h] [rbp-11E8h]
  __int64 v104; // [rsp+268h] [rbp-11E0h]
  _BYTE *v105; // [rsp+270h] [rbp-11D8h]
  _BYTE *v106; // [rsp+278h] [rbp-11D0h]
  _BYTE *v107; // [rsp+280h] [rbp-11C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v108; // [rsp+288h] [rbp-11C0h]
  _BYTE *v109; // [rsp+290h] [rbp-11B8h]
  __int64 v110; // [rsp+298h] [rbp-11B0h]
  _BYTE *v111; // [rsp+2A0h] [rbp-11A8h]
  __int64 v112; // [rsp+2A8h] [rbp-11A0h]
  _BYTE *v113; // [rsp+2B0h] [rbp-1198h]
  __int64 v114; // [rsp+2B8h] [rbp-1190h]
  __int64 v115; // [rsp+2C0h] [rbp-1188h]
  char *v116; // [rsp+2C8h] [rbp-1180h]
  __int64 v117; // [rsp+2D0h] [rbp-1178h]
  _BYTE *v118; // [rsp+2D8h] [rbp-1170h]
  __int64 v119; // [rsp+2E0h] [rbp-1168h]
  __int64 v120; // [rsp+2E8h] [rbp-1160h]
  __int64 v121; // [rsp+2F0h] [rbp-1158h]
  char *v122; // [rsp+2F8h] [rbp-1150h]
  __int64 v123; // [rsp+300h] [rbp-1148h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v124; // [rsp+308h] [rbp-1140h]
  _BYTE *v125; // [rsp+310h] [rbp-1138h]
  __int64 v126; // [rsp+318h] [rbp-1130h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v127; // [rsp+320h] [rbp-1128h]
  __int64 v128; // [rsp+328h] [rbp-1120h]
  __int64 v129; // [rsp+330h] [rbp-1118h]
  char *v130; // [rsp+338h] [rbp-1110h]
  __int64 v131; // [rsp+340h] [rbp-1108h]
  __int64 v132; // [rsp+348h] [rbp-1100h]
  __int64 v133; // [rsp+350h] [rbp-10F8h]
  char *v134; // [rsp+358h] [rbp-10F0h]
  __int64 v135; // [rsp+360h] [rbp-10E8h]
  _BYTE *v136; // [rsp+368h] [rbp-10E0h]
  __int64 v137; // [rsp+370h] [rbp-10D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v138; // [rsp+378h] [rbp-10D0h]
  __int64 v139; // [rsp+380h] [rbp-10C8h]
  __int64 v140; // [rsp+388h] [rbp-10C0h]
  __int64 v141; // [rsp+390h] [rbp-10B8h]
  __int64 v142; // [rsp+398h] [rbp-10B0h]
  __int64 v143; // [rsp+3A0h] [rbp-10A8h]
  char *v144; // [rsp+3A8h] [rbp-10A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v145; // [rsp+3B0h] [rbp-1098h]
  __int64 v146; // [rsp+3B8h] [rbp-1090h]
  _BYTE *v147; // [rsp+3C0h] [rbp-1088h]
  __int64 v148; // [rsp+3C8h] [rbp-1080h]
  __int64 v149; // [rsp+3D0h] [rbp-1078h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v150; // [rsp+3D8h] [rbp-1070h]
  _BYTE *v151; // [rsp+3E0h] [rbp-1068h]
  __int64 v152; // [rsp+3E8h] [rbp-1060h]
  __int64 v153; // [rsp+3F0h] [rbp-1058h]
  __int64 v154; // [rsp+3F8h] [rbp-1050h]
  char *String2; // [rsp+400h] [rbp-1048h]
  __int64 v156; // [rsp+408h] [rbp-1040h]
  _BYTE *v157; // [rsp+410h] [rbp-1038h]
  __int64 v158; // [rsp+418h] [rbp-1030h]
  __int64 v159; // [rsp+420h] [rbp-1028h]
  __int64 v160; // [rsp+428h] [rbp-1020h]
  __int64 v161; // [rsp+430h] [rbp-1018h]
  __int64 v162; // [rsp+438h] [rbp-1010h]
  __int64 v163; // [rsp+440h] [rbp-1008h]
  __int64 v164; // [rsp+448h] [rbp-1000h]
  char *v165; // [rsp+450h] [rbp-FF8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v166; // [rsp+458h] [rbp-FF0h]
  __int64 v167; // [rsp+460h] [rbp-FE8h]
  __int64 v168; // [rsp+468h] [rbp-FE0h]
  __int64 v169; // [rsp+470h] [rbp-FD8h]
  __int64 v170; // [rsp+478h] [rbp-FD0h]
  __int64 v171; // [rsp+480h] [rbp-FC8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v172; // [rsp+488h] [rbp-FC0h]
  char *v173; // [rsp+490h] [rbp-FB8h]
  __int64 v174; // [rsp+498h] [rbp-FB0h]
  __int64 v175; // [rsp+4A0h] [rbp-FA8h]
  __int64 v176; // [rsp+4A8h] [rbp-FA0h]
  char *v177; // [rsp+4B0h] [rbp-F98h]
  __int64 v178; // [rsp+4B8h] [rbp-F90h]
  __int64 v179; // [rsp+4C0h] [rbp-F88h]
  __int64 v180; // [rsp+4C8h] [rbp-F80h]
  __int64 v181; // [rsp+4D0h] [rbp-F78h]
  __int64 v182; // [rsp+4D8h] [rbp-F70h]
  __int64 v183; // [rsp+4E0h] [rbp-F68h]
  __int64 v184; // [rsp+4E8h] [rbp-F60h]
  __int64 v185; // [rsp+4F0h] [rbp-F58h]
  __int64 v186; // [rsp+4F8h] [rbp-F50h]
  __int64 v187; // [rsp+500h] [rbp-F48h]
  __int64 v188; // [rsp+508h] [rbp-F40h]
  char *v189; // [rsp+510h] [rbp-F38h]
  __int64 v190; // [rsp+518h] [rbp-F30h]
  _BYTE *v191; // [rsp+520h] [rbp-F28h]
  __int64 v192; // [rsp+528h] [rbp-F20h]
  _BYTE *v193; // [rsp+530h] [rbp-F18h]
  char *v194; // [rsp+538h] [rbp-F10h]
  _BYTE *v195; // [rsp+540h] [rbp-F08h]
  __int64 v196; // [rsp+548h] [rbp-F00h]
  std::vector<void *, class std::allocator<void *>> *v197; // [rsp+550h] [rbp-EF8h]
  __int64 v198; // [rsp+558h] [rbp-EF0h]
  std::vector<void *, class std::allocator<void *>> *v199; // [rsp+560h] [rbp-EE8h]
  __int64 v200; // [rsp+568h] [rbp-EE0h]
  __int64 v201; // [rsp+570h] [rbp-ED8h]
  __int64 v202; // [rsp+578h] [rbp-ED0h]
  __int64 v203; // [rsp+580h] [rbp-EC8h]
  __int64 v204; // [rsp+588h] [rbp-EC0h]
  std::vector<void *, class std::allocator<void *>> *v205; // [rsp+590h] [rbp-EB8h]
  __int64 v206; // [rsp+598h] [rbp-EB0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v207; // [rsp+5A0h] [rbp-EA8h]
  __int64 v208; // [rsp+5A8h] [rbp-EA0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v209; // [rsp+5B0h] [rbp-E98h]
  _BYTE *v210; // [rsp+5B8h] [rbp-E90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v211; // [rsp+5C0h] [rbp-E88h]
  __int64 v212; // [rsp+5C8h] [rbp-E80h]
  __int64 v213; // [rsp+5D0h] [rbp-E78h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v214; // [rsp+5D8h] [rbp-E70h]
  _BYTE *v215; // [rsp+5E0h] [rbp-E68h]
  __int64 v216; // [rsp+5E8h] [rbp-E60h]
  __int64 v217; // [rsp+5F0h] [rbp-E58h]
  _BYTE *v218; // [rsp+5F8h] [rbp-E50h]
  _BYTE *v219; // [rsp+600h] [rbp-E48h]
  __int64 v220; // [rsp+608h] [rbp-E40h]
  __int64 v221; // [rsp+610h] [rbp-E38h]
  __int64 v222; // [rsp+618h] [rbp-E30h]
  __int64 v223; // [rsp+620h] [rbp-E28h]
  __int64 v224; // [rsp+628h] [rbp-E20h]
  __int64 v225; // [rsp+630h] [rbp-E18h]
  _BYTE v226[32]; // [rsp+638h] [rbp-E10h] BYREF
  _BYTE v227[32]; // [rsp+658h] [rbp-DF0h] BYREF
  _BYTE v228[32]; // [rsp+678h] [rbp-DD0h] BYREF
  __int64 v229; // [rsp+698h] [rbp-DB0h]
  _BYTE v230[8]; // [rsp+6A0h] [rbp-DA8h] BYREF
  _BYTE v231[8]; // [rsp+6A8h] [rbp-DA0h] BYREF
  _BYTE v232[8]; // [rsp+6B0h] [rbp-D98h] BYREF
  _BYTE v233[8]; // [rsp+6B8h] [rbp-D90h] BYREF
  _BYTE v234[8]; // [rsp+6C0h] [rbp-D88h] BYREF
  _BYTE v235[8]; // [rsp+6C8h] [rbp-D80h] BYREF
  _BYTE v236[32]; // [rsp+6D0h] [rbp-D78h] BYREF
  _BYTE v237[8]; // [rsp+6F0h] [rbp-D58h] BYREF
  _BYTE v238[32]; // [rsp+6F8h] [rbp-D50h] BYREF
  _BYTE v239[8]; // [rsp+718h] [rbp-D30h] BYREF
  _BYTE v240[32]; // [rsp+720h] [rbp-D28h] BYREF
  _BYTE v241[32]; // [rsp+740h] [rbp-D08h] BYREF
  _BYTE v242[32]; // [rsp+760h] [rbp-CE8h] BYREF
  _BYTE v243[32]; // [rsp+780h] [rbp-CC8h] BYREF
  _BYTE v244[32]; // [rsp+7A0h] [rbp-CA8h] BYREF
  _BYTE v245[32]; // [rsp+7C0h] [rbp-C88h] BYREF
  _BYTE v246[32]; // [rsp+7E0h] [rbp-C68h] BYREF
  _BYTE v247[32]; // [rsp+800h] [rbp-C48h] BYREF
  _BYTE v248[32]; // [rsp+820h] [rbp-C28h] BYREF
  _BYTE v249[32]; // [rsp+840h] [rbp-C08h] BYREF
  _BYTE v250[32]; // [rsp+860h] [rbp-BE8h] BYREF
  _BYTE v251[32]; // [rsp+880h] [rbp-BC8h] BYREF
  _BYTE v252[32]; // [rsp+8A0h] [rbp-BA8h] BYREF
  _BYTE v253[32]; // [rsp+8C0h] [rbp-B88h] BYREF
  _BYTE v254[32]; // [rsp+8E0h] [rbp-B68h] BYREF
  _BYTE v255[32]; // [rsp+900h] [rbp-B48h] BYREF
  _BYTE v256[32]; // [rsp+920h] [rbp-B28h] BYREF
  _BYTE v257[32]; // [rsp+940h] [rbp-B08h] BYREF
  _BYTE v258[32]; // [rsp+960h] [rbp-AE8h] BYREF
  _BYTE v259[32]; // [rsp+980h] [rbp-AC8h] BYREF
  _BYTE v260[32]; // [rsp+9A0h] [rbp-AA8h] BYREF
  _BYTE v261[32]; // [rsp+9C0h] [rbp-A88h] BYREF
  _BYTE v262[32]; // [rsp+9E0h] [rbp-A68h] BYREF
  _BYTE v263[32]; // [rsp+A00h] [rbp-A48h] BYREF
  _BYTE v264[32]; // [rsp+A20h] [rbp-A28h] BYREF
  _BYTE v265[32]; // [rsp+A40h] [rbp-A08h] BYREF
  _BYTE v266[32]; // [rsp+A60h] [rbp-9E8h] BYREF
  _BYTE v267[32]; // [rsp+A80h] [rbp-9C8h] BYREF
  _BYTE v268[32]; // [rsp+AA0h] [rbp-9A8h] BYREF
  _BYTE v269[32]; // [rsp+AC0h] [rbp-988h] BYREF
  _BYTE v270[32]; // [rsp+AE0h] [rbp-968h] BYREF
  _BYTE v271[32]; // [rsp+B00h] [rbp-948h] BYREF
  _BYTE v272[32]; // [rsp+B20h] [rbp-928h] BYREF
  _BYTE v273[32]; // [rsp+B40h] [rbp-908h] BYREF
  _BYTE v274[32]; // [rsp+B60h] [rbp-8E8h] BYREF
  _BYTE v275[32]; // [rsp+B80h] [rbp-8C8h] BYREF
  _BYTE v276[32]; // [rsp+BA0h] [rbp-8A8h] BYREF
  _BYTE v277[32]; // [rsp+BC0h] [rbp-888h] BYREF
  _BYTE v278[32]; // [rsp+BE0h] [rbp-868h] BYREF
  _BYTE v279[32]; // [rsp+C00h] [rbp-848h] BYREF
  _BYTE v280[32]; // [rsp+C20h] [rbp-828h] BYREF
  _BYTE v281[32]; // [rsp+C40h] [rbp-808h] BYREF
  _BYTE v282[32]; // [rsp+C60h] [rbp-7E8h] BYREF
  _BYTE v283[32]; // [rsp+C80h] [rbp-7C8h] BYREF
  _BYTE v284[32]; // [rsp+CA0h] [rbp-7A8h] BYREF
  _BYTE v285[32]; // [rsp+CC0h] [rbp-788h] BYREF
  _BYTE v286[32]; // [rsp+CE0h] [rbp-768h] BYREF
  _BYTE v287[32]; // [rsp+D00h] [rbp-748h] BYREF
  _BYTE v288[32]; // [rsp+D20h] [rbp-728h] BYREF
  _BYTE v289[32]; // [rsp+D40h] [rbp-708h] BYREF
  _BYTE v290[32]; // [rsp+D60h] [rbp-6E8h] BYREF
  _BYTE v291[32]; // [rsp+D80h] [rbp-6C8h] BYREF
  _BYTE v292[32]; // [rsp+DA0h] [rbp-6A8h] BYREF
  _BYTE v293[32]; // [rsp+DC0h] [rbp-688h] BYREF
  _BYTE v294[32]; // [rsp+DE0h] [rbp-668h] BYREF
  _BYTE v295[24]; // [rsp+E00h] [rbp-648h] BYREF
  _BYTE v296[24]; // [rsp+E18h] [rbp-630h] BYREF
  _BYTE v297[8]; // [rsp+E30h] [rbp-618h] BYREF
  int v298; // [rsp+E38h] [rbp-610h]
  int v299; // [rsp+E40h] [rbp-608h]
  char v300; // [rsp+EC0h] [rbp-588h] BYREF
  _BYTE v301[32]; // [rsp+EE0h] [rbp-568h] BYREF
  char v302; // [rsp+F00h] [rbp-548h] BYREF
  char v303; // [rsp+F20h] [rbp-528h] BYREF
  char v304; // [rsp+F40h] [rbp-508h] BYREF
  _BYTE v305[32]; // [rsp+F60h] [rbp-4E8h] BYREF
  _BYTE v306[32]; // [rsp+F80h] [rbp-4C8h] BYREF
  _BYTE v307[32]; // [rsp+FA0h] [rbp-4A8h] BYREF
  _BYTE v308[32]; // [rsp+FC0h] [rbp-488h] BYREF
  _BYTE v309[32]; // [rsp+FE0h] [rbp-468h] BYREF
  _BYTE v310[32]; // [rsp+1000h] [rbp-448h] BYREF
  _BYTE v311[32]; // [rsp+1020h] [rbp-428h] BYREF
  _BYTE v312[32]; // [rsp+1040h] [rbp-408h] BYREF
  _BYTE v313[32]; // [rsp+1060h] [rbp-3E8h] BYREF
  char v314; // [rsp+1080h] [rbp-3C8h] BYREF
  char v315; // [rsp+10A0h] [rbp-3A8h] BYREF
  char v316; // [rsp+10C0h] [rbp-388h] BYREF
  _BYTE v317[32]; // [rsp+10E0h] [rbp-368h] BYREF
  _BYTE v318[32]; // [rsp+1100h] [rbp-348h] BYREF
  _BYTE v319[32]; // [rsp+1120h] [rbp-328h] BYREF
  _BYTE v320[32]; // [rsp+1140h] [rbp-308h] BYREF
  _BYTE v321[32]; // [rsp+1160h] [rbp-2E8h] BYREF
  _BYTE v322[32]; // [rsp+1180h] [rbp-2C8h] BYREF
  char v323; // [rsp+11A0h] [rbp-2A8h] BYREF
  char v324; // [rsp+11C0h] [rbp-288h] BYREF
  _BYTE v325[32]; // [rsp+11E0h] [rbp-268h] BYREF
  _BYTE v326[32]; // [rsp+1200h] [rbp-248h] BYREF
  char v327; // [rsp+1220h] [rbp-228h] BYREF
  _BYTE v328[32]; // [rsp+1240h] [rbp-208h] BYREF
  _BYTE v329[32]; // [rsp+1260h] [rbp-1E8h] BYREF
  _BYTE v330[32]; // [rsp+1280h] [rbp-1C8h] BYREF
  _BYTE v331[160]; // [rsp+12A0h] [rbp-1A8h] BYREF
  _BYTE v332[16]; // [rsp+1340h] [rbp-108h] BYREF
  _BYTE v333[248]; // [rsp+1350h] [rbp-F8h] BYREF

  v229 = -2;
  v24 = 0;
  v125 = v330;
  v217 = sub_180243F70(v330, "Entering GetLicenseFromServer: server=", a2);
  sub_1802E9DE0(v217);
  v219 = v328;
  v221 = sub_180243F70(v328, "Entering GetLicenseFromServer: licenseName=", a4);
  sub_1802E9DE0(v221);
  v21 = 0;
  v31 = *(_DWORD *)(a1 + 144);
  v218 = v317;
  v223 = sub_1802584D0(v294, v31);
  v225 = v223;
  v83 = sub_180243F10(v317, "Entering GetLicenseFromServer: units=", v223);
  sub_1802E9DE0(v83);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v294);
  v28 = 0;
  v30 = 0;
  unknown_libname_832(v23);
  if ( unknown_libname_263(a2) != 0 && (unsigned __int64)unknown_libname_263(a4) > 3 )
  {
    v21 = 0;
    sub_1802495B0((char *)a5 + 728, a1 + 152);
    *((_DWORD *)a5 + 198) = *(_DWORD *)(a1 + 216);
    sub_1802495B0((char *)a5 + 760, a1 + 184);
    *((_DWORD *)a5 + 218) = *(_DWORD *)(a1 + 144);
    *((_BYTE *)a5 + 913) = 0;
    *((_BYTE *)a5 + 914) = *(_BYTE *)(a1 + 256);
    sub_1802495B0((char *)a5 + 952, a1 + 296);
    *((_DWORD *)a5 + 220) = 0;
    v189 = &v303;
    v187 = sub_180258470(v263, *((unsigned int *)a5 + 218));
    v85 = v187;
    v87 = sub_180243F10(v189, "Entering GetLicenseFromServer: lic.myRequestUnits=", v187);
    sub_1802E9DE0(v87);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v263);
    sub_180249650((char *)a5 + 320, "Default");
    if ( (unsigned __int8)sub_18030F880(v23, a2, a6) != 0 )
    {
      sub_180247F00(v79);
      sub_180238CB0((__int64)v79);
      sub_180247840(v73, a4);
      sub_180247F00(v77);
      if ( unknown_libname_263(a3) != 0 )
      {
        v7 = (const char *)sub_1802516D0(a3);
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v245, v7);
        sub_180256700(v77, v245);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v245);
      }
      else
      {
        v191 = v325;
        v89 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v325,
                "Before GetLicenseFromServer:GetAvailableBuckets");
        sub_1802E9DE0(v89);
        sub_1802390C0(a2, (__int64)v77, (__int64)a6);
        v193 = v305;
        v91 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v305,
                "after GetLicenseFromServer:GetAvailableBuckets");
        sub_1802E9DE0(v91);
      }
      if ( (unsigned __int8)sub_180243A50(a2, "no-net") != 0 )
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v243,
          "no-net");
        sub_1802390C0((__int64)v243, (__int64)v77, (__int64)a6);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v243);
      }
      if ( sub_180258080(v77) != 0 )
      {
        sub_18030F880(v23, a2, 0);
        sub_18031BFA0(v228, v73);
        if ( (unsigned __int8)sub_18031C7A0(v228) != 0 )
        {
          v70 = (unsigned __int8)sub_1802E6490(a2) == 0 && (unsigned int)sub_1802E5590() != 0
             || (unsigned __int8)sub_1802E6490(a2) != 0
             && (sub_180234B70(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v241,
                   (const char *)&unk_1803CBF71),
                 v24 |= 1u,
                 sub_180234B70(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v251,
                   "SLM_LicenseProfile"),
                 v24 |= 2u,
                 (unsigned __int8)sub_1803122C0(v23, v251, v241) != 0);
          v35 = v70;
          if ( (v24 & 2) != 0 )
          {
            v24 &= ~2u;
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v251);
          }
          if ( (v24 & 1) != 0 )
          {
            v24 &= ~1u;
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v241);
          }
          if ( v35 )
          {
            v8 = unknown_libname_263(v73);
            sub_1802583A0(v73, v249, 4, v8);
            v195 = v319;
            v93 = sub_180247840(v319, &unk_1804ED258);
            sub_18031A200(
              (unsigned int)&dword_1804ED870,
              (unsigned int)v238,
              v93,
              (unsigned int)&unk_1804ED278,
              (__int64)v249,
              v31);
            sub_180247970(v236);
            v197 = (std::vector<void *, class std::allocator<void *>> *)v296;
            v95 = (__int64)a5 + 272;
            v199 = std::vector<void *>::vector<void *>(
                     (std::vector<void *, class std::allocator<void *>> *)v296,
                     (const std::vector<void *, class std::allocator<void *>> *)v77);
            if ( (unsigned int)sub_18031C030(
                                 (unsigned int)v228,
                                 a2,
                                 (unsigned int)v73,
                                 (_DWORD)v199,
                                 (__int64)v236,
                                 (__int64)v238,
                                 v95,
                                 v31,
                                 (__int64)a6) != 0 )
            {
              *((_DWORD *)a5 + 14) = 2;
              sub_1802495B0((char *)a5 + 288, a2);
              *((_DWORD *)a5 + 208) = 0;
              sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v255,
                "SLM_LicenseProfile");
              sub_1802BABB0(a2, (unsigned int)v255, (unsigned int)v236, (_DWORD)a5 + 368, (__int64)a6);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v255);
              sub_1802495B0((char *)a5 + 1088, v238);
              v22 = 1;
            }
            else
            {
              if ( *a6 == 18 )
                *a6 = 1014;
              *((_DWORD *)a5 + 208) = *a6;
              sub_1802495B0((char *)a5 + 840, a2);
              sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v253,
                byte_1803CBF77);
              sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v247,
                "Default");
              sub_1802DF100(a2, (unsigned int)v247, a4, (unsigned int)v253, *a6, a7);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v247);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v253);
              v22 = 0;
            }
            v42 = v22;
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v236);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v238);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v249);
            sub_18031C010(v228);
            sub_180249010(v77);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73);
            sub_180249010(v79);
            sub_1802FEDF0(v23);
            return v42;
          }
        }
        sub_1802515D0(v77, v56);
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              if ( v21 != 0 || (v10 = sub_180253390(v77, v234), (unsigned __int8)sub_18024A0F0(v56, v10) == 0) )
              {
LABEL_234:
                sub_18031C010(v228);
                goto LABEL_238;
              }
              v11 = sub_18024A4F0(v56);
              sub_180247840(v49, v11);
              v12 = (const char *)sub_1802516D0(v49);
              if ( stricmp(v12, "default") == 0 )
                sub_180249650(v49, &unk_1803CBF7A);
              sub_180247970(v78);
              if ( (unsigned __int8)sub_1802F86A0(v78) == 0 || unknown_libname_263(v78) == 0 )
                break;
              if ( (unsigned __int8)sub_180243A50(v78, "default") != 0 )
                sub_180249650(v78, &unk_1803CBF7F);
              if ( (unsigned __int8)sub_180243B80(v49, v78) == 0 )
                break;
              sub_18024AA60(v56, v231, 0);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
            }
            v97 = v307;
            v201 = sub_180243F70(v307, "GetLicenseFromServer: bucketString = ", v49);
            sub_1802E9DE0(v201);
            if ( (unsigned __int8)unknown_libname_254(a1 + 224) == 0
              && (unsigned __int8)sub_180243A10(a1 + 224, &unk_1804ED380) != 0 )
            {
              break;
            }
LABEL_44:
            if ( *((_BYTE *)a5 + 914) != 0 && (unsigned __int8)sub_180243B80((char *)a5 + 952, v49) != 0 )
            {
              sub_18024AA60(v56, v233, 0);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
            }
            else if ( (unsigned __int8)sub_1802E6490(a2) != 0
                   || unknown_libname_263(a3) != 0
                   || (v101 = (std::vector<void *, class std::allocator<void *>> *)v295,
                       v205 = std::vector<void *>::vector<void *>(
                                (std::vector<void *, class std::allocator<void *>> *)v295,
                                (const std::vector<void *, class std::allocator<void *>> *)v79),
                       (v51 = sub_1802FF3F0(
                                (unsigned int)v23,
                                (_DWORD)v205,
                                (unsigned int)v73,
                                (unsigned int)v49,
                                v31,
                                (__int64)a6)) >= 1) )
            {
              sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v226,
                "SLM_Pool");
              sub_180247970(v80);
              sub_1802515D0(v79, v75);
              while ( v21 == 0 )
              {
                v14 = sub_180253390(v79, v235);
                if ( (unsigned __int8)sub_18024A0F0(v75, v14) == 0 )
                  break;
                v15 = sub_18024A4F0(v75);
                sub_1802495B0(v80, v15);
                if ( (unsigned __int8)sub_180243A50(v80, "AET") != 0 )
                  sub_180249650(v226, "AEA__Token");
                else
                  sub_180249650(v226, "SLM_Pool");
                v215 = (_BYTE *)sub_18024A1B0(v80, 0);
                v16 = (_BYTE *)sub_18024A1B0(v73, 0);
                *v16 = *v215;
                v111 = (_BYTE *)sub_18024A1B0(v80, 1);
                v17 = (_BYTE *)sub_18024A1B0(v73, 1);
                *v17 = *v111;
                v113 = (_BYTE *)sub_18024A1B0(v80, 2);
                v18 = (_BYTE *)sub_18024A1B0(v73, 2);
                *v18 = *v113;
                sub_1802495B0((char *)a5 + 160, v49);
                *a6 = 0;
                v69 = (unsigned __int8)sub_180243A50(a2, "no-net") != 0;
                v25 = v69;
                v46 = sub_18030C650(v23, v73, v49);
                v32 = 0;
                if ( v25
                  && (unsigned __int8)sub_1802BABB0(
                                        a2,
                                        (unsigned int)v73,
                                        (unsigned int)v49,
                                        (int)a5 + 368,
                                        (__int64)a6) != 0 )
                {
                  sub_1802495B0((char *)a5 + 192, (char *)a5 + 464);
                  *((_DWORD *)a5 + 31) = *((_DWORD *)a5 + 114);
                  *((_DWORD *)a5 + 180) = *((_DWORD *)a5 + 127);
                  if ( v25 )
                    v59 = *((unsigned __int16 *)a5 + 185);
                  else
                    v59 = 0;
                  *((_DWORD *)a5 + 130) = v59;
                  if ( v46 != 0 )
                  {
                    v55 = 0;
                    sub_180308C10(v23, v73, v49, &v55);
                    *((_DWORD *)a5 + 134) = v55 * *((_DWORD *)a5 + 130);
                    v32 = *((_DWORD *)a5 + 134);
                  }
                  else
                  {
                    v32 = *((_DWORD *)a5 + 130);
                  }
                  sub_180247A80(v332, 3, 1);
                  sub_180249A60(v333, v32);
                  v116 = &v327;
                  v114 = sub_180258350(v332, v265);
                  v170 = v114;
                  v198 = sub_180243F10(v116, "SLMLog:Total Share Limit=", v114);
                  sub_1802E9DE0(v198);
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v265);
                  if ( *((_DWORD *)a5 + 130) != 0 )
                  {
                    if ( (unsigned __int8)sub_180261F20(a5) != 0 )
                    {
                      v118 = v313;
                      v172 = sub_180234B70(
                               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v313,
                               "SLMLog:after CheckForPresenceOfShareLimit ");
                      sub_1802E9DE0(v172);
                      if ( (unsigned __int8)sub_180261CA0(a5, v32) != 0 )
                      {
                        v122 = &v323;
                        v120 = sub_1802584D0(v287, v32);
                        v212 = v120;
                        v174 = sub_180243F10(v122, "SLMLog:below total share limit ", v120);
                        sub_1802E9DE0(v174);
                        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v287);
                        v21 = 1;
                        v124 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18025EDA0(a1, v267);
                        std::string::operator=((Concurrency::details::SchedulerBase *)((char *)a5 + 1088), v124);
                        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v267);
                        v126 = (__int64)a5 + 272;
                        v200 = sub_18025EDA0(a1, v281);
                        v176 = v200;
                        v24 |= 4u;
                        v63 = (unsigned __int8)sub_18030D8E0(
                                                 (unsigned int)v23,
                                                 a2,
                                                 (unsigned int)v73,
                                                 (unsigned int)&unk_1804ED6F0,
                                                 (__int64)v49,
                                                 v200,
                                                 v126,
                                                 v31,
                                                 (__int64)a6) != 0
                           && *((_DWORD *)a5 + 68) != 0;
                        v33 = v63;
                        if ( (v24 & 4) != 0 )
                        {
                          v24 &= ~4u;
                          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v281);
                        }
                        if ( v33 )
                        {
                          v130 = &v315;
                          v128 = sub_1802584D0(v269, *((unsigned int *)a5 + 68));
                          v222 = v128;
                          v178 = sub_180243F10(v130, "SLMLog: swrap.RequestLicense lic.myLicHandle =", v128);
                          sub_1802E9DE0(v178);
                          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v269);
                        }
                      }
                      else
                      {
                        v134 = &v300;
                        v132 = sub_1802584D0(v291, v32);
                        v202 = v132;
                        v180 = sub_180243F10(v134, "SLMLog:reached totol share limit", v132);
                        sub_1802E9DE0(v180);
                        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v291);
                        if ( (unsigned __int8)sub_1802DE990() == 0 || *((_BYTE *)a5 + 1224) == 0 )
                        {
                          *((_DWORD *)a5 + 134) = v32;
                          v136 = v301;
                          v214 = sub_180234B70(
                                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v301,
                                   "Reached the standalone share limit:LS_NOLICENSESAVAILABLE");
                          sub_1802E9DE0(v214);
                          *a6 = 0xC8001006;
                          v21 = 0;
                        }
                      }
                    }
                    else
                    {
                      v138 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18025EDA0(a1, v271);
                      std::string::operator=((Concurrency::details::SchedulerBase *)((char *)a5 + 1088), v138);
                      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v271);
                      v140 = (__int64)a5 + 272;
                      v182 = sub_18025EDA0(a1, v283);
                      v204 = v182;
                      v24 |= 8u;
                      v61 = (unsigned __int8)sub_18030D8E0(
                                               (unsigned int)v23,
                                               a2,
                                               (unsigned int)v73,
                                               (unsigned int)&unk_1804ED6F0,
                                               (__int64)v49,
                                               v182,
                                               v140,
                                               v31,
                                               (__int64)a6) != 0
                         && *((_DWORD *)a5 + 68) != 0;
                      v41 = v61;
                      if ( (v24 & 8) != 0 )
                      {
                        v24 &= ~8u;
                        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v283);
                      }
                      if ( v41 )
                      {
                        v28 = 1;
                        v144 = &v302;
                        v142 = sub_1802584D0(v273, *((unsigned int *)a5 + 68));
                        v184 = v142;
                        v220 = sub_180243F10(v144, "SLMLog: swrap.RequestLicense lic.myLicHandle =", v142);
                        sub_1802E9DE0(v220);
                        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v273);
                        sub_180261CA0(a5, v32);
                      }
                      v21 = 0;
                    }
                  }
                  sub_18024AD00(v332);
                }
                if ( v21 == 0 && *a6 != -939519994 )
                {
                  if ( (unsigned __int8)sub_180243A10(a4, &unk_1804ED3C0) != 0
                    || (unsigned __int8)sub_180243A10(a4, &unk_1804ED3E0) != 0 )
                  {
                    v146 = sub_1802E4B90(v275);
                    v148 = v146;
                    v186 = sub_1802E0DE0(v289);
                    v206 = v186;
                    sub_180243C80(v246, v186, v148);
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v289);
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v275);
                    v54 = sub_18030FC30(v23, v246, 0);
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v246);
                  }
                  v150 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18025EDA0(a1, v285);
                  std::string::operator=((Concurrency::details::SchedulerBase *)((char *)a5 + 1088), v150);
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v285);
                  if ( (unsigned __int8)sub_180243BC0(&unk_1804EDA68, &unk_1803CBEAE) != 0
                    && (unsigned __int8)sub_180243BC0(&unk_1804EDA88, &unk_1803CBEAF) != 0 )
                  {
                    sub_1802495B0((char *)a5 + 1120, &unk_1804EDA68);
                    sub_1802495B0((char *)a5 + 1152, &unk_1804EDA88);
                  }
                  v65 = v28 != 0
                     || (v152 = (__int64)a5 + 272,
                         v188 = sub_18025EDA0(a1, v277),
                         v216 = v188,
                         v24 |= 0x10u,
                         (unsigned __int8)sub_18030D8E0(
                                            (unsigned int)v23,
                                            a2,
                                            (unsigned int)v73,
                                            (unsigned int)&unk_1804ED6F0,
                                            (__int64)v49,
                                            v188,
                                            v152,
                                            v31,
                                            (__int64)a6) != 0)
                     && *((_DWORD *)a5 + 68) != 0;
                  v37 = v65;
                  if ( (v24 & 0x10) != 0 )
                  {
                    v24 &= ~0x10u;
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v277);
                  }
                  if ( v37 )
                  {
                    if ( !v25 )
                    {
                      if ( (unsigned __int8)sub_1802BABB0(
                                              a2,
                                              (unsigned int)v73,
                                              (unsigned int)v49,
                                              (int)a5 + 368,
                                              (__int64)a6) != 0 )
                      {
                        sub_1802495B0((char *)a5 + 192, (char *)a5 + 464);
                        *((_DWORD *)a5 + 31) = *((_DWORD *)a5 + 114);
                        *((_DWORD *)a5 + 180) = *((_DWORD *)a5 + 127);
                        if ( (unsigned __int8)sub_180243BC0(v49, &unk_1803CBEE3) != 0 )
                          sub_1802495B0((char *)a5 + 320, v49);
                      }
                      else
                      {
                        sub_180262B60(a5);
                        *a6 = 0xC8001006;
                      }
                    }
                    v74 = 0;
                    if ( v25 )
                      v67 = *((_DWORD *)a5 + 95);
                    else
                      v67 = *((_DWORD *)a5 + 93);
                    *((_DWORD *)a5 + 129) = v67;
                    if ( *((_DWORD *)a5 + 129) != 0 )
                    {
                      if ( *((_DWORD *)a5 + 129) > 1u )
                        *((_DWORD *)a5 + 129) = 1;
                      v52 = 0;
                      if ( (unsigned __int8)sub_180262710(a5, a2, &v52) != 0 )
                      {
                        if ( v25 )
                        {
                          v57 = 0;
                          sub_180234B70(
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v248,
                            "SLM_Suite");
                          v24 |= 0x20u;
                          v64 = (unsigned __int8)sub_180308C10(v23, v248, v49, &v57) != 0 && v57 == 1;
                          v45 = v64;
                          if ( (v24 & 0x20) != 0 )
                          {
                            v24 &= ~0x20u;
                            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v248);
                          }
                          if ( v45 )
                          {
                            if ( v52 != 0 )
                            {
                              sub_180262B60(a5);
                              *a6 = 0xC8001006;
                            }
                            else
                            {
                              v39 = sub_180262830(a5, a2, 1);
                              if ( v39 != 0 )
                                v21 = 1;
                            }
                          }
                          else
                          {
                            *a6 = 0xC8001006;
                            v21 = 0;
                          }
                        }
                        else
                        {
                          v56[8] = sub_180262830(a5, a2, 1);
                          v154 = sub_1802E8B90(v262, (unsigned int)(v52 + 1));
                          v156 = v154;
                          v190 = sub_1802E0DE0(v261);
                          v208 = v190;
                          sub_180243C80(v254, v190, v156);
                          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v261);
                          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v262);
                          v53 = sub_18030FC30(v23, v254, 0);
                          sub_180234B70(
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v250,
                            "SLM_Suite");
                          v24 |= 0x40u;
                          v192 = (__int64)a5 + 276;
                          v158 = sub_18025EDA0(a1, v264);
                          v160 = v158;
                          v24 |= 0x80u;
                          v68 = (unsigned __int8)sub_18030D8E0(
                                                   (unsigned int)v23,
                                                   a2,
                                                   (unsigned int)v250,
                                                   (unsigned int)&unk_1804ED6F0,
                                                   (__int64)v49,
                                                   v158,
                                                   v192,
                                                   *((_DWORD *)a5 + 129),
                                                   (__int64)a6) != 0
                             && *((_DWORD *)a5 + 69) != 0;
                          v43 = v68;
                          if ( (v24 & 0x80) != 0 )
                          {
                            v24 &= ~0x80u;
                            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v264);
                          }
                          if ( (v24 & 0x40) != 0 )
                          {
                            v24 &= ~0x40u;
                            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v250);
                          }
                          if ( v43 )
                          {
                            sub_1802BA950(v297);
                            sub_180234B70(
                              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v252,
                              "SLM_Suite");
                            v34 = sub_1802BABB0(
                                    a2,
                                    (unsigned int)v252,
                                    (unsigned int)v49,
                                    (unsigned int)v297,
                                    (__int64)a6);
                            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v252);
                            if ( v34 != 0 )
                            {
                              if ( v25 )
                                v66 = v299;
                              else
                                v66 = v298;
                              v74 = v66;
                              v21 = 1;
                            }
                            sub_180249090(v297);
                          }
                          else
                          {
                            sub_180262950(a5, a2, 1, 0);
                            v21 = 0;
                          }
                          sub_18030F900(v23, 0);
                          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v254);
                        }
                      }
                      else
                      {
                        v21 = 0;
                      }
                      if ( v21 == 0 )
                        sub_180262B60(a5);
                    }
                    else
                    {
                      v21 = 1;
                    }
                    if ( v21 != 0 )
                    {
                      if ( v25 )
                        v71 = *((_DWORD *)a5 + 96);
                      else
                        v71 = *((_DWORD *)a5 + 94);
                      *((_DWORD *)a5 + 128) = v71;
                      if ( *((_DWORD *)a5 + 128) != 0 )
                      {
                        if ( !v25 || *((_BYTE *)a5 + 1224) != 0 )
                        {
                          v27 = 0;
                          if ( (unsigned __int8)sub_180262DA0(a5) != 0 )
                            v27 = sub_180266100(a5);
                          *((_DWORD *)a5 + 219) = *((_DWORD *)a5 + 128);
                          *((_DWORD *)a5 + 220) = 0;
                          v47 = v31;
                          if ( (unsigned __int8)Concurrency::details::SchedulerBase::SchedulerBase(
                                                  a5,
                                                  (const struct Concurrency::SchedulerPolicy *)&v47) != 0 )
                          {
                            v56[9] = sub_18030FC30(v23, v73, 0);
                            if ( (unsigned __int8)sub_1802667A0(a5) != 0 )
                              sub_18030F9F0(
                                (unsigned int)v23,
                                (unsigned int)v226,
                                (unsigned int)v49,
                                *((_DWORD *)a5 + 180),
                                0);
                            if ( v47 > v31 )
                              v47 = v31;
                            v50 = *((_DWORD *)a5 + 128) * v47;
                            *((_DWORD *)a5 + 219) = v50;
                            v168 = (__int64)a5 + 280;
                            v196 = sub_18025EDA0(a1, v266);
                            v112 = v196;
                            v24 |= 0x100u;
                            v62 = (unsigned __int8)sub_18030D8E0(
                                                     (unsigned int)v23,
                                                     a2,
                                                     (unsigned int)v226,
                                                     (unsigned int)&unk_1804ED6F0,
                                                     (__int64)v49,
                                                     v196,
                                                     v168,
                                                     v50,
                                                     (__int64)a6) != 0
                               && *((_DWORD *)a5 + 70) != 0;
                            v36 = v62;
                            if ( (v24 & 0x100) != 0 )
                            {
                              v24 &= ~0x100u;
                              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v266);
                            }
                            if ( v36 )
                            {
                              v21 = 1;
                              *((_BYTE *)a5 + 540) = 1;
                              if ( v27 != 0 )
                              {
                                sub_180243E50(v256, v73, &unk_1803CBF84);
                                v115 = (__int64)a5 + 560;
                                v110 = sub_18025EDA0(a1, v268);
                                v117 = v110;
                                v24 |= 0x200u;
                                v58 = (unsigned __int8)sub_18030D8E0(
                                                         (unsigned int)v23,
                                                         a2,
                                                         (unsigned int)v256,
                                                         (unsigned int)&unk_1804ED6F0,
                                                         (__int64)v49,
                                                         v110,
                                                         v115,
                                                         v50,
                                                         (__int64)a6) == 0
                                   || *((_DWORD *)a5 + 140) == 0;
                                v38 = v58;
                                if ( (v24 & 0x200) != 0 )
                                {
                                  v24 &= ~0x200u;
                                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v268);
                                }
                                if ( v38 )
                                {
                                  *((_BYTE *)a5 + 564) = 0;
                                  *((_BYTE *)a5 + 565) = 0;
                                }
                                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v256);
                              }
                              *((_DWORD *)a5 + 220) = v50;
                            }
                            else
                            {
                              v21 = 0;
                            }
                            sub_180234B70(
                              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v258,
                              "default-sharing-ID");
                            sub_18030FC30(v23, v258, 0);
                            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v258);
                            sub_18030F960(v23, 0);
                          }
                        }
                        else
                        {
                          v48 = 0;
                          if ( (unsigned __int8)sub_180308C10(v23, v226, v49, &v48) != 0 && v48 != 0 )
                          {
                            v194 = &v304;
                            v224 = sub_1802584D0(v259, v48);
                            v162 = v224;
                            v164 = sub_180243F10(
                                     v194,
                                     "SLMLog::GetLicenseFromServer:CheckPoolSemaphore: commutedPoolCount=",
                                     v224);
                            sub_1802E9DE0(v164);
                            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v259);
                            if ( (unsigned __int8)sub_1802621C0(a5, v48) != 0 )
                            {
                              v210 = v306;
                              v166 = sub_180234B70(
                                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v306,
                                       "SLMLog::GetLicenseFromServer:CheckPoolSemaphore succeeded");
                              sub_1802E9DE0(v166);
                              v21 = 1;
                            }
                            else
                            {
                              v21 = 0;
                            }
                          }
                          else
                          {
                            v21 = 0;
                          }
                        }
                        if ( v21 == 0 )
                        {
                          sub_180262B60(a5);
                          sub_180262A80(a5);
                          *a6 = 0xC8001006;
                          if ( *((_DWORD *)a5 + 131) != 0 && *((_DWORD *)a5 + 128) != 0 )
                          {
                            sub_1802495B0((char *)a5 + 1008, a2);
                            sub_1802495B0((char *)a5 + 1040, v49);
                          }
                        }
                      }
                      else
                      {
                        v21 = 1;
                      }
                    }
                  }
                }
                sub_18024AA60(v75, v230, 0);
                if ( v21 == 0 )
                {
                  sub_180247970(v227);
                  if ( unknown_libname_263(v49) != 0 )
                  {
                    v129 = sub_180243E50(v284, a2, &unk_1803CBFFC);
                    v131 = v129;
                    v133 = sub_180243D90(v282, v129, v49);
                    v135 = v133;
                    v137 = sub_180243DF0(v280, v133, &unk_1803CBFC4);
                    v139 = v137;
                    v141 = sub_180243D90(v278, v137, v80);
                    v143 = v141;
                    v145 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(v276, v141, &unk_1803CBFB4);
                    std::string::operator=(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v227,
                      v145);
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v276);
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v278);
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v280);
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v282);
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v284);
                  }
                  else
                  {
                    v119 = sub_180243E50(v274, a2, "(default,");
                    v121 = v119;
                    v123 = sub_180243D90(v272, v119, v80);
                    v81 = v123;
                    v127 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(v270, v123, ")");
                    std::string::operator=(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v227,
                      v127);
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v270);
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v272);
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v274);
                  }
                  if ( *a6 == 18 )
                  {
                    v29 = 0;
                    if ( (unsigned __int8)sub_1802FC160(&v29) == 0 || v29 == 0 )
                      sub_1802BAA30(v227, *a6, a7);
                  }
                  else
                  {
                    sub_1802BAA30(v227, *a6, a7);
                  }
                  if ( *a6 == 5 || *a6 == 1011 || *a6 == 3 || *a6 == -939519992 )
                  {
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v227);
                    break;
                  }
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v227);
                }
              }
              sub_18024AA60(v56, v232, 0);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v226);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
            }
            else
            {
              v103 = v329;
              v207 = sub_180234B70(
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v329,
                       "SLMLOG:CheckLicTokens returned: retCheck < 1 ");
              sub_1802E9DE0(v207);
              if ( (unsigned __int8)sub_180243A50(v49, &unk_1803CBF87) != 0 )
                sub_180249650(v49, "default");
              if ( v51 != 0 )
              {
                if ( v51 == -1 )
                {
                  v107 = v321;
                  v211 = sub_180234B70(
                           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v321,
                           "SLMLOG:CheckLicTokens returned: retCheck == -1 ");
                  sub_1802E9DE0(v211);
                  *((_DWORD *)a5 + 208) = *a6;
                  sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v244,
                    (const char *)&unk_1803CBFA3);
                  sub_1802DF100(a2, (unsigned int)v49, a4, (unsigned int)v244, *a6, a7);
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v244);
                }
              }
              else
              {
                v105 = v309;
                v209 = sub_180234B70(
                         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v309,
                         "SLMLOG:CheckLicTokens returned: retCheck == 0 ");
                sub_1802E9DE0(v209);
                sub_1802495B0((char *)a5 + 1008, a2);
                sub_1802495B0((char *)a5 + 1040, v49);
                *((_DWORD *)a5 + 208) = -939519994;
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v242,
                  (const char *)&unk_1803CBFA2);
                sub_1802DF100(a2, (unsigned int)v49, a4, (unsigned int)v242, -939519994, a7);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v242);
              }
              if ( *a6 == 5 || *a6 == 1011 || *a6 == 3 || *a6 == -939519992 )
              {
                v109 = v311;
                v213 = sub_180243F70(v311, "Server not reachable, only tried on bucket:", v49);
                sub_1802E9DE0(v213);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
                goto LABEL_234;
              }
              sub_18024AA60(v56, v237, 0);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
            }
          }
          *((_BYTE *)a5 + 913) = 1;
          v13 = (const char *)sub_1802516D0(v49);
          sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v257, v13);
          v99 = sub_180243F70(v279, "SLM_", a1 + 224);
          v203 = v99;
          v72 = (char)sub_1802FFDC0((unsigned int)v23, a2, v99, (unsigned int)v257, (__int64)a6) == 0;
          v44 = v72;
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v279);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v257);
          if ( !v44 )
          {
            v30 = 1;
            goto LABEL_44;
          }
          sub_18024AA60(v56, v239, 0);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
        }
      }
      if ( *a6 == 10 )
        *a6 = 1005;
      else
        *a6 = 1006;
LABEL_238:
      sub_180249010(v77);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73);
      sub_180249010(v79);
    }
  }
  if ( *((_BYTE *)a5 + 884) == 0 )
  {
    sub_180266800(a5);
    *((_BYTE *)a5 + 884) = 1;
  }
  v147 = v308;
  v149 = sub_180243F70(v308, "SLMLog::GetLicenseFromServer:lic.myLastGoodServer:", (char *)a5 + 800);
  sub_1802E9DE0(v149);
  v151 = v310;
  v153 = sub_180243F70(v310, "SLMLog::GetLicenseFromServer:server: ", a2);
  sub_1802E9DE0(v153);
  String2 = (char *)sub_1802516D0(a2);
  v19 = (const char *)sub_1802516D0((char *)a5 + 800);
  if ( stricmp(v19, String2) == 0 )
  {
    *((_DWORD *)a5 + 209) = *a6;
  }
  else
  {
    sub_18031C900(v331);
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v240,
      (const char *)&unk_1803CBEF9);
    if ( (unsigned __int8)sub_18031E010(v331, a2, v240) != 0 )
    {
      v157 = v312;
      v159 = sub_180243F70(v312, "SLMLog::GetLicenseFromServer:IsConfigRedundServer: leader= ", v240);
      sub_1802E9DE0(v159);
      *((_DWORD *)a5 + 209) = *a6;
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v240);
    sub_18031CB00(v331);
  }
  v165 = &v314;
  v161 = sub_1802584D0(v286, *a6);
  v163 = v161;
  v167 = sub_180243F10(v165, "SLMLog::GetLicenseFromServer:code: ", v161);
  sub_1802E9DE0(v167);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v286);
  v173 = &v316;
  v169 = sub_1802584D0(v288, *((unsigned int *)a5 + 209));
  v171 = v169;
  v175 = sub_180243F10(v173, "SLMLog::GetLicenseFromServer:lic.myLastGoodReturnCode: ", v169);
  sub_1802E9DE0(v175);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v288);
  if ( sub_1802580A0((char *)a5 + 888) == 0 )
  {
    v177 = (char *)a5 + 888;
    v20 = sub_18024BB90();
    sub_180294F30(v20, v177);
  }
  if ( v21 != 0 )
  {
    *((_DWORD *)a5 + 14) = 2;
    sub_180269C30(a5);
    sub_1802495B0((char *)a5 + 288, a2);
    if ( *((_BYTE *)a5 + 884) == 1 )
    {
      sub_180266800(a5);
      sub_180266D10(a5);
    }
    if ( (unsigned __int8)sub_1802E6490(a2) != 0 || *((_BYTE *)a5 + 1184) == 0 )
    {
      if ( (unsigned __int8)sub_1802E6490(a2) == 0 )
      {
        v94 = v322;
        v96 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v322,
                "SLMLog::GetLicenseFromServer:reset the over-ride time out timer");
        sub_1802E9DE0(v96);
        sub_1802E8140();
      }
    }
    else
    {
      v86 = v318;
      v88 = sub_180243F70(
              v318,
              "SLMLog::GetLicenseFromServer:Got license from network server we need to release the override key: ",
              a2);
      sub_1802E9DE0(v88);
      *((_BYTE *)a5 + 1184) = 0;
      sub_1802620C0(a5);
      sub_180262A80(a5);
      sub_180262360(a5);
      sub_180266320(a5);
      v90 = v320;
      v92 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v320,
              "SLMLog::GetLicenseFromServer:reset the over-ride time out timer");
      sub_1802E9DE0(v92);
      sub_1802E8140();
    }
    *((_DWORD *)a5 + 208) = 0;
    v102 = &v324;
    v98 = sub_1802584D0(v293, *((unsigned int *)a5 + 208));
    v100 = v98;
    v104 = sub_180243F10(v102, "GetLicenseFromServer(). lic.myReturnCode =", v98);
    sub_1802E9DE0(v104);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v293);
  }
  else
  {
    if ( *((_BYTE *)a5 + 913) != 0 && v30 == 0 )
    {
      if ( *a6 != 5 && *a6 != 1011 && *a6 != 3 && *a6 != -939519992 )
        *a6 = 1013;
      v179 = sub_180243E50(v260, a2, "(default,");
      v181 = v179;
      v183 = sub_180243DF0(v292, v179, "SLM");
      v185 = v183;
      v82 = sub_180243DF0(v290, v183, ")");
      v84 = v82;
      sub_1802BAA30(v82, *a6, a7);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v290);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v292);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v260);
    }
    v26 = 0;
    if ( *((_DWORD *)a5 + 208) == -939519994 )
    {
      v76 = -939519994;
      v26 = sub_180240F70(a1, a2, &v76);
    }
    else
    {
      v26 = sub_180240F70(a1, a2, a6);
    }
    if ( v26 != 0 )
      *((_BYTE *)a5 + 1225) = 1;
    *((_DWORD *)a5 + 130) = 0;
    *((_DWORD *)a5 + 129) = 0;
    *((_DWORD *)a5 + 208) = *a6;
    sub_1802495B0((char *)a5 + 840, a2);
  }
  v106 = v326;
  v108 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v326,
           "Exiting GetLicenseFromServer().");
  sub_1802E9DE0(v108);
  v40 = v21;
  sub_1802FEDF0(v23);
  return v40;
}
