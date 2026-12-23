// Hidden C++ exception states: #wind=78 #try_helpers=1
void __fastcall sub_18029A7D0(
        __int64 a1,
        int a2,
        int a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a8,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a9)
{
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  const CHAR *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  const CHAR *v16; // rax
  __int64 v17; // rax
  const CHAR *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  const CHAR *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  const CHAR *v27; // rax
  __int64 v28; // rax
  const CHAR *v29; // rax
  __int64 v30; // rax
  const CHAR *v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  const CHAR *v34; // rax
  __int64 v35; // rax
  const CHAR *v36; // rax
  void *v37; // rax
  void *v38; // rax
  void *v39; // rax
  void *v40; // rax
  void *v41; // rax
  void *v42; // rax
  void *v43; // rax
  void *v44; // rax
  void *v45; // rax
  void *v46; // rax
  void *v47; // rax
  void *v48; // rax
  void *v49; // rax
  void *v50; // rax
  void *v51; // rax
  const CHAR *v52; // rax
  char v53; // [rsp+30h] [rbp-F58h]
  LPVOID v54; // [rsp+38h] [rbp-F50h] BYREF
  _BYTE v55[8]; // [rsp+40h] [rbp-F48h] BYREF
  __int64 v56; // [rsp+48h] [rbp-F40h] BYREF
  char v57; // [rsp+50h] [rbp-F38h]
  __int64 v58; // [rsp+58h] [rbp-F30h] BYREF
  int v59; // [rsp+60h] [rbp-F28h] BYREF
  int v60; // [rsp+64h] [rbp-F24h] BYREF
  __int64 v61; // [rsp+68h] [rbp-F20h] BYREF
  __int64 v62; // [rsp+70h] [rbp-F18h] BYREF
  __int64 v63; // [rsp+78h] [rbp-F10h] BYREF
  __int64 v64; // [rsp+80h] [rbp-F08h] BYREF
  __int64 v65; // [rsp+88h] [rbp-F00h] BYREF
  __int64 v66; // [rsp+90h] [rbp-EF8h] BYREF
  __int64 v67; // [rsp+98h] [rbp-EF0h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-EE8h] BYREF
  __int64 v69; // [rsp+A8h] [rbp-EE0h] BYREF
  __int64 v70; // [rsp+B0h] [rbp-ED8h] BYREF
  __int64 v71; // [rsp+B8h] [rbp-ED0h] BYREF
  __int64 v72; // [rsp+C0h] [rbp-EC8h] BYREF
  __int64 v73; // [rsp+C8h] [rbp-EC0h] BYREF
  __int64 v74; // [rsp+D0h] [rbp-EB8h] BYREF
  unsigned int v75; // [rsp+D8h] [rbp-EB0h]
  int v76; // [rsp+DCh] [rbp-EACh]
  int v77; // [rsp+E0h] [rbp-EA8h]
  __int64 *v78; // [rsp+E8h] [rbp-EA0h]
  __int64 *v79; // [rsp+F0h] [rbp-E98h]
  __int64 *v80; // [rsp+F8h] [rbp-E90h]
  __int64 *v81; // [rsp+100h] [rbp-E88h]
  __int64 *v82; // [rsp+108h] [rbp-E80h]
  __int64 *v83; // [rsp+110h] [rbp-E78h]
  __int64 *v84; // [rsp+118h] [rbp-E70h]
  __int64 *v85; // [rsp+120h] [rbp-E68h]
  __int64 *v86; // [rsp+128h] [rbp-E60h]
  __int64 *v87; // [rsp+130h] [rbp-E58h]
  __int64 *v88; // [rsp+138h] [rbp-E50h]
  __int64 *v89; // [rsp+140h] [rbp-E48h]
  __int64 *v90; // [rsp+148h] [rbp-E40h]
  __int64 v91; // [rsp+150h] [rbp-E38h] BYREF
  __time64_t v92; // [rsp+158h] [rbp-E30h] BYREF
  __int64 *v93; // [rsp+160h] [rbp-E28h]
  __int64 *v94; // [rsp+168h] [rbp-E20h]
  __int64 *v95; // [rsp+170h] [rbp-E18h]
  __int64 *v96; // [rsp+178h] [rbp-E10h]
  __int64 *v97; // [rsp+180h] [rbp-E08h]
  __int64 v98; // [rsp+188h] [rbp-E00h] BYREF
  _QWORD v99[3]; // [rsp+190h] [rbp-DF8h] BYREF
  VARIANTARG v100; // [rsp+1A8h] [rbp-DE0h] BYREF
  __int64 v101[5]; // [rsp+1C0h] [rbp-DC8h] BYREF
  char *v102; // [rsp+1E8h] [rbp-DA0h]
  _QWORD *v103; // [rsp+1F0h] [rbp-D98h]
  _BYTE *v104; // [rsp+1F8h] [rbp-D90h]
  _QWORD *v105; // [rsp+200h] [rbp-D88h]
  _BYTE *v106; // [rsp+208h] [rbp-D80h]
  int (__fastcall ***v107)(_QWORD, void *, __int64 *); // [rsp+210h] [rbp-D78h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v108; // [rsp+218h] [rbp-D70h]
  __int64 v109; // [rsp+220h] [rbp-D68h]
  _BYTE *v110; // [rsp+228h] [rbp-D60h]
  __int64 *v111; // [rsp+230h] [rbp-D58h]
  _BYTE *v112; // [rsp+238h] [rbp-D50h]
  __int64 *v113; // [rsp+240h] [rbp-D48h]
  _BYTE *v114; // [rsp+248h] [rbp-D40h]
  _QWORD *v115; // [rsp+250h] [rbp-D38h]
  _BYTE *v116; // [rsp+258h] [rbp-D30h]
  __int64 v117; // [rsp+260h] [rbp-D28h]
  _BYTE *v118; // [rsp+268h] [rbp-D20h]
  __int64 v119[2]; // [rsp+270h] [rbp-D18h] BYREF
  __int64 v120; // [rsp+280h] [rbp-D08h]
  __int64 *v121; // [rsp+288h] [rbp-D00h]
  __int64 v122; // [rsp+290h] [rbp-CF8h]
  __int64 *v123; // [rsp+298h] [rbp-CF0h]
  char *v124; // [rsp+2A0h] [rbp-CE8h]
  int (__fastcall ***v125)(_QWORD, void *, __int64 *); // [rsp+2A8h] [rbp-CE0h]
  _QWORD *v126; // [rsp+2B0h] [rbp-CD8h]
  __int64 *v127; // [rsp+2B8h] [rbp-CD0h]
  _QWORD *v128; // [rsp+2C0h] [rbp-CC8h]
  _QWORD *v129; // [rsp+2C8h] [rbp-CC0h]
  int (__fastcall ***v130)(_QWORD, void *, __int64 *); // [rsp+2D0h] [rbp-CB8h]
  __int64 v131; // [rsp+2D8h] [rbp-CB0h] BYREF
  __int64 v132; // [rsp+2E0h] [rbp-CA8h]
  __int64 v133; // [rsp+2E8h] [rbp-CA0h]
  __int64 *v134; // [rsp+2F0h] [rbp-C98h]
  __int64 v135; // [rsp+2F8h] [rbp-C90h] BYREF
  __int64 *v136; // [rsp+300h] [rbp-C88h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v137; // [rsp+308h] [rbp-C80h]
  _QWORD *v138; // [rsp+310h] [rbp-C78h]
  int (__fastcall ***v139)(_QWORD, void *, __int64 *); // [rsp+318h] [rbp-C70h]
  __int64 v140; // [rsp+320h] [rbp-C68h]
  int (__fastcall ***v141)(_QWORD, void *, __int64 *); // [rsp+328h] [rbp-C60h]
  __int64 v142; // [rsp+330h] [rbp-C58h] BYREF
  __int64 v143; // [rsp+338h] [rbp-C50h]
  __int64 v144; // [rsp+340h] [rbp-C48h]
  __int64 v145; // [rsp+348h] [rbp-C40h]
  __int64 v146; // [rsp+350h] [rbp-C38h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v147; // [rsp+358h] [rbp-C30h]
  char *v148; // [rsp+360h] [rbp-C28h]
  __int64 *v149; // [rsp+368h] [rbp-C20h]
  _QWORD *v150; // [rsp+370h] [rbp-C18h]
  _QWORD *v151; // [rsp+378h] [rbp-C10h]
  _QWORD *v152; // [rsp+380h] [rbp-C08h]
  __int64 v153; // [rsp+388h] [rbp-C00h] BYREF
  int (__fastcall ***v154)(_QWORD, void *, __int64 *); // [rsp+390h] [rbp-BF8h]
  __int64 *v155; // [rsp+398h] [rbp-BF0h]
  __int64 v156; // [rsp+3A0h] [rbp-BE8h]
  _QWORD *v157; // [rsp+3A8h] [rbp-BE0h]
  __int64 *v158; // [rsp+3B0h] [rbp-BD8h]
  __int64 v159; // [rsp+3B8h] [rbp-BD0h] BYREF
  __int64 *v160; // [rsp+3C0h] [rbp-BC8h]
  __int64 *v161; // [rsp+3C8h] [rbp-BC0h]
  _QWORD *v162; // [rsp+3D0h] [rbp-BB8h]
  int (__fastcall ***v163)(_QWORD, void *, __int64 *); // [rsp+3D8h] [rbp-BB0h]
  __int64 v164; // [rsp+3E0h] [rbp-BA8h]
  __int64 *v165; // [rsp+3E8h] [rbp-BA0h]
  __int64 v166; // [rsp+3F0h] [rbp-B98h] BYREF
  _QWORD *v167; // [rsp+3F8h] [rbp-B90h]
  __int64 v168; // [rsp+400h] [rbp-B88h]
  __int64 v169[3]; // [rsp+408h] [rbp-B80h] BYREF
  char *v170; // [rsp+420h] [rbp-B68h]
  __int64 *v171; // [rsp+428h] [rbp-B60h]
  _QWORD *v172; // [rsp+430h] [rbp-B58h]
  int (__fastcall ***v173)(_QWORD, void *, __int64 *); // [rsp+438h] [rbp-B50h]
  _QWORD *v174; // [rsp+440h] [rbp-B48h]
  __int64 *v175; // [rsp+448h] [rbp-B40h]
  int (__fastcall ***v176)(_QWORD, void *, __int64 *); // [rsp+450h] [rbp-B38h]
  _QWORD *v177; // [rsp+458h] [rbp-B30h]
  __int64 v178; // [rsp+460h] [rbp-B28h]
  __int64 v179; // [rsp+468h] [rbp-B20h] BYREF
  __int64 *v180; // [rsp+470h] [rbp-B18h]
  __int64 v181; // [rsp+478h] [rbp-B10h]
  __int64 *v182; // [rsp+480h] [rbp-B08h]
  _QWORD *v183; // [rsp+488h] [rbp-B00h]
  _QWORD *v184; // [rsp+490h] [rbp-AF8h]
  int (__fastcall ***v185)(_QWORD, void *, __int64 *); // [rsp+498h] [rbp-AF0h]
  __int64 v186; // [rsp+4A0h] [rbp-AE8h]
  __int64 *v187; // [rsp+4A8h] [rbp-AE0h]
  __int64 v188; // [rsp+4B0h] [rbp-AD8h] BYREF
  _QWORD *v189; // [rsp+4B8h] [rbp-AD0h]
  __int64 v190; // [rsp+4C0h] [rbp-AC8h]
  __int64 v191[2]; // [rsp+4C8h] [rbp-AC0h] BYREF
  __int64 *v192; // [rsp+4D8h] [rbp-AB0h]
  char *v193; // [rsp+4E0h] [rbp-AA8h]
  int (__fastcall ***v194)(_QWORD, void *, __int64 *); // [rsp+4E8h] [rbp-AA0h]
  _QWORD *v195; // [rsp+4F0h] [rbp-A98h]
  __int64 *v196; // [rsp+4F8h] [rbp-A90h]
  _QWORD *v197; // [rsp+500h] [rbp-A88h]
  _QWORD *v198; // [rsp+508h] [rbp-A80h]
  int (__fastcall ***v199)(_QWORD, void *, __int64 *); // [rsp+510h] [rbp-A78h]
  __int64 v200; // [rsp+518h] [rbp-A70h] BYREF
  int (__fastcall ***v201)(_QWORD, void *, __int64 *); // [rsp+520h] [rbp-A68h]
  __int64 v202; // [rsp+528h] [rbp-A60h]
  __int64 v203; // [rsp+530h] [rbp-A58h] BYREF
  _QWORD *v204; // [rsp+538h] [rbp-A50h]
  int (__fastcall ***v205)(_QWORD, void *, __int64 *); // [rsp+540h] [rbp-A48h]
  int (__fastcall ***v206)(_QWORD, void *, __int64 *); // [rsp+548h] [rbp-A40h]
  __int64 v207; // [rsp+550h] [rbp-A38h] BYREF
  __int64 *v208; // [rsp+558h] [rbp-A30h]
  int (__fastcall ***v209)(_QWORD, void *, __int64 *); // [rsp+560h] [rbp-A28h]
  _QWORD *v210; // [rsp+568h] [rbp-A20h]
  __int64 v211; // [rsp+570h] [rbp-A18h] BYREF
  __int64 v212; // [rsp+578h] [rbp-A10h] BYREF
  int (__fastcall ***v213)(_QWORD, void *, __int64 *); // [rsp+580h] [rbp-A08h]
  __int64 v214; // [rsp+588h] [rbp-A00h]
  __int64 v215; // [rsp+590h] [rbp-9F8h] BYREF
  _QWORD *v216; // [rsp+598h] [rbp-9F0h]
  int (__fastcall ***v217)(_QWORD, void *, __int64 *); // [rsp+5A0h] [rbp-9E8h]
  int (__fastcall ***v218)(_QWORD, void *, __int64 *); // [rsp+5A8h] [rbp-9E0h]
  __int64 v219; // [rsp+5B0h] [rbp-9D8h] BYREF
  __int64 *v220; // [rsp+5B8h] [rbp-9D0h]
  int (__fastcall ***v221)(_QWORD, void *, __int64 *); // [rsp+5C0h] [rbp-9C8h]
  _QWORD *v222; // [rsp+5C8h] [rbp-9C0h]
  __int64 v223; // [rsp+5D0h] [rbp-9B8h] BYREF
  __int64 v224; // [rsp+5D8h] [rbp-9B0h] BYREF
  int (__fastcall ***v225)(_QWORD, void *, __int64 *); // [rsp+5E0h] [rbp-9A8h]
  __int64 v226; // [rsp+5E8h] [rbp-9A0h]
  __int64 v227; // [rsp+5F0h] [rbp-998h] BYREF
  _QWORD *v228; // [rsp+5F8h] [rbp-990h]
  int (__fastcall ***v229)(_QWORD, void *, __int64 *); // [rsp+600h] [rbp-988h]
  int (__fastcall ***v230)(_QWORD, void *, __int64 *); // [rsp+608h] [rbp-980h]
  __int64 v231; // [rsp+610h] [rbp-978h] BYREF
  __int64 *v232; // [rsp+618h] [rbp-970h]
  int (__fastcall ***v233)(_QWORD, void *, __int64 *); // [rsp+620h] [rbp-968h]
  _QWORD *v234; // [rsp+628h] [rbp-960h]
  __int64 v235; // [rsp+630h] [rbp-958h] BYREF
  __int64 v236; // [rsp+638h] [rbp-950h] BYREF
  int (__fastcall ***v237)(_QWORD, void *, __int64 *); // [rsp+640h] [rbp-948h]
  _BYTE *v238; // [rsp+648h] [rbp-940h]
  __int64 v239; // [rsp+650h] [rbp-938h] BYREF
  _QWORD *v240; // [rsp+658h] [rbp-930h]
  int (__fastcall ***v241)(_QWORD, void *, __int64 *); // [rsp+660h] [rbp-928h]
  int (__fastcall ***v242)(_QWORD, void *, __int64 *); // [rsp+668h] [rbp-920h]
  __int64 v243; // [rsp+670h] [rbp-918h] BYREF
  __int64 *v244; // [rsp+678h] [rbp-910h]
  int (__fastcall ***v245)(_QWORD, void *, __int64 *); // [rsp+680h] [rbp-908h]
  _QWORD *v246; // [rsp+688h] [rbp-900h]
  __int64 v247; // [rsp+690h] [rbp-8F8h] BYREF
  __int64 v248; // [rsp+698h] [rbp-8F0h] BYREF
  int (__fastcall ***v249)(_QWORD, void *, __int64 *); // [rsp+6A0h] [rbp-8E8h]
  __int64 v250; // [rsp+6A8h] [rbp-8E0h]
  __int64 v251; // [rsp+6B0h] [rbp-8D8h] BYREF
  _QWORD *v252; // [rsp+6B8h] [rbp-8D0h]
  int (__fastcall ***v253)(_QWORD, void *, __int64 *); // [rsp+6C0h] [rbp-8C8h]
  int (__fastcall ***v254)(_QWORD, void *, __int64 *); // [rsp+6C8h] [rbp-8C0h]
  __int64 v255; // [rsp+6D0h] [rbp-8B8h] BYREF
  __int64 *v256; // [rsp+6D8h] [rbp-8B0h]
  int (__fastcall ***v257)(_QWORD, void *, __int64 *); // [rsp+6E0h] [rbp-8A8h]
  _QWORD *v258; // [rsp+6E8h] [rbp-8A0h]
  __int64 v259; // [rsp+6F0h] [rbp-898h] BYREF
  __int64 v260[3]; // [rsp+6F8h] [rbp-890h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v261; // [rsp+710h] [rbp-878h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v262; // [rsp+718h] [rbp-870h]
  int (__fastcall ***v263)(_QWORD, void *, __int64 *); // [rsp+720h] [rbp-868h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v264; // [rsp+728h] [rbp-860h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v265; // [rsp+738h] [rbp-850h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v266; // [rsp+748h] [rbp-840h]
  _BYTE *v267; // [rsp+750h] [rbp-838h]
  __int64 *v268; // [rsp+758h] [rbp-830h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v269; // [rsp+760h] [rbp-828h]
  __int64 *v270; // [rsp+768h] [rbp-820h]
  __int64 *v271; // [rsp+778h] [rbp-810h]
  __int64 v272; // [rsp+788h] [rbp-800h]
  _BYTE *v273; // [rsp+798h] [rbp-7F0h]
  int (__fastcall ***v274)(_QWORD, void *, __int64 *); // [rsp+7A8h] [rbp-7E0h]
  _BYTE *v275; // [rsp+7B8h] [rbp-7D0h]
  __int64 v276; // [rsp+7C8h] [rbp-7C0h]
  char *v277; // [rsp+7D0h] [rbp-7B8h]
  _QWORD *v278; // [rsp+7D8h] [rbp-7B0h]
  __int64 v279; // [rsp+7E0h] [rbp-7A8h]
  __int64 v280; // [rsp+7E8h] [rbp-7A0h]
  __int64 v281; // [rsp+7F0h] [rbp-798h]
  __int64 *v282; // [rsp+7F8h] [rbp-790h]
  __int64 *v283; // [rsp+800h] [rbp-788h]
  __int64 v284; // [rsp+808h] [rbp-780h]
  __int64 *v285; // [rsp+810h] [rbp-778h]
  __int64 v286; // [rsp+818h] [rbp-770h]
  __int64 *v287; // [rsp+820h] [rbp-768h]
  char *v288; // [rsp+828h] [rbp-760h]
  __int64 *v289; // [rsp+830h] [rbp-758h]
  _QWORD *v290; // [rsp+838h] [rbp-750h]
  __int64 *v291; // [rsp+840h] [rbp-748h]
  __int64 v292; // [rsp+848h] [rbp-740h]
  __int64 v293; // [rsp+850h] [rbp-738h]
  __int64 *v294; // [rsp+858h] [rbp-730h]
  _QWORD *v295; // [rsp+860h] [rbp-728h]
  __int64 v296; // [rsp+868h] [rbp-720h]
  __int64 *v297; // [rsp+870h] [rbp-718h]
  __int64 v298; // [rsp+878h] [rbp-710h]
  __int64 *v299; // [rsp+880h] [rbp-708h]
  char *v300; // [rsp+888h] [rbp-700h]
  __int64 v301; // [rsp+890h] [rbp-6F8h]
  _QWORD *v302; // [rsp+898h] [rbp-6F0h]
  __int64 v303; // [rsp+8A0h] [rbp-6E8h]
  __int64 v304; // [rsp+8A8h] [rbp-6E0h]
  char *v305; // [rsp+8B0h] [rbp-6D8h]
  __int64 *v306; // [rsp+8B8h] [rbp-6D0h]
  __int64 v307; // [rsp+8C0h] [rbp-6C8h]
  __int64 v308; // [rsp+8C8h] [rbp-6C0h]
  __int64 v309; // [rsp+8D0h] [rbp-6B8h]
  __int64 v310; // [rsp+8D8h] [rbp-6B0h]
  char *v311; // [rsp+8E0h] [rbp-6A8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v312; // [rsp+8E8h] [rbp-6A0h]
  __int64 v313; // [rsp+8F0h] [rbp-698h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v314; // [rsp+8F8h] [rbp-690h]
  __int64 v315; // [rsp+900h] [rbp-688h]
  __int64 v316; // [rsp+908h] [rbp-680h]
  __int64 *v317; // [rsp+910h] [rbp-678h]
  __int64 *v318; // [rsp+918h] [rbp-670h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v319; // [rsp+920h] [rbp-668h]
  __int64 v320; // [rsp+928h] [rbp-660h]
  __int64 v321; // [rsp+930h] [rbp-658h]
  __int64 *v322; // [rsp+938h] [rbp-650h]
  __int64 v323; // [rsp+940h] [rbp-648h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v324; // [rsp+948h] [rbp-640h]
  char *v325; // [rsp+950h] [rbp-638h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v326; // [rsp+958h] [rbp-630h]
  __int64 v327; // [rsp+960h] [rbp-628h]
  __int64 *v328; // [rsp+968h] [rbp-620h]
  __int64 *v329; // [rsp+970h] [rbp-618h]
  __int64 v330; // [rsp+978h] [rbp-610h]
  _QWORD *v331; // [rsp+980h] [rbp-608h]
  __int64 v332; // [rsp+988h] [rbp-600h]
  __int64 v333; // [rsp+990h] [rbp-5F8h]
  int (__fastcall ***v334)(_QWORD, void *, __int64 *); // [rsp+998h] [rbp-5F0h]
  __int64 v335; // [rsp+9A0h] [rbp-5E8h]
  int (__fastcall ***v336)(_QWORD, void *, __int64 *); // [rsp+9A8h] [rbp-5E0h]
  __int64 v337; // [rsp+9B0h] [rbp-5D8h]
  __int64 v338; // [rsp+9B8h] [rbp-5D0h]
  __int64 *v339; // [rsp+9C0h] [rbp-5C8h]
  _BYTE *v340; // [rsp+9C8h] [rbp-5C0h]
  __int64 *v341; // [rsp+9D0h] [rbp-5B8h]
  __int64 *v342; // [rsp+9D8h] [rbp-5B0h]
  __int64 *v343; // [rsp+9E0h] [rbp-5A8h]
  __int64 v344; // [rsp+9E8h] [rbp-5A0h]
  __int64 v345; // [rsp+9F0h] [rbp-598h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v346; // [rsp+9F8h] [rbp-590h]
  __int64 v347; // [rsp+A00h] [rbp-588h]
  _BYTE *v348; // [rsp+A08h] [rbp-580h]
  _QWORD *v349; // [rsp+A10h] [rbp-578h]
  VARIANTARG v350; // [rsp+A18h] [rbp-570h] BYREF
  __int64 v351[4]; // [rsp+A30h] [rbp-558h] BYREF
  __int64 v352[4]; // [rsp+A50h] [rbp-538h] BYREF
  _BYTE v353[32]; // [rsp+A70h] [rbp-518h] BYREF
  __int64 v354[4]; // [rsp+A90h] [rbp-4F8h] BYREF
  __int64 v355[4]; // [rsp+AB0h] [rbp-4D8h] BYREF
  __int64 v356[5]; // [rsp+AD0h] [rbp-4B8h] BYREF
  char v357; // [rsp+AF8h] [rbp-490h] BYREF
  char v358; // [rsp+B00h] [rbp-488h] BYREF
  _QWORD *v359; // [rsp+B08h] [rbp-480h]
  __int64 v360; // [rsp+B10h] [rbp-478h]
  char v361; // [rsp+B18h] [rbp-470h] BYREF
  char v362; // [rsp+B28h] [rbp-460h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v363; // [rsp+B30h] [rbp-458h]
  char v364; // [rsp+B38h] [rbp-450h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v365; // [rsp+B40h] [rbp-448h]
  char v366; // [rsp+B48h] [rbp-440h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v367; // [rsp+B50h] [rbp-438h]
  char v368; // [rsp+B58h] [rbp-430h] BYREF
  VARIANTARG v369; // [rsp+B60h] [rbp-428h] BYREF
  char v370; // [rsp+B78h] [rbp-410h] BYREF
  char v371; // [rsp+B80h] [rbp-408h] BYREF
  char v372; // [rsp+B88h] [rbp-400h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v373; // [rsp+B90h] [rbp-3F8h]
  char v374; // [rsp+B98h] [rbp-3F0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v375; // [rsp+BA0h] [rbp-3E8h]
  char v376; // [rsp+BA8h] [rbp-3E0h] BYREF
  __int64 v377; // [rsp+BB0h] [rbp-3D8h]
  char v378; // [rsp+BB8h] [rbp-3D0h] BYREF
  __int64 v379[2]; // [rsp+BC0h] [rbp-3C8h] BYREF
  char v380; // [rsp+BD0h] [rbp-3B8h] BYREF
  __int64 v381; // [rsp+BD8h] [rbp-3B0h]
  char v382; // [rsp+BE0h] [rbp-3A8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v383; // [rsp+BE8h] [rbp-3A0h]
  _BYTE v384[32]; // [rsp+BF0h] [rbp-398h] BYREF
  VARIANTARG v385; // [rsp+C10h] [rbp-378h] BYREF
  VARIANTARG v386; // [rsp+C28h] [rbp-360h] BYREF
  VARIANTARG v387; // [rsp+C40h] [rbp-348h] BYREF
  VARIANTARG v388; // [rsp+C58h] [rbp-330h] BYREF
  VARIANTARG v389; // [rsp+C70h] [rbp-318h] BYREF
  VARIANTARG v390; // [rsp+C88h] [rbp-300h] BYREF
  VARIANTARG v391; // [rsp+CA0h] [rbp-2E8h] BYREF
  VARIANTARG v392; // [rsp+CB8h] [rbp-2D0h] BYREF
  VARIANTARG v393; // [rsp+CD0h] [rbp-2B8h] BYREF
  VARIANTARG v394; // [rsp+CE8h] [rbp-2A0h] BYREF
  VARIANTARG v395; // [rsp+D00h] [rbp-288h] BYREF
  _BYTE v396[32]; // [rsp+D18h] [rbp-270h] BYREF
  _BYTE v397[32]; // [rsp+D38h] [rbp-250h] BYREF
  _BYTE v398[32]; // [rsp+D58h] [rbp-230h] BYREF
  _BYTE v399[32]; // [rsp+D78h] [rbp-210h] BYREF
  _BYTE v400[32]; // [rsp+D98h] [rbp-1F0h] BYREF
  _BYTE v401[32]; // [rsp+DB8h] [rbp-1D0h] BYREF
  _BYTE v402[32]; // [rsp+DD8h] [rbp-1B0h] BYREF
  _BYTE v403[32]; // [rsp+DF8h] [rbp-190h] BYREF
  _BYTE v404[32]; // [rsp+E18h] [rbp-170h] BYREF
  _BYTE v405[32]; // [rsp+E38h] [rbp-150h] BYREF
  _BYTE v406[32]; // [rsp+E78h] [rbp-110h] BYREF
  _BYTE v407[32]; // [rsp+E98h] [rbp-F0h] BYREF
  _BYTE v408[64]; // [rsp+EB8h] [rbp-D0h] BYREF
  _BYTE v409[64]; // [rsp+EF8h] [rbp-90h] BYREF
  _BYTE v410[80]; // [rsp+F38h] [rbp-50h] BYREF

  v356[4] = -2;
  v55[0] = 0;
  sub_1802F85C0(v55);
  if ( v55[0] == 0 )
  {
    v238 = v401;
    v346 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v401,
             "SLMLog: EnableTokenMetering key not found - LogLocalUsage skipped: ");
    sub_1802E9DE0(v346);
    std::string::~string(a4);
    std::string::~string(a8);
    std::string::~string(a9);
    return;
  }
  v348 = v399;
  v319 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v399,
           "SLMLog:Entering LogLocalUsage()");
  sub_1802E9DE0(v319);
  v92 = 0;
  sub_180299ED0(&v92);
  v312 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E9320(a4);
  v363 = sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v351, v312);
  v59 = 0;
  v60 = 0;
  v104 = v406;
  v262 = sub_180247840(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v406,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v351);
  sub_180299F20(a1, v262, a3, a5, a7, (unsigned int *)&v59);
  v106 = v397;
  v314 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v397,
           "SLM_Pool");
  sub_180299F20(a1, v314, a3, a6, 1u, (unsigned int *)&v60);
  v75 = a5;
  v53 = 0;
  v365 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v355);
  sub_1802E3920(v355);
  v367 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v353);
  v373 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v352,
           (const char *)&unk_1803D9797);
  v375 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v354,
           byte_1803D97CA);
  sub_1802E0170(v353);
  v377 = sub_180247F00((__int64)v99);
  v379[1] = (__int64)sub_180234B70(
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v384,
                       "_");
  sub_1802DDE30(v353, v99, v384);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v384);
  if ( sub_180258080(v99) == 2 )
  {
    v108 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18029CE20(v99, 0);
    sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v352, v108);
    v264 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18029CE20(v99, 1);
    sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v354, v264);
  }
  v381 = sub_1802E4B90(v356);
  v383 = sub_18029A590(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101);
  v110 = v409;
  v316 = sub_180243F70((__int64)v409, "SLMLog:SlmLocalUsage.xml filedir: ", (__int64)v101);
  sub_1802E9DE0(v316);
  unknown_libname_153(&v54);
  CoInitialize(nullptr);
  v76 = sub_18024B820(&v54, &stru_1803CECA0, nullptr, 0x17u);
  if ( v76 < 0 )
  {
    v112 = v403;
    v265 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v403,
             "SLMLog:Unable to create xml file. MSXML Error: CreateInstance() failed.");
    sub_1802E9DE0(v265);
    sub_180248BB0((__int64)&v54);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v356);
    sub_180249010((__int64)v99);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v354);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v352);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v353);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v355);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v351);
    std::string::~string(a4);
    std::string::~string(a8);
    std::string::~string(a9);
    return;
  }
  v114 = v408;
  v324 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v408,
           "SLMLog:MSXML2::DOMDocument60 CreateInstance succeeded.");
  sub_1802E9DE0(v324);
  sub_1802F0DE0(&unk_1804EE0C0);
  v53 = 1;
  unknown_libname_154(&v58);
  unknown_libname_514(&v98);
  v116 = v405;
  v266 = sub_180247840(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v405,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101);
  v57 = sub_18029CD80(a1, v266);
  if ( v57 != 0 )
  {
    v273 = v398;
    v137 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v398,
             "SLMLog:Loading SlmLocalUsage.xml file.");
    sub_1802E9DE0(v137);
    v336 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v54);
    sub_18024BF90(v336, 0);
    v139 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v54);
    sub_18024C030(v139, 0);
    v274 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v54);
    sub_18024BFE0(v274, 0);
    unknown_libname_168(&v350);
    v12 = (const CHAR *)sub_1802516D0(v101);
    sub_18024C150((__int64)&v350, v12);
    v141 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v54);
    sub_180255A20(v141, &v350);
    v338 = sub_18024A340((__int64)&v54);
    v78 = (__int64 *)v338;
    v13 = sub_18028C570(&v58);
    v143 = *v78;
    v77 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v143 + 360))(v78, v13);
    if ( v77 != 0 )
    {
      v275 = v400;
      v145 = sub_180243F70(
               (__int64)v400,
               "SLMLog:Unable to retrieve root element; file %s may have been corrupted.",
               (__int64)v101);
      sub_1802E9DE0(v145);
      sub_180249290(&v350);
      sub_180249270((__int64)&v98);
      sub_180248BD0((__int64)&v58);
      sub_180248BB0((__int64)&v54);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v356);
      sub_180249010((__int64)v99);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v354);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v352);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v353);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v355);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v351);
      std::string::~string(a4);
      std::string::~string(a8);
      std::string::~string(a9);
      return;
    }
    sub_180249290(&v350);
  }
  else
  {
    v118 = v410;
    v326 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v410,
             "SLMLog:SlmLocalUsage.xml not found. Adding declaration, root.");
    sub_1802E9DE0(v326);
    v119[1] = (__int64)v379;
    v121 = (__int64 *)&v371;
    v268 = sub_1802484D0(v379, " version='1.0' encoding='UTF-8'");
    v123 = v268;
    v328 = sub_1802484D0(v121, "xml");
    v270 = v328;
    v125 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v54);
    v359 = sub_18028E120(v125, &v91, v270, v123);
    v330 = sub_18024A340((__int64)&v54);
    v85 = (__int64 *)v330;
    v127 = sub_1802484D0(&v131, "LicenseLocalUsage");
    v271 = v127;
    v129 = sub_18028C570(&v58);
    v9 = sub_18028C2D0(v271);
    v332 = *v85;
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v332 + 376))(v85, v9, v129);
    sub_180249270((__int64)&v131);
    v272 = sub_18024A340((__int64)&v54);
    v80 = (__int64 *)v272;
    v10 = unknown_libname_515((__int64)&v58);
    v133 = *v80;
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))(v133 + 168))(v80, v10, 0);
    unknown_libname_168(&v100);
    v100.vt = 9;
    v100.llVal = unknown_libname_515((__int64)&v58);
    (*(void (__fastcall **)(LONGLONG))(*v100.pllVal + 8))(v100.llVal);
    v334 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v54);
    v11 = unknown_libname_517((__int64)&v91);
    sub_18028E900(v334, &v135, v11, &v100);
    sub_180248BF0((__int64)&v135);
    sub_180249290(&v100);
    sub_18028BBF0((__int64)&v91);
  }
  v340 = v402;
  v147 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v402,
           "SLMLog:Preparing SlmLocalUsage xml Transaction details.");
  sub_1802E9DE0(v147);
  unknown_libname_154(&v56);
  v276 = sub_18024A340((__int64)&v54);
  v82 = (__int64 *)v276;
  v149 = sub_1802484D0(&v153, "TransactionInfo");
  v342 = v149;
  v151 = sub_18028C570(&v56);
  v14 = sub_18028C2D0(v342);
  v344 = *v82;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v344 + 376))(v82, v14, v151);
  sub_180249270((__int64)&v153);
  unknown_libname_154(&v61);
  v279 = sub_18024A340((__int64)&v54);
  v83 = (__int64 *)v279;
  v155 = sub_1802484D0(&v159, "PID");
  v317 = v155;
  v157 = sub_18028C570(&v61);
  v15 = sub_18028C2D0(v317);
  v281 = *v83;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v281 + 376))(v83, v15, v157);
  sub_180249270((__int64)&v159);
  v322 = (__int64 *)&v372;
  v16 = (const CHAR *)sub_1802516D0(v355);
  v161 = sub_1802484D0(v322, v16);
  v283 = v161;
  v163 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v61);
  sub_18028CD20(v163, v283);
  unknown_libname_154(&v65);
  v335 = sub_18024A340((__int64)&v54);
  v84 = (__int64 *)v335;
  v165 = sub_1802484D0(v169, "CookieID");
  v285 = v165;
  v167 = sub_18028C570(&v65);
  v17 = sub_18028C2D0(v285);
  v321 = *v84;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v321 + 376))(v84, v17, v167);
  sub_180249270((__int64)v169);
  v343 = (__int64 *)&v361;
  v287 = (__int64 *)sub_18027E430(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v396,
                      a2);
  v169[2] = (__int64)v287;
  v18 = (const CHAR *)sub_1802516D0(v287);
  v171 = sub_1802484D0(v343, v18);
  v289 = v171;
  v173 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v65);
  sub_18028CD20(v173, v289);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v396);
  unknown_libname_154(&v74);
  v323 = sub_18024A340((__int64)&v54);
  v95 = (__int64 *)v323;
  v175 = sub_1802484D0(&v179, "TransactionType");
  v291 = v175;
  v177 = sub_18028C570(&v74);
  v19 = sub_18028C2D0(v291);
  v337 = *v95;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v337 + 376))(v95, v19, v177);
  sub_180249270((__int64)&v179);
  v325 = &v378;
  v293 = sub_18028B990((__int64)&v392, a3);
  v181 = v293;
  v183 = sub_18028B750(v325, v293);
  v295 = v183;
  v185 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v74);
  sub_18028CD20(v185, v295);
  sub_180249290(&v392);
  unknown_libname_154(&v72);
  v347 = sub_18024A340((__int64)&v54);
  v87 = (__int64 *)v347;
  v187 = sub_1802484D0(v191, "KeyName");
  v297 = v187;
  v189 = sub_18028C570(&v72);
  v20 = sub_18028C2D0(v297);
  v327 = *v87;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v327 + 376))(v87, v20, v189);
  sub_180249270((__int64)v191);
  v299 = (__int64 *)&v362;
  v21 = (const CHAR *)sub_1802516D0(v351);
  v192 = sub_1802484D0(v299, v21);
  v339 = v192;
  v194 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v72);
  sub_18028CD20(v194, v339);
  unknown_libname_154(&v70);
  v301 = sub_18024A340((__int64)&v54);
  v93 = (__int64 *)v301;
  v196 = sub_1802484D0(&v200, "KeyUnit");
  v329 = v196;
  v198 = sub_18028C570(&v70);
  v22 = sub_18028C2D0(v329);
  v303 = *v93;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v303 + 376))(v93, v22, v198);
  sub_180249270((__int64)&v200);
  v305 = &v374;
  v345 = sub_18028B990((__int64)&v389, v75);
  v202 = v345;
  v204 = sub_18028B750(v305, v345);
  v331 = v204;
  v206 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v70);
  sub_18028CD20(v206, v331);
  sub_180249290(&v389);
  unknown_libname_154(&v68);
  v307 = sub_18024A340((__int64)&v54);
  v89 = (__int64 *)v307;
  v208 = sub_1802484D0(&v212, "KeyTotal");
  v341 = v208;
  v210 = sub_18028C570(&v68);
  v23 = sub_18028C2D0(v341);
  v309 = *v89;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v309 + 376))(v89, v23, v210);
  sub_180249270((__int64)&v212);
  v311 = &v364;
  v333 = sub_18028BA90((__int64)&v393, v59);
  v214 = v333;
  v216 = sub_18028B750(v311, v333);
  v349 = v216;
  v218 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v68);
  sub_18028CD20(v218, v349);
  sub_180249290(&v393);
  unknown_libname_154(&v66);
  v313 = sub_18024A340((__int64)&v54);
  v97 = (__int64 *)v313;
  v220 = sub_1802484D0(&v224, "PoolUnit");
  v318 = v220;
  v222 = sub_18028C570(&v66);
  v24 = sub_18028C2D0(v318);
  v315 = *v97;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v315 + 376))(v97, v24, v222);
  sub_180249270((__int64)&v224);
  v277 = &v382;
  v320 = sub_18028B990((__int64)&v391, a6);
  v226 = v320;
  v228 = sub_18028B750(v277, v320);
  v278 = v228;
  v230 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v66);
  sub_18028CD20(v230, v278);
  sub_180249290(&v391);
  unknown_libname_154(&v63);
  v280 = sub_18024A340((__int64)&v54);
  v79 = (__int64 *)v280;
  v232 = sub_1802484D0(&v236, "PoolTotal");
  v282 = v232;
  v234 = sub_18028C570(&v63);
  v25 = sub_18028C2D0(v282);
  v284 = *v79;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v284 + 376))(v79, v25, v234);
  sub_180249270((__int64)&v236);
  v288 = &v366;
  v286 = sub_18028BA90((__int64)&v386, v60);
  v101[4] = v286;
  v240 = sub_18028B750(v288, v286);
  v290 = v240;
  v242 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v63);
  sub_18028CD20(v242, v290);
  sub_180249290(&v386);
  unknown_libname_154(&v62);
  v292 = sub_18024A340((__int64)&v54);
  v81 = (__int64 *)v292;
  v244 = sub_1802484D0(&v248, "HostModuleName");
  v294 = v244;
  v246 = sub_18028C570(&v62);
  v26 = sub_18028C2D0(v294);
  v296 = *v81;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v296 + 376))(v81, v26, v246);
  sub_180249270((__int64)&v248);
  v300 = &v376;
  v27 = (const CHAR *)sub_1802516D0(v352);
  v298 = sub_18028BAC0((__int64)&v388, v27);
  v250 = v298;
  v252 = sub_18028B750(v300, v298);
  v302 = v252;
  v254 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v62);
  sub_18028CD20(v254, v302);
  sub_180249290(&v388);
  unknown_libname_154(&v69);
  v304 = sub_18024A340((__int64)&v54);
  v86 = (__int64 *)v304;
  v256 = sub_1802484D0(v260, "HostModuleVer");
  v306 = v256;
  v258 = sub_18028C570(&v69);
  v28 = sub_18028C2D0(v306);
  v308 = *v86;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v308 + 376))(v86, v28, v258);
  sub_180249270((__int64)v260);
  v102 = &v368;
  v29 = (const CHAR *)sub_1802516D0(v354);
  v310 = sub_18028BAC0((__int64)&v390, v29);
  v260[2] = v310;
  v103 = sub_18028B750(v102, v310);
  v105 = v103;
  v107 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v69);
  sub_18028CD20(v107, v105);
  sub_180249290(&v390);
  unknown_libname_154(&v71);
  v109 = sub_18024A340((__int64)&v54);
  v88 = (__int64 *)v109;
  v111 = sub_1802484D0(v119, "UserName");
  v113 = v111;
  v115 = sub_18028C570(&v71);
  v30 = sub_18028C2D0(v113);
  v117 = *v88;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v117 + 376))(v88, v30, v115);
  sub_180249270((__int64)v119);
  v124 = &v380;
  v31 = (const CHAR *)sub_1802516D0(v356);
  v120 = sub_18028BAC0((__int64)&v385, v31);
  v122 = v120;
  v126 = sub_18028B750(v124, v120);
  v128 = v126;
  v130 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v71);
  sub_18028CD20(v130, v128);
  sub_180249290(&v385);
  unknown_libname_154(&v67);
  v132 = sub_18024A340((__int64)&v54);
  v90 = (__int64 *)v132;
  v134 = sub_1802484D0(&v142, "DateTime");
  v136 = v134;
  v138 = sub_18028C570(&v67);
  v32 = sub_18028C2D0(v136);
  v140 = *v90;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v140 + 376))(v90, v32, v138);
  sub_180249270((__int64)&v142);
  v148 = &v370;
  v144 = sub_18029CDF0(&v394, v92);
  v146 = v144;
  v150 = sub_18028B750(v148, v144);
  v152 = v150;
  v154 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v67);
  sub_18028CD20(v154, v152);
  sub_180249290(&v394);
  unknown_libname_154(&v73);
  v156 = sub_18024A340((__int64)&v54);
  v94 = (__int64 *)v156;
  v158 = sub_1802484D0(&v166, "ServerName");
  v160 = v158;
  v162 = sub_18028C570(&v73);
  v33 = sub_18028C2D0(v160);
  v164 = *v94;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v164 + 376))(v94, v33, v162);
  sub_180249270((__int64)&v166);
  v170 = &v357;
  v34 = (const CHAR *)sub_1802516D0((__int64 *)a8);
  v168 = sub_18028BAC0((__int64)&v387, v34);
  v169[1] = v168;
  v172 = sub_18028B750(v170, v168);
  v174 = v172;
  v176 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v73);
  sub_18028CD20(v176, v174);
  sub_180249290(&v387);
  unknown_libname_154(&v64);
  v178 = sub_18024A340((__int64)&v54);
  v96 = (__int64 *)v178;
  v180 = sub_1802484D0(&v188, "Bucket");
  v182 = v180;
  v184 = sub_18028C570(&v64);
  v35 = sub_18028C2D0(v182);
  v186 = *v96;
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD *))(v186 + 376))(v96, v35, v184);
  sub_180249270((__int64)&v188);
  v193 = &v358;
  v36 = (const CHAR *)sub_1802516D0((__int64 *)a9);
  v190 = sub_18028BAC0((__int64)&v395, v36);
  v191[1] = v190;
  v195 = sub_18028B750(v193, v190);
  v197 = v195;
  v199 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v64);
  sub_18028CD20(v199, v197);
  sub_180249290(&v395);
  v201 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v58);
  v37 = (void *)unknown_libname_515((__int64)&v56);
  sub_18028DF20(v201, &v203, v37);
  sub_180248BF0((__int64)&v203);
  v205 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v56);
  v38 = (void *)unknown_libname_515((__int64)&v61);
  sub_18028DF20(v205, &v207, v38);
  sub_180248BF0((__int64)&v207);
  v209 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v56);
  v39 = (void *)unknown_libname_515((__int64)&v65);
  sub_18028DF20(v209, &v211, v39);
  sub_180248BF0((__int64)&v211);
  v213 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v56);
  v40 = (void *)unknown_libname_515((__int64)&v74);
  sub_18028DF20(v213, &v215, v40);
  sub_180248BF0((__int64)&v215);
  v217 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v56);
  v41 = (void *)unknown_libname_515((__int64)&v72);
  sub_18028DF20(v217, &v219, v41);
  sub_180248BF0((__int64)&v219);
  v221 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v56);
  v42 = (void *)unknown_libname_515((__int64)&v70);
  sub_18028DF20(v221, &v223, v42);
  sub_180248BF0((__int64)&v223);
  v225 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v56);
  v43 = (void *)unknown_libname_515((__int64)&v68);
  sub_18028DF20(v225, &v227, v43);
  sub_180248BF0((__int64)&v227);
  v229 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v56);
  v44 = (void *)unknown_libname_515((__int64)&v66);
  sub_18028DF20(v229, &v231, v44);
  sub_180248BF0((__int64)&v231);
  v233 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v56);
  v45 = (void *)unknown_libname_515((__int64)&v63);
  sub_18028DF20(v233, &v235, v45);
  sub_180248BF0((__int64)&v235);
  v237 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v56);
  v46 = (void *)unknown_libname_515((__int64)&v62);
  sub_18028DF20(v237, &v239, v46);
  sub_180248BF0((__int64)&v239);
  v241 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v56);
  v47 = (void *)unknown_libname_515((__int64)&v69);
  sub_18028DF20(v241, &v243, v47);
  sub_180248BF0((__int64)&v243);
  v245 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v56);
  v48 = (void *)unknown_libname_515((__int64)&v71);
  sub_18028DF20(v245, &v247, v48);
  sub_180248BF0((__int64)&v247);
  v249 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v56);
  v49 = (void *)unknown_libname_515((__int64)&v67);
  sub_18028DF20(v249, &v251, v49);
  sub_180248BF0((__int64)&v251);
  v253 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v56);
  v50 = (void *)unknown_libname_515((__int64)&v73);
  sub_18028DF20(v253, &v255, v50);
  sub_180248BF0((__int64)&v255);
  v257 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A370((__int64)&v56);
  v51 = (void *)unknown_libname_515((__int64)&v64);
  sub_18028DF20(v257, &v259, v51);
  sub_180248BF0((__int64)&v259);
  v260[1] = (__int64)v404;
  v261 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v404,
           "SLMLog:Save updated SlmLocalUsage xml.");
  sub_1802E9DE0(v261);
  v52 = (const CHAR *)sub_1802516D0(v101);
  v360 = sub_18028BAC0((__int64)&v369, v52);
  v263 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_18024A340((__int64)&v54);
  sub_18028F610(v263, &v369);
  sub_180249290(&v369);
  sub_180248BD0((__int64)&v64);
  sub_180248BD0((__int64)&v73);
  sub_180248BD0((__int64)&v67);
  sub_180248BD0((__int64)&v71);
  sub_180248BD0((__int64)&v69);
  sub_180248BD0((__int64)&v62);
  sub_180248BD0((__int64)&v63);
  sub_180248BD0((__int64)&v66);
  sub_180248BD0((__int64)&v68);
  sub_180248BD0((__int64)&v70);
  sub_180248BD0((__int64)&v72);
  sub_180248BD0((__int64)&v74);
  sub_180248BD0((__int64)&v65);
  sub_180248BD0((__int64)&v61);
  sub_180248BD0((__int64)&v56);
  sub_180249270((__int64)&v98);
  sub_180248BD0((__int64)&v58);
  sub_1802F1950(&unk_1804EE0C0);
  v53 = 0;
  v267 = v407;
  v269 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v407,
           "SLMLog:Exiting: LogLocalUsage()");
  sub_1802E9DE0(v269);
  sub_180248BB0((__int64)&v54);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v356);
  sub_180249010((__int64)v99);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v354);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v352);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v353);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v355);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v351);
  std::string::~string(a4);
  std::string::~string(a8);
  std::string::~string(a9);
}
