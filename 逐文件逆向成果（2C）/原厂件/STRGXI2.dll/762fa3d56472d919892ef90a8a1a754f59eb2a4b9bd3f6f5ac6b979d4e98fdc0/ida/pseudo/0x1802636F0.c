// Hidden C++ exception states: #wind=42
__int64 __fastcall sub_1802636F0(__int64 a1)
{
  __int64 result; // rax
  int v2; // ecx
  unsigned __int64 v3; // rax
  char *v4; // rax
  char v5; // [rsp+50h] [rbp-1038h] BYREF
  char v6; // [rsp+51h] [rbp-1037h] BYREF
  unsigned __int8 v7; // [rsp+52h] [rbp-1036h]
  char v8; // [rsp+53h] [rbp-1035h] BYREF
  char v9; // [rsp+54h] [rbp-1034h] BYREF
  char v10[3]; // [rsp+55h] [rbp-1033h] BYREF
  int v11; // [rsp+58h] [rbp-1030h]
  int v12; // [rsp+5Ch] [rbp-102Ch] BYREF
  unsigned __int8 v16; // [rsp+63h] [rbp-1025h]
  bool v17; // [rsp+64h] [rbp-1024h]
  char v19; // [rsp+66h] [rbp-1022h]
  bool v21; // [rsp+68h] [rbp-1020h]
  unsigned __int8 v22; // [rsp+69h] [rbp-101Fh]
  char v23; // [rsp+6Ah] [rbp-101Eh]
  char v26; // [rsp+6Dh] [rbp-101Bh]
  unsigned __int8 v27; // [rsp+6Eh] [rbp-101Ah]
  unsigned __int8 v28; // [rsp+6Fh] [rbp-1019h]
  char v29; // [rsp+70h] [rbp-1018h]
  char v30; // [rsp+71h] [rbp-1017h]
  char v31; // [rsp+72h] [rbp-1016h]
  char v32; // [rsp+73h] [rbp-1015h]
  unsigned __int8 v33; // [rsp+74h] [rbp-1014h]
  char v35; // [rsp+76h] [rbp-1012h]
  int v36; // [rsp+78h] [rbp-1010h]
  int v37; // [rsp+7Ch] [rbp-100Ch] BYREF
  char v38; // [rsp+80h] [rbp-1008h]
  int v39[2]; // [rsp+84h] [rbp-1004h] BYREF
  int v40; // [rsp+8Ch] [rbp-FFCh] BYREF
  BOOL v41; // [rsp+90h] [rbp-FF8h]
  _BYTE v42[32]; // [rsp+98h] [rbp-FF0h] BYREF
  int v43[2]; // [rsp+B8h] [rbp-FD0h]
  int v44[2]; // [rsp+C0h] [rbp-FC8h]
  int v45[2]; // [rsp+C8h] [rbp-FC0h]
  __time64_t v46; // [rsp+D0h] [rbp-FB8h]
  void *v47; // [rsp+D8h] [rbp-FB0h]
  void *v48; // [rsp+E0h] [rbp-FA8h]
  void *v49; // [rsp+E8h] [rbp-FA0h]
  __int64 v50; // [rsp+F0h] [rbp-F98h]
  __int64 v51; // [rsp+F8h] [rbp-F90h]
  void *v52; // [rsp+100h] [rbp-F88h]
  void *v53; // [rsp+108h] [rbp-F80h]
  _BYTE v54[32]; // [rsp+110h] [rbp-F78h] BYREF
  void *v55; // [rsp+130h] [rbp-F58h]
  __int64 v56; // [rsp+138h] [rbp-F50h]
  int v57[2]; // [rsp+140h] [rbp-F48h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v58; // [rsp+148h] [rbp-F40h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v59; // [rsp+150h] [rbp-F38h]
  char *v60; // [rsp+158h] [rbp-F30h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v61; // [rsp+160h] [rbp-F28h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v62; // [rsp+168h] [rbp-F20h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v63; // [rsp+170h] [rbp-F18h]
  char *v64; // [rsp+178h] [rbp-F10h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v65; // [rsp+180h] [rbp-F08h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v66; // [rsp+188h] [rbp-F00h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v67; // [rsp+190h] [rbp-EF8h]
  char *v68; // [rsp+198h] [rbp-EF0h]
  int v69[2]; // [rsp+1A0h] [rbp-EE8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v70; // [rsp+1A8h] [rbp-EE0h]
  void *v71; // [rsp+1B0h] [rbp-ED8h]
  char *v72; // [rsp+1B8h] [rbp-ED0h]
  void *v73; // [rsp+1C0h] [rbp-EC8h]
  _BYTE *v74; // [rsp+1C8h] [rbp-EC0h]
  void *v75; // [rsp+1D0h] [rbp-EB8h]
  _BYTE *v76; // [rsp+1D8h] [rbp-EB0h]
  _BYTE *v77; // [rsp+1E0h] [rbp-EA8h]
  _BYTE *v78; // [rsp+1E8h] [rbp-EA0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v79; // [rsp+1F0h] [rbp-E98h]
  _BYTE *v80; // [rsp+1F8h] [rbp-E90h]
  _BYTE *v81; // [rsp+200h] [rbp-E88h]
  _BYTE *v82; // [rsp+208h] [rbp-E80h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v83; // [rsp+210h] [rbp-E78h]
  _BYTE *v84; // [rsp+218h] [rbp-E70h]
  _BYTE *v85; // [rsp+220h] [rbp-E68h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v86; // [rsp+228h] [rbp-E60h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v87; // [rsp+230h] [rbp-E58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v88; // [rsp+238h] [rbp-E50h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v89; // [rsp+240h] [rbp-E48h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v90; // [rsp+248h] [rbp-E40h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v91; // [rsp+250h] [rbp-E38h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v92; // [rsp+258h] [rbp-E30h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v94; // [rsp+268h] [rbp-E20h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v95; // [rsp+270h] [rbp-E18h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v96; // [rsp+278h] [rbp-E10h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v97; // [rsp+280h] [rbp-E08h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v98; // [rsp+288h] [rbp-E00h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v99; // [rsp+290h] [rbp-DF8h]
  _BYTE *v100; // [rsp+298h] [rbp-DF0h]
  __int64 v101; // [rsp+2A0h] [rbp-DE8h]
  void *v102; // [rsp+2A8h] [rbp-DE0h]
  _BYTE *v103; // [rsp+2B0h] [rbp-DD8h]
  void *v104; // [rsp+2B8h] [rbp-DD0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v105; // [rsp+2C0h] [rbp-DC8h]
  void *v106; // [rsp+2C8h] [rbp-DC0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v107; // [rsp+2D0h] [rbp-DB8h]
  _BYTE *v108; // [rsp+2D8h] [rbp-DB0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v109; // [rsp+2E0h] [rbp-DA8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v110; // [rsp+2E8h] [rbp-DA0h]
  void *v111; // [rsp+2F0h] [rbp-D98h]
  _BYTE *v112; // [rsp+2F8h] [rbp-D90h]
  void *v113; // [rsp+300h] [rbp-D88h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v114; // [rsp+308h] [rbp-D80h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v115; // [rsp+310h] [rbp-D78h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v116; // [rsp+318h] [rbp-D70h]
  __int64 v117; // [rsp+320h] [rbp-D68h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v118; // [rsp+328h] [rbp-D60h]
  __int64 v119; // [rsp+330h] [rbp-D58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v120; // [rsp+338h] [rbp-D50h]
  __int64 v121; // [rsp+340h] [rbp-D48h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v122; // [rsp+348h] [rbp-D40h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v123; // [rsp+350h] [rbp-D38h]
  _BYTE *v124; // [rsp+358h] [rbp-D30h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v125; // [rsp+360h] [rbp-D28h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v126; // [rsp+368h] [rbp-D20h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v127; // [rsp+370h] [rbp-D18h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v128; // [rsp+378h] [rbp-D10h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v129; // [rsp+380h] [rbp-D08h]
  _BYTE *v130; // [rsp+388h] [rbp-D00h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v131; // [rsp+390h] [rbp-CF8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v132; // [rsp+398h] [rbp-CF0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v133; // [rsp+3A0h] [rbp-CE8h]
  _BYTE *v134; // [rsp+3A8h] [rbp-CE0h]
  _BYTE *v135; // [rsp+3B0h] [rbp-CD8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v136; // [rsp+3B8h] [rbp-CD0h]
  void *v137; // [rsp+3C0h] [rbp-CC8h]
  _BYTE *v138; // [rsp+3C8h] [rbp-CC0h]
  __int64 v139; // [rsp+3D0h] [rbp-CB8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v140; // [rsp+3D8h] [rbp-CB0h]
  _BYTE v141[32]; // [rsp+3E0h] [rbp-CA8h] BYREF
  _BYTE *v142; // [rsp+400h] [rbp-C88h]
  _BYTE *v143; // [rsp+408h] [rbp-C80h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v144; // [rsp+410h] [rbp-C78h]
  _BYTE *v145; // [rsp+418h] [rbp-C70h]
  void *v146; // [rsp+420h] [rbp-C68h]
  __int64 v147; // [rsp+428h] [rbp-C60h]
  __int64 v148; // [rsp+430h] [rbp-C58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v149; // [rsp+438h] [rbp-C50h]
  __int64 v150; // [rsp+440h] [rbp-C48h]
  int v151[2]; // [rsp+448h] [rbp-C40h]
  _BYTE *v152; // [rsp+450h] [rbp-C38h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v153; // [rsp+458h] [rbp-C30h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v154; // [rsp+460h] [rbp-C28h]
  __int64 v155; // [rsp+468h] [rbp-C20h]
  __int64 v156; // [rsp+470h] [rbp-C18h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v157; // [rsp+478h] [rbp-C10h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v158; // [rsp+480h] [rbp-C08h]
  _BYTE *v159; // [rsp+488h] [rbp-C00h]
  __int64 v160; // [rsp+490h] [rbp-BF8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v161; // [rsp+498h] [rbp-BF0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v162; // [rsp+4A0h] [rbp-BE8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v163; // [rsp+4A8h] [rbp-BE0h]
  __int64 v164; // [rsp+4B0h] [rbp-BD8h]
  __int64 v165; // [rsp+4B8h] [rbp-BD0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v166; // [rsp+4C0h] [rbp-BC8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v167; // [rsp+4C8h] [rbp-BC0h]
  __int64 v168; // [rsp+4D0h] [rbp-BB8h]
  void *v169; // [rsp+4D8h] [rbp-BB0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v170; // [rsp+4E0h] [rbp-BA8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v171; // [rsp+4E8h] [rbp-BA0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v172; // [rsp+4F0h] [rbp-B98h]
  char *v173; // [rsp+4F8h] [rbp-B90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v174; // [rsp+500h] [rbp-B88h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v175; // [rsp+508h] [rbp-B80h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v176; // [rsp+510h] [rbp-B78h]
  _BYTE *v177; // [rsp+518h] [rbp-B70h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v178; // [rsp+520h] [rbp-B68h]
  _BYTE *v179; // [rsp+528h] [rbp-B60h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v180; // [rsp+530h] [rbp-B58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v181; // [rsp+538h] [rbp-B50h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v182; // [rsp+540h] [rbp-B48h]
  char *v183; // [rsp+548h] [rbp-B40h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v184; // [rsp+550h] [rbp-B38h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v185; // [rsp+558h] [rbp-B30h]
  _BYTE *v186; // [rsp+560h] [rbp-B28h]
  void *v187; // [rsp+568h] [rbp-B20h]
  char Buffer[16]; // [rsp+570h] [rbp-B18h] BYREF
  _BYTE *v189; // [rsp+580h] [rbp-B08h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v190; // [rsp+588h] [rbp-B00h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v191; // [rsp+590h] [rbp-AF8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v192; // [rsp+598h] [rbp-AF0h]
  __int64 v193; // [rsp+5A0h] [rbp-AE8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v194; // [rsp+5A8h] [rbp-AE0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v195; // [rsp+5B0h] [rbp-AD8h]
  _QWORD *v196; // [rsp+5B8h] [rbp-AD0h]
  __int64 v197; // [rsp+5C0h] [rbp-AC8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v198; // [rsp+5C8h] [rbp-AC0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v199; // [rsp+5D0h] [rbp-AB8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v200; // [rsp+5D8h] [rbp-AB0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v201; // [rsp+5E0h] [rbp-AA8h]
  __int64 v202; // [rsp+5E8h] [rbp-AA0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v203; // [rsp+5F0h] [rbp-A98h]
  __int64 v204; // [rsp+5F8h] [rbp-A90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v205; // [rsp+600h] [rbp-A88h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v206; // [rsp+608h] [rbp-A80h]
  __int64 v207; // [rsp+610h] [rbp-A78h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v208; // [rsp+618h] [rbp-A70h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v209; // [rsp+620h] [rbp-A68h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v210; // [rsp+628h] [rbp-A60h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v211; // [rsp+630h] [rbp-A58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v212; // [rsp+638h] [rbp-A50h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v213; // [rsp+640h] [rbp-A48h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v214; // [rsp+648h] [rbp-A40h]
  _BYTE v215[32]; // [rsp+650h] [rbp-A38h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v216; // [rsp+670h] [rbp-A18h]
  _BYTE v217[40]; // [rsp+678h] [rbp-A10h] BYREF
  _QWORD v218[2]; // [rsp+6A0h] [rbp-9E8h] BYREF
  _BYTE v219[240]; // [rsp+6B0h] [rbp-9D8h] BYREF
  _BYTE v220[32]; // [rsp+7A0h] [rbp-8E8h] BYREF
  _BYTE v221[32]; // [rsp+7C0h] [rbp-8C8h] BYREF
  _BYTE v222[32]; // [rsp+7E0h] [rbp-8A8h] BYREF
  _BYTE v223[32]; // [rsp+800h] [rbp-888h] BYREF
  _BYTE v224[32]; // [rsp+820h] [rbp-868h] BYREF
  _BYTE v225[32]; // [rsp+840h] [rbp-848h] BYREF
  _BYTE v226[32]; // [rsp+860h] [rbp-828h] BYREF
  _BYTE v227[32]; // [rsp+880h] [rbp-808h] BYREF
  _BYTE v228[32]; // [rsp+8A0h] [rbp-7E8h] BYREF
  _BYTE v229[32]; // [rsp+8C0h] [rbp-7C8h] BYREF
  _BYTE v230[32]; // [rsp+8E0h] [rbp-7A8h] BYREF
  _BYTE v231[32]; // [rsp+900h] [rbp-788h] BYREF
  _BYTE v232[32]; // [rsp+920h] [rbp-768h] BYREF
  _BYTE v233[32]; // [rsp+940h] [rbp-748h] BYREF
  _BYTE v234[32]; // [rsp+960h] [rbp-728h] BYREF
  _BYTE v235[32]; // [rsp+980h] [rbp-708h] BYREF
  _BYTE v236[32]; // [rsp+9A0h] [rbp-6E8h] BYREF
  _BYTE v237[32]; // [rsp+9C0h] [rbp-6C8h] BYREF
  _BYTE v238[32]; // [rsp+9E0h] [rbp-6A8h] BYREF
  _BYTE v239[32]; // [rsp+A00h] [rbp-688h] BYREF
  _BYTE v240[32]; // [rsp+A20h] [rbp-668h] BYREF
  _BYTE v241[32]; // [rsp+A40h] [rbp-648h] BYREF
  _BYTE v242[32]; // [rsp+A60h] [rbp-628h] BYREF
  _BYTE v243[32]; // [rsp+A80h] [rbp-608h] BYREF
  _BYTE v244[32]; // [rsp+AA0h] [rbp-5E8h] BYREF
  _BYTE v245[32]; // [rsp+AC0h] [rbp-5C8h] BYREF
  _BYTE v246[32]; // [rsp+AE0h] [rbp-5A8h] BYREF
  _BYTE v247[32]; // [rsp+B00h] [rbp-588h] BYREF
  _BYTE v248[32]; // [rsp+B20h] [rbp-568h] BYREF
  _BYTE v249[32]; // [rsp+B40h] [rbp-548h] BYREF
  char v250; // [rsp+B60h] [rbp-528h] BYREF
  char v251; // [rsp+B80h] [rbp-508h] BYREF
  _BYTE v252[32]; // [rsp+BA0h] [rbp-4E8h] BYREF
  char v253; // [rsp+BC0h] [rbp-4C8h] BYREF
  _BYTE v254[32]; // [rsp+BE0h] [rbp-4A8h] BYREF
  _BYTE v255[32]; // [rsp+C00h] [rbp-488h] BYREF
  _BYTE v256[32]; // [rsp+C20h] [rbp-468h] BYREF
  _BYTE v257[32]; // [rsp+C40h] [rbp-448h] BYREF
  char v258; // [rsp+C60h] [rbp-428h] BYREF
  _BYTE v259[32]; // [rsp+C80h] [rbp-408h] BYREF
  char v260; // [rsp+CA0h] [rbp-3E8h] BYREF
  _BYTE v261[32]; // [rsp+CC0h] [rbp-3C8h] BYREF
  _BYTE v262[32]; // [rsp+CE0h] [rbp-3A8h] BYREF
  _BYTE v263[32]; // [rsp+D00h] [rbp-388h] BYREF
  _BYTE v264[32]; // [rsp+D20h] [rbp-368h] BYREF
  _BYTE v265[32]; // [rsp+D40h] [rbp-348h] BYREF
  char v266; // [rsp+D60h] [rbp-328h] BYREF
  char v267; // [rsp+D80h] [rbp-308h] BYREF
  _BYTE v268[32]; // [rsp+DA0h] [rbp-2E8h] BYREF
  char v269; // [rsp+DC0h] [rbp-2C8h] BYREF
  _BYTE v270[32]; // [rsp+DE0h] [rbp-2A8h] BYREF
  char v271; // [rsp+E00h] [rbp-288h] BYREF
  _BYTE v272[32]; // [rsp+E20h] [rbp-268h] BYREF
  _BYTE v273[32]; // [rsp+E40h] [rbp-248h] BYREF
  _BYTE v274[32]; // [rsp+E60h] [rbp-228h] BYREF
  char v275; // [rsp+E80h] [rbp-208h] BYREF
  _BYTE v276[32]; // [rsp+EA0h] [rbp-1E8h] BYREF
  _BYTE v277[32]; // [rsp+EC0h] [rbp-1C8h] BYREF
  _BYTE v278[32]; // [rsp+EE0h] [rbp-1A8h] BYREF
  char v279; // [rsp+F00h] [rbp-188h] BYREF
  char v280; // [rsp+F20h] [rbp-168h] BYREF
  _BYTE v281[32]; // [rsp+F40h] [rbp-148h] BYREF
  char v282; // [rsp+F60h] [rbp-128h] BYREF
  _BYTE v283[32]; // [rsp+F80h] [rbp-108h] BYREF
  _BYTE v284[32]; // [rsp+FA0h] [rbp-E8h] BYREF
  _BYTE v285[32]; // [rsp+FC0h] [rbp-C8h] BYREF
  _BYTE v286[32]; // [rsp+FE0h] [rbp-A8h] BYREF
  char v287; // [rsp+1000h] [rbp-88h] BYREF
  _BYTE v288[32]; // [rsp+1020h] [rbp-68h] BYREF
  _BYTE v289[32]; // [rsp+1040h] [rbp-48h] BYREF
  char v290; // [rsp+1060h] [rbp-28h] BYREF

  v193 = -2;
  v11 = 0;
  v7 = 0;
  v40 = 0;
  try
  {
    v100 = v263;
    v190 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v263,
             "SLMLOG: Entering AdjustTokenIssued()");
    sub_1802E9DE0(v190);
    if ( !sub_180262DA0(a1) )
      return v7;
    v207 = unknown_libname_832(&v5);
    v194 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v141,
             (const char *)&unk_1803D30E7);
    if ( *(_DWORD *)(a1 + 272) != 0 )
    {
      sub_18030B5F0(&v5, v141, *(unsigned int *)(a1 + 272), 0);
      if ( unknown_libname_263((__int64)v141) != 0 && sub_180243B80((__int64)v141, a1 + 288) )
      {
        sub_1802495B0(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 288),
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v141);
        sub_18030F880(&v5, a1 + 288, 0);
      }
    }
    v211 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
             byte_1803D3123);
    if ( sub_180243BC0(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 1088),
           (const char *)&unk_1803D3126) )
    {
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 1088));
    }
    v213 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v217);
    v196 = sub_180247A80(v218, 3u, 1);
    v31 = sub_1802F8290(v39);
    if ( v31 != 0 )
    {
      if ( *(_DWORD *)(a1 + 544) < v39[0] )
      {
        v209 = sub_180234B70(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v233,
                 (const char *)&unk_1803D3196);
        sub_18027E400(v218, v233);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v233);
        unknown_libname_237((std::ios_base *)((char *)v218 + *(int *)(v218[0] + 4LL)), 0, false);
        sub_180274D30(v219, *(unsigned int *)(a1 + 544));
        v60 = &v290;
        v192 = sub_180258350(
                 (__int64)v218,
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v236);
        v154 = v192;
        v156 = sub_180243F10(
                 (__int64)v60,
                 (__int64)"SLMLOG: skip global share adjustment myGlobalShareUpdateCounter:",
                 (__int64)v192);
        sub_1802E9DE0(v156);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v236);
        v212 = sub_180234B70(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v230,
                 (const char *)&unk_1803D3212);
        sub_18027E400(v218, v230);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v230);
        unknown_libname_237((std::ios_base *)((char *)v218 + *(int *)(v218[0] + 4LL)), 0, false);
        sub_180249A60((__int64)v219, v39[0]);
        v64 = &v251;
        v62 = sub_180258350(
                (__int64)v218,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v245);
        v158 = v62;
        v160 = sub_180243F10(
                 (__int64)v64,
                 (__int64)"SLMLOG: skip global share adjustment configInterval:",
                 (__int64)v62);
        sub_1802E9DE0(v160);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v245);
        ++*(_DWORD *)(a1 + 544);
        v16 = v7;
        sub_18024AD00((__int64)v218);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v217);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v141);
        sub_1802FEDF0(&v5);
        return v16;
      }
      v46 = 0;
      v46 = sub_180260870(nullptr);
      if ( *(_DWORD *)(a1 + 552) + 240 * v39[0] - 10 <= (int)v46 )
      {
        *(_BYTE *)(a1 + 548) = 0;
        *(_DWORD *)(a1 + 544) = 1;
      }
      else
      {
        v198 = sub_180234B70(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v222,
                 (const char *)&unk_1803D3216);
        sub_18027E400(v218, v222);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v222);
        unknown_libname_237((std::ios_base *)((char *)v218 + *(int *)(v218[0] + 4LL)), 0, false);
        sub_1802751A0(v219, v46);
        v68 = &v271;
        v66 = sub_180258350(
                (__int64)v218,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v248);
        v162 = v66;
        v164 = sub_180243F10(
                 (__int64)v68,
                 (__int64)"SLMLOG: skip global share adjustment. my current GlobalShare adjustment time:",
                 (__int64)v66);
        sub_1802E9DE0(v164);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v248);
        v208 = sub_180234B70(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v228,
                 byte_1803D3217);
        sub_18027E400(v218, v228);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v228);
        unknown_libname_237((std::ios_base *)((char *)v218 + *(int *)(v218[0] + 4LL)), 0, false);
        sub_1802751A0(v219, *(_QWORD *)(a1 + 552));
        v72 = &v253;
        v70 = sub_180258350(
                (__int64)v218,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v237);
        v166 = v70;
        v168 = sub_180243F10(
                 (__int64)v72,
                 (__int64)"SLMLOG: skip global share adjustment. my last GlobalShare adjustment time:",
                 (__int64)v70);
        sub_1802E9DE0(v168);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v237);
        *(_BYTE *)(a1 + 548) = 1;
      }
    }
    if ( *(_BYTE *)(a1 + 548) != 0 )
    {
      v74 = v281;
      v170 = sub_180234B70(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v281,
               "SLMLOG: global share adjustment is in progress: skip adjustment ");
      sub_1802E9DE0(v170);
      v33 = v7;
      sub_18024AD00((__int64)v218);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v217);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v141);
      sub_1802FEDF0(&v5);
      result = v33;
    }
    else
    {
      *(_BYTE *)(a1 + 548) = 1;
      v76 = v255;
      v172 = sub_180234B70(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v255,
               "SLMLOG:global share adjustment is started. The flag global share adjustment running is to set true.");
      sub_1802E9DE0(v172);
      v37 = 0;
      v12 = 0;
      Concurrency::details::SchedulerBase::SchedulerBase(
        (Concurrency::details::SchedulerBase *)a1,
        (const struct Concurrency::SchedulerPolicy *)&v12);
      if ( v12 <= 0 )
      {
        if ( v12 < 0 )
        {
          v108 = v262;
          v110 = sub_180234B70(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v262,
                   "SLMLOG: Entering AdjustTokenIssued():addTokens < 0 release tokens");
          sub_1802E9DE0(v110);
          v23 = sub_1802667A0(a1);
          if ( v23 != 0 )
          {
            if ( sub_180243BC0(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
                   byte_1803D323B) )
            {
              v112 = v264;
              v116 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v266;
              v114 = sub_180234B70(
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v264,
                       "Grace");
              v118 = v114;
              v120 = sub_180247840(
                       v116,
                       (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42);
              v122 = sub_18024B570(
                       (__int64)&dword_1804ED870,
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v244,
                       v120,
                       v118);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
                v122);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v244);
            }
            else
            {
              v124 = v268;
              v126 = sub_180234B70(
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v268,
                       "Grace");
              v128 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180277040(&dword_1804ED870, v246, v126);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
                v128);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v246);
            }
            v130 = v270;
            v132 = sub_180234B70(
                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v270,
                     "SLMLOG: Entering AdjustTokenIssued():Force Release SLM_Pool Immediately");
            sub_1802E9DE0(v132);
            if ( sub_180262DA0(a1) )
            {
              v203 = sub_180234B70(
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v229,
                       "SLM_Pool");
              sub_18030D000(
                (unsigned int)&v5,
                a1 + 288,
                (unsigned int)v229,
                a1 + 160,
                *(_DWORD *)(a1 + 876),
                a1 + 280,
                (__int64)v42,
                (__int64)&v37);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v229);
            }
            else
            {
              v205 = sub_180234B70(
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v231,
                       "SLM_Pool");
              sub_18030D000(
                (unsigned int)&v5,
                a1 + 288,
                (unsigned int)v231,
                a1 + 160,
                *(_DWORD *)(a1 + 872) * *(_DWORD *)(a1 + 512),
                a1 + 280,
                (__int64)v42,
                (__int64)&v37);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v231);
            }
            *(_DWORD *)(a1 + 280) = 0;
          }
          else
          {
            v134 = v272;
            v136 = sub_180234B70(
                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v272,
                     "SLMLOG: Entering AdjustTokenIssued():Normal Release Pool License");
            sub_1802E9DE0(v136);
            sub_180262410((_DWORD *)a1);
          }
          *(_BYTE *)(a1 + 540) = 0;
          if ( *(_DWORD *)(a1 + 560) != 0 )
          {
            v138 = v274;
            v140 = sub_180234B70(
                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v274,
                     "SLMLOG: Entering AdjustTokenIssued():addTokens < 0 Release shadow key");
            sub_1802E9DE0(v140);
            sub_1802666C0(a1);
          }
          v9 = 0;
          sub_1802F85C0(&v9);
          if ( v9 == 1 )
          {
            v142 = v276;
            v144 = sub_180234B70(
                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v276,
                     "SLMLog: EnableTokenMetering key found - LogLocalUsage AdjustTokenIssued:Only Pool is released ");
            sub_1802E9DE0(v144);
            v146 = operator new(1u);
            v48 = v146;
            if ( v146 != nullptr )
            {
              v148 = unknown_libname_598(v48);
              v50 = v148;
            }
            else
            {
              v50 = 0;
            }
            v150 = v50;
            *(_QWORD *)v45 = v50;
            v152 = v278;
            v59 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v280;
            v63 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v282;
            v58 = sub_180247840(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v278,
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 320));
            v65 = v58;
            v61 = sub_180247840(
                    v59,
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 288));
            v67 = v61;
            *(_QWORD *)v69 = sub_180247840(
                               v63,
                               (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 224));
            sub_18029A7D0(
              v45[0],
              *(_DWORD *)(a1 + 256),
              2,
              v69[0],
              0,
              *(_DWORD *)(a1 + 880),
              *(unsigned __int16 *)(a1 + 370),
              v67,
              v65);
            if ( *(_QWORD *)v45 != 0 )
            {
              v71 = *(void **)v45;
              v52 = *(void **)v45;
              v73 = sub_18024B0F0(*(void **)v45, 1);
              v75 = v73;
            }
            *(_QWORD *)v45 = 0;
          }
          v7 = 1;
        }
      }
      else
      {
        v78 = v273;
        v174 = sub_180234B70(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v273,
                 "SLMLOG: Entering AdjustTokenIssued():addTokens > 0:add tokens ");
        sub_1802E9DE0(v174);
        if ( *(_DWORD *)(a1 + 280) != 0 )
        {
          v80 = v257;
          v176 = sub_180234B70(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v257,
                   "SLMLOG: Entering AdjustTokenIssued():addTokens > 0:Release pool first");
          sub_1802E9DE0(v176);
          v35 = sub_1802667A0(a1);
          if ( v35 != 0 )
          {
            v82 = v289;
            v178 = sub_180234B70(
                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v289,
                     "SLMLOG: Entering AdjustTokenIssued():Force Release SLM_Pool Immediately");
            sub_1802E9DE0(v178);
            if ( sub_180243BC0(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
                   (const char *)&unk_1803D321C) )
            {
              v84 = v259;
              v86 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v275;
              v180 = sub_180234B70(
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v259,
                       "Grace");
              v182 = v180;
              v88 = sub_180247840(
                      v86,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42);
              v184 = sub_18024B570(
                       (__int64)&dword_1804ED870,
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v243,
                       v88,
                       v182);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
                v184);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v243);
            }
            else
            {
              v186 = v261;
              v91 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v261,
                      "Grace");
              v167 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180277040(&dword_1804ED870, v239, v91);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
                v167);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v239);
            }
            if ( sub_180262DA0(a1) )
            {
              v200 = sub_180234B70(
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v224,
                       "SLM_Pool");
              v28 = sub_18030D000(
                      (unsigned int)&v5,
                      (int)a1 + 288,
                      (unsigned int)v224,
                      (int)a1 + 160,
                      *(_DWORD *)(a1 + 876),
                      a1 + 280,
                      (__int64)v42,
                      (__int64)&v37);
              v7 = v28;
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v224);
            }
            else
            {
              v216 = sub_180234B70(
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v232,
                       "SLM_Pool");
              v2 = *(_DWORD *)(a1 + 872) * *(_DWORD *)(a1 + 512);
              v22 = sub_18030D000(
                      (unsigned int)&v5,
                      (int)a1 + 288,
                      (unsigned int)v232,
                      (int)a1 + 160,
                      v2,
                      a1 + 280,
                      (__int64)v42,
                      (__int64)&v37);
              v7 = v22;
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v232);
            }
            *(_DWORD *)(a1 + 280) = 0;
          }
          else
          {
            v143 = v283;
            v95 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v283,
                    "SLMLOG: Entering AdjustTokenIssued():Normal Release Pool License");
            sub_1802E9DE0(v95);
            sub_180262410((_DWORD *)a1);
          }
          v189 = v249;
          v97 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v249,
                  "SLMLOG: Entering AdjustTokenIssued():addTokens > 0:Then Release shadow key");
          sub_1802E9DE0(v97);
          sub_1802666C0(a1);
          v8 = 0;
          sub_1802F85C0(&v8);
          if ( v8 == 1 )
          {
            v145 = v277;
            v99 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v277,
                    "SLMLog: EnableTokenMetering key found - LogLocalUsage AdjustTokenIssued:Only Pool is released ");
            sub_1802E9DE0(v99);
            v169 = operator new(1u);
            v47 = v169;
            if ( v169 != nullptr )
            {
              v101 = unknown_libname_598(v47);
              v56 = v101;
            }
            else
            {
              v56 = 0;
            }
            v147 = v56;
            *(_QWORD *)v44 = v56;
            v103 = v265;
            v105 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v287;
            v107 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v267;
            v181 = sub_180247840(
                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v265,
                     (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 320));
            v171 = v181;
            v149 = sub_180247840(
                     v105,
                     (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 288));
            v109 = v149;
            *(_QWORD *)v151 = sub_180247840(
                                v107,
                                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 224));
            sub_18029A7D0(
              v44[0],
              *(_DWORD *)(a1 + 256),
              2,
              v151[0],
              0,
              *(_DWORD *)(a1 + 880),
              *(unsigned __int16 *)(a1 + 370),
              v109,
              v171);
            if ( *(_QWORD *)v44 != 0 )
            {
              v111 = *(void **)v44;
              v49 = *(void **)v44;
              v187 = sub_18024B0F0(*(void **)v44, 1);
              v113 = v187;
            }
            *(_QWORD *)v44 = 0;
          }
          Concurrency::details::SchedulerBase::SchedulerBase(
            (Concurrency::details::SchedulerBase *)a1,
            (const struct Concurrency::SchedulerPolicy *)&v12);
        }
        if ( *(_DWORD *)(a1 + 280) == 0 && v12 != 0 )
        {
          v202 = unknown_libname_832(&v6);
          v173 = &v279;
          v153 = sub_180258470(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v247,
                   v12);
          v115 = v153;
          v117 = sub_180243F10((__int64)v173, (__int64)"SLMLOG: addTokens > 0:addtokens= ", (__int64)v153);
          sub_1802E9DE0(v117);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v247);
          v183 = &v269;
          v155 = sub_18027E430(v241, *(unsigned int *)(a1 + 528));
          v119 = v155;
          v121 = sub_180243F10((__int64)v183, (__int64)"SLMLOG: addTokens > 0:myLicensesIssued= ", v155);
          sub_1802E9DE0(v121);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v241);
          if ( v12 > *(_DWORD *)(a1 + 872) )
            v12 = *(_DWORD *)(a1 + 872);
          v36 = *(_DWORD *)(a1 + 512) * v12;
          *(_DWORD *)(a1 + 876) = v36;
          v210 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54);
          sub_1802495B0(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 128));
          sub_1802E9320(v54);
          v3 = unknown_libname_263((__int64)v54);
          v157 = sub_1802583A0(
                   (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v235,
                   4u,
                   v3);
          std::string::operator=(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
            v157);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v235);
          v123 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v234, "SLM_", (__int64)v54);
          std::string::operator=(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
            v123);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v234);
          memset(Buffer, 0, sizeof(Buffer));
          v175 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50((__int64)v238, (__int64)v54, ":");
          v125 = v175;
          v4 = itoa(*(_DWORD *)(a1 + 528), Buffer, 10);
          v204 = sub_180243DF0((__int64)v215, v125, v4);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v238);
          v32 = sub_18030FC30(&v6, v54, 0);
          v38 = v32;
          if ( sub_180243BC0(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
                 byte_1803D322F) )
          {
            v159 = v285;
            v191 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v250;
            v127 = sub_180247840(
                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v285,
                     (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v215);
            v129 = v127;
            v161 = sub_180247840(
                     v191,
                     (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42);
            v131 = sub_18024B570(
                     (__int64)&dword_1804ED870,
                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v240,
                     v161,
                     v129);
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
              v131);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v240);
          }
          else
          {
            v177 = v252;
            v133 = sub_180247840(
                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v252,
                     (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v215);
            v163 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180277040(&dword_1804ED870, v242, v133);
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
              v163);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v242);
          }
          v30 = sub_1802667A0(a1);
          if ( v30 != 0 )
          {
            v214 = sub_180234B70(
                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v226,
                     "SLM_Pool");
            sub_18030F9F0((unsigned int)&v6, (unsigned int)v226, a1 + 160, *(_DWORD *)(a1 + 720), 0);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v226);
          }
          v206 = sub_180234B70(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v221,
                   "AEA - Hyprotech");
          v11 |= 1u;
          v195 = sub_180234B70(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v220,
                   "SLM_Pool");
          v11 |= 2u;
          v26 = sub_18030D8E0(
                  (unsigned int)&v6,
                  (int)a1 + 288,
                  (unsigned int)v220,
                  (unsigned int)v221,
                  a1 + 160,
                  (__int64)v42,
                  a1 + 280,
                  v36,
                  (__int64)&v40);
          v41 = v26 != 0 && *(_DWORD *)(a1 + 280) != 0;
          v17 = v41;
          if ( (v11 & 2) != 0 )
          {
            v11 &= ~2u;
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v220);
          }
          if ( (v11 & 1) != 0 )
          {
            v11 &= ~1u;
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v221);
          }
          if ( v17 )
          {
            sub_1803039B0(&v6, *(unsigned int *)(a1 + 280), 0);
            *(_BYTE *)(a1 + 540) = 1;
            if ( *(_BYTE *)(a1 + 565) == 0 )
              sub_180266100(a1);
            if ( *(_BYTE *)(a1 + 564) != 0 )
            {
              v197 = sub_180243E50((__int64)v225, (__int64)v54, "+");
              v199 = sub_180234B70(
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v223,
                       "AEA - Hyprotech");
              v19 = sub_18030D8E0(
                      (unsigned int)&v6,
                      (int)a1 + 288,
                      (unsigned int)v225,
                      (unsigned int)v223,
                      a1 + 160,
                      (__int64)v42,
                      a1 + 560,
                      v36,
                      (__int64)&v40);
              v39[1] = v19 == 0;
              v21 = v19 == 0;
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v223);
              if ( v21 )
              {
                *(_BYTE *)(a1 + 564) = 0;
                *(_BYTE *)(a1 + 565) = 0;
              }
              else if ( *(_DWORD *)(a1 + 560) != 0 )
              {
                sub_1803039B0(&v6, *(unsigned int *)(a1 + 560), 0);
              }
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v225);
            }
            *(_DWORD *)(a1 + 880) = v36;
          }
          v201 = sub_180234B70(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v227,
                   "default-sharing-ID");
          sub_18030FC30(&v6, v227, 0);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v227);
          sub_18030F960(&v6, 0);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v215);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54);
          sub_1802FEDF0(&v6);
        }
        v7 = 1;
        v10[0] = 0;
        sub_1802F85C0(v10);
        if ( v10[0] == 1 )
        {
          v135 = v254;
          v185 = sub_180234B70(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v254,
                   "SLMLog: EnableTokenMetering key found - LogLocalUsage AdjustTokenIssued:Only Pool is requested ");
          sub_1802E9DE0(v185);
          v137 = operator new(1u);
          v53 = v137;
          if ( v137 != nullptr )
          {
            v165 = unknown_libname_598(v53);
            v51 = v165;
          }
          else
          {
            v51 = 0;
          }
          v139 = v51;
          *(_QWORD *)v43 = v51;
          v179 = v256;
          v90 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v258;
          v94 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v260;
          v89 = sub_180247840(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v256,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 320));
          v96 = v89;
          v92 = sub_180247840(
                  v90,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 288));
          v98 = v92;
          *(_QWORD *)v57 = sub_180247840(
                             v94,
                             (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 224));
          sub_18029A7D0(
            v43[0],
            *(_DWORD *)(a1 + 256),
            0,
            v57[0],
            0,
            *(_DWORD *)(a1 + 880),
            *(unsigned __int16 *)(a1 + 370),
            v98,
            v96);
          if ( *(_QWORD *)v43 != 0 )
          {
            v102 = *(void **)v43;
            v55 = *(void **)v43;
            v104 = sub_18024B0F0(*(void **)v43, 1);
            v106 = v104;
          }
          *(_QWORD *)v43 = 0;
        }
      }
      *(_BYTE *)(a1 + 548) = 0;
      v77 = v284;
      v79 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v284,
              "SLMLOG: GlobalShare Adjustment Running is reset to false.");
      sub_1802E9DE0(v79);
      sub_180260870((__time64_t *)(a1 + 552));
      v81 = v286;
      v83 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v286,
              "SLMLOG: Exiting AdjustTokenIssued():global share adjustment finished.");
      sub_1802E9DE0(v83);
      v27 = v7;
      sub_18024AD00((__int64)v218);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v217);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v141);
      sub_1802FEDF0(&v5);
      result = v27;
    }
  }
  catch ( ... )
  {
    *(_BYTE *)(a1 + 548) = 0;
    v85 = v288;
    v87 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v288,
            "SLMLOG: Exiting AdjustTokenIssued() (exception)");
    sub_1802E9DE0(v87);
    v29 = 0;
    return 0;
  }
  return result;
}
