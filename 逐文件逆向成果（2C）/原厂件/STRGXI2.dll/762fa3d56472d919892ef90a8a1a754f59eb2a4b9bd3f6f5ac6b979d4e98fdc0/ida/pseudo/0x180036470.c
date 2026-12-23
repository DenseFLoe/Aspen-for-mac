__int64 __fastcall sub_180036470(_BYTE *a1, int a2, unsigned __int8 *a3, _BYTE *a4, char *a5, int a6)
{
  int v9; // r15d
  __int64 result; // rax
  unsigned __int64 v12; // rsi
  char *v13; // rdx
  int v14; // eax
  int v15; // ecx
  _BYTE *v16; // rdi
  char *v17; // r9
  int v18; // eax
  int v19; // ecx
  char *v20; // rax
  char *i3; // rdi
  char *v22; // rax
  char *v23; // rdi
  unsigned __int8 *v24; // rax
  int v25; // ecx
  int v26; // edx
  unsigned __int8 *v27; // rax
  int v28; // ecx
  int v29; // edx
  char *v30; // rdx
  int v31; // eax
  int v32; // ecx
  __int64 v33; // rcx
  char v34; // al
  __int64 v35; // rcx
  char v36; // al
  char *v37; // rax
  char *i; // rdi
  char *v39; // rax
  char *j; // rdi
  __int64 v41; // rax
  _OWORD *v42; // rdx
  _OWORD *v43; // rcx
  __int64 k; // rax
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm1
  __int64 v54; // rax
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  _OWORD *v58; // rdx
  int *v59; // r9
  _OWORD *v60; // rcx
  __int64 m; // rax
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm1
  __int64 v71; // rax
  __int128 v72; // xmm0
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int64 v75; // rdi
  char *v76; // rax
  char *n; // r14
  char *v78; // rax
  char *ii; // r14
  int *v80; // rdx
  _OWORD *v81; // rcx
  __int64 jj; // rax
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  __int128 v85; // xmm0
  __int128 v86; // xmm1
  __int128 v87; // xmm0
  __int128 v88; // xmm1
  __int128 v89; // xmm0
  __int128 v90; // xmm1
  _OWORD *v91; // rdx
  int *v92; // rcx
  __int64 kk; // rax
  __int128 v94; // xmm0
  __int128 v95; // xmm1
  __int128 v96; // xmm0
  __int128 v97; // xmm1
  __int128 v98; // xmm0
  __int128 v99; // xmm1
  __int128 v100; // xmm0
  __int128 v101; // xmm1
  __int128 v102; // xmm1
  __int64 v103; // rax
  __int128 v104; // xmm0
  __int128 v105; // xmm1
  __int64 v106; // rax
  int v107; // eax
  int *v108; // rdx
  __int128 v109; // xmm0
  __int128 v110; // xmm1
  __int128 v111; // xmm0
  __int128 v112; // xmm1
  __int128 v113; // xmm0
  __int128 v114; // xmm1
  __int128 v115; // xmm0
  __int128 v116; // xmm1
  size_t v117; // r8
  _OWORD *v118; // rdx
  __int64 i2; // rax
  __int128 v120; // xmm0
  __int128 v121; // xmm1
  __int128 v122; // xmm0
  __int128 v123; // xmm1
  __int128 v124; // xmm0
  __int128 v125; // xmm1
  __int128 v126; // xmm0
  __int128 v127; // xmm1
  __int128 v128; // xmm1
  __int64 v129; // rax
  __int128 v130; // xmm0
  __int128 v131; // xmm1
  __int128 v132; // xmm0
  _OWORD *v133; // rdx
  __int128 v134; // xmm0
  __int128 v135; // xmm1
  __int128 v136; // xmm0
  __int128 v137; // xmm1
  __int128 v138; // xmm0
  __int128 v139; // xmm1
  __int128 v140; // xmm0
  __int128 v141; // xmm1
  __int128 v142; // xmm1
  __int64 v143; // rax
  __int128 v144; // xmm0
  __int128 v145; // xmm1
  int *v146; // rdx
  char *v147; // rcx
  __int64 nn; // rax
  __int128 v149; // xmm0
  __int128 v150; // xmm1
  __int128 v151; // xmm0
  __int128 v152; // xmm1
  __int128 v153; // xmm0
  __int128 v154; // xmm1
  __int128 v155; // xmm0
  __int128 v156; // xmm1
  int v157; // eax
  __int128 v158; // xmm1
  __int128 v159; // xmm0
  int *v160; // rdx
  __int64 i1; // rax
  __int128 v162; // xmm0
  __int128 v163; // xmm1
  __int128 v164; // xmm0
  __int128 v165; // xmm1
  __int128 v166; // xmm0
  __int128 v167; // xmm1
  __int128 v168; // xmm0
  __int128 v169; // xmm1
  int v170; // eax
  __int128 v171; // xmm1
  __int128 v172; // xmm0
  int *v173; // rdx
  __int64 mm; // rax
  __int128 v175; // xmm0
  __int128 v176; // xmm1
  __int128 v177; // xmm0
  __int128 v178; // xmm1
  __int128 v179; // xmm0
  __int128 v180; // xmm1
  __int128 v181; // xmm0
  __int128 v182; // xmm1
  __int128 v183; // xmm1
  __int64 v184; // rax
  __int128 v185; // xmm0
  __int128 v186; // xmm1
  __int128 v187; // xmm0
  __int128 v188; // xmm1
  int v189; // eax
  _DWORD Src[49]; // [rsp+260h] [rbp-70h] BYREF
  _BYTE v191[150]; // [rsp+324h] [rbp+54h] BYREF
  int v192; // [rsp+3BAh] [rbp+EAh]
  int v193; // [rsp+3BEh] [rbp+EEh]
  _BYTE v194[99]; // [rsp+3C2h] [rbp+F2h] BYREF
  _DWORD v195[59]; // [rsp+425h] [rbp+155h] BYREF
  int v196; // [rsp+511h] [rbp+241h]
  int v197; // [rsp+515h] [rbp+245h]
  int v198; // [rsp+519h] [rbp+249h]
  int v199; // [rsp+51Dh] [rbp+24Dh]
  int v200; // [rsp+521h] [rbp+251h]
  int v201; // [rsp+525h] [rbp+255h]
  int v202; // [rsp+529h] [rbp+259h]
  int v203; // [rsp+52Dh] [rbp+25Dh]
  __int64 v204; // [rsp+531h] [rbp+261h]
  int v205; // [rsp+540h] [rbp+270h] BYREF
  _BYTE v206[64]; // [rsp+544h] [rbp+274h] BYREF
  _BYTE v207[64]; // [rsp+584h] [rbp+2B4h] BYREF
  int v208; // [rsp+5C4h] [rbp+2F4h]
  int v209; // [rsp+5C8h] [rbp+2F8h]
  int v210; // [rsp+5CCh] [rbp+2FCh]
  int v211; // [rsp+5D0h] [rbp+300h]
  int v212; // [rsp+5D4h] [rbp+304h]
  int v213; // [rsp+5D8h] [rbp+308h]
  int v214; // [rsp+5DCh] [rbp+30Ch]
  int v215; // [rsp+5E0h] [rbp+310h]
  int v216; // [rsp+5E4h] [rbp+314h]
  int v217; // [rsp+5E8h] [rbp+318h]
  int v218; // [rsp+5ECh] [rbp+31Ch]
  int v219; // [rsp+5F0h] [rbp+320h]
  int v220; // [rsp+5F4h] [rbp+324h]
  int v221; // [rsp+5F8h] [rbp+328h]
  int v222; // [rsp+5FCh] [rbp+32Ch]
  int v223; // [rsp+600h] [rbp+330h]
  _BYTE v224[150]; // [rsp+604h] [rbp+334h] BYREF
  int v225; // [rsp+69Ah] [rbp+3CAh]
  int v226; // [rsp+69Eh] [rbp+3CEh]
  _BYTE v227[396]; // [rsp+6A2h] [rbp+3D2h] BYREF
  char Destination[200]; // [rsp+82Eh] [rbp+55Eh] BYREF
  int v229; // [rsp+8F6h] [rbp+626h]
  int v230; // [rsp+8FAh] [rbp+62Ah]
  int v231; // [rsp+8FEh] [rbp+62Eh]
  int v232; // [rsp+902h] [rbp+632h]
  BOOL v233; // [rsp+906h] [rbp+636h]
  BOOL v234; // [rsp+90Ah] [rbp+63Ah]
  int v235; // [rsp+90Eh] [rbp+63Eh]
  int v236; // [rsp+912h] [rbp+642h]
  int v237; // [rsp+916h] [rbp+646h]
  int v238; // [rsp+91Ah] [rbp+64Ah]
  int v239; // [rsp+91Eh] [rbp+64Eh]
  int v240; // [rsp+922h] [rbp+652h]
  int v241; // [rsp+926h] [rbp+656h]
  int v242; // [rsp+92Ah] [rbp+65Ah]
  int v243; // [rsp+92Eh] [rbp+65Eh]
  int v244; // [rsp+932h] [rbp+662h]
  int v245; // [rsp+936h] [rbp+666h]
  __int64 v246; // [rsp+93Ah] [rbp+66Ah]
  _BYTE v247[250]; // [rsp+942h] [rbp+672h] BYREF
  int v248; // [rsp+A3Ch] [rbp+76Ch]
  unsigned int v249; // [rsp+A40h] [rbp+770h]
  unsigned int v250; // [rsp+A44h] [rbp+774h]
  unsigned int v251; // [rsp+A48h] [rbp+778h]
  unsigned int v252; // [rsp+A4Ch] [rbp+77Ch]
  int v253; // [rsp+A50h] [rbp+780h] BYREF
  _BYTE v254[64]; // [rsp+A54h] [rbp+784h] BYREF
  _BYTE v255[64]; // [rsp+A94h] [rbp+7C4h] BYREF
  int v256; // [rsp+AD4h] [rbp+804h]
  int v257; // [rsp+AD8h] [rbp+808h]
  int v258; // [rsp+ADCh] [rbp+80Ch]
  int v259; // [rsp+AE0h] [rbp+810h]
  int v260; // [rsp+AE4h] [rbp+814h]
  int v261; // [rsp+AE8h] [rbp+818h]
  int v262; // [rsp+AECh] [rbp+81Ch]
  int v263; // [rsp+AF0h] [rbp+820h]
  int v264; // [rsp+AF4h] [rbp+824h]
  int v265; // [rsp+AF8h] [rbp+828h]
  int v266; // [rsp+AFCh] [rbp+82Ch]
  int v267; // [rsp+B00h] [rbp+830h]
  int v268; // [rsp+B04h] [rbp+834h]
  int v269; // [rsp+B08h] [rbp+838h]
  int v270; // [rsp+B0Ch] [rbp+83Ch]
  int v271; // [rsp+B10h] [rbp+840h]
  _BYTE v272[150]; // [rsp+B14h] [rbp+844h] BYREF
  int v273; // [rsp+BAAh] [rbp+8DAh]
  int v274; // [rsp+BAEh] [rbp+8DEh]
  _BYTE v275[396]; // [rsp+BB2h] [rbp+8E2h]
  _BYTE v276[200]; // [rsp+D3Eh] [rbp+A6Eh] BYREF
  int v277; // [rsp+E06h] [rbp+B36h]
  int v278; // [rsp+E0Ah] [rbp+B3Ah]
  int v279; // [rsp+E0Eh] [rbp+B3Eh]
  int v280; // [rsp+E12h] [rbp+B42h]
  int v281; // [rsp+E16h] [rbp+B46h]
  int v282; // [rsp+E1Ah] [rbp+B4Ah]
  int v283; // [rsp+E1Eh] [rbp+B4Eh]
  int v284; // [rsp+E22h] [rbp+B52h]
  int v285; // [rsp+E26h] [rbp+B56h]
  int v286; // [rsp+E2Ah] [rbp+B5Ah]
  int v287; // [rsp+E2Eh] [rbp+B5Eh]
  int v288; // [rsp+E32h] [rbp+B62h]
  int v289; // [rsp+E36h] [rbp+B66h]
  int v290; // [rsp+E3Ah] [rbp+B6Ah]
  int v291; // [rsp+E3Eh] [rbp+B6Eh]
  int v292; // [rsp+E42h] [rbp+B72h]
  int v293; // [rsp+E46h] [rbp+B76h]
  int v294; // [rsp+E4Ah] [rbp+B7Ah]
  int v295; // [rsp+E4Eh] [rbp+B7Eh]
  _BYTE v296[250]; // [rsp+E52h] [rbp+B82h] BYREF
  int v297; // [rsp+F4Ch] [rbp+C7Ch]
  int v298; // [rsp+F50h] [rbp+C80h]
  int v299; // [rsp+F54h] [rbp+C84h]
  int v300; // [rsp+F58h] [rbp+C88h]
  int v301; // [rsp+F5Ch] [rbp+C8Ch]
  int v302; // [rsp+F60h] [rbp+C90h]
  int v303; // [rsp+F64h] [rbp+C94h]
  int v304; // [rsp+F68h] [rbp+C98h]
  int v305; // [rsp+F6Ch] [rbp+C9Ch]
  int v306; // [rsp+F70h] [rbp+CA0h]
  int v307; // [rsp+F74h] [rbp+CA4h]
  int v308; // [rsp+F78h] [rbp+CA8h]
  int v309; // [rsp+F7Ch] [rbp+CACh]
  int v310; // [rsp+F80h] [rbp+CB0h]
  int v311; // [rsp+F84h] [rbp+CB4h]
  int v312; // [rsp+F88h] [rbp+CB8h]
  int v313; // [rsp+F8Ch] [rbp+CBCh]
  int v314; // [rsp+F90h] [rbp+CC0h]
  int v315; // [rsp+F94h] [rbp+CC4h]
  _BYTE v316[396]; // [rsp+F98h] [rbp+CC8h] BYREF
  int v317; // [rsp+1124h] [rbp+E54h]
  int v318; // [rsp+1128h] [rbp+E58h]
  int v319; // [rsp+112Ch] [rbp+E5Ch]
  int v320; // [rsp+1130h] [rbp+E60h]
  int v321; // [rsp+1134h] [rbp+E64h]
  int v322; // [rsp+1138h] [rbp+E68h]
  int v323; // [rsp+1140h] [rbp+E70h] BYREF
  _BYTE v324[64]; // [rsp+1144h] [rbp+E74h] BYREF
  _BYTE v325[64]; // [rsp+1184h] [rbp+EB4h] BYREF
  int v326; // [rsp+11C4h] [rbp+EF4h]
  int v327; // [rsp+11C8h] [rbp+EF8h]
  int v328; // [rsp+11CCh] [rbp+EFCh]
  int v329; // [rsp+11D0h] [rbp+F00h]
  int v330; // [rsp+11D4h] [rbp+F04h]
  int v331; // [rsp+11D8h] [rbp+F08h]
  int v332; // [rsp+11DCh] [rbp+F0Ch]
  int v333; // [rsp+11E0h] [rbp+F10h]
  int v334; // [rsp+11E4h] [rbp+F14h]
  int v335; // [rsp+11E8h] [rbp+F18h]
  int v336; // [rsp+11ECh] [rbp+F1Ch]
  int v337; // [rsp+11F0h] [rbp+F20h]
  int v338; // [rsp+11F4h] [rbp+F24h]
  int v339; // [rsp+11F8h] [rbp+F28h]
  int v340; // [rsp+11FCh] [rbp+F2Ch]
  int v341; // [rsp+1200h] [rbp+F30h]
  _BYTE v342[150]; // [rsp+1204h] [rbp+F34h] BYREF
  int v343; // [rsp+129Ah] [rbp+FCAh]
  int v344; // [rsp+129Eh] [rbp+FCEh]
  _BYTE v345[2001]; // [rsp+12A2h] [rbp+FD2h] BYREF
  _BYTE v346[200]; // [rsp+1A73h] [rbp+17A3h] BYREF
  int v347; // [rsp+1B3Bh] [rbp+186Bh]
  int v348; // [rsp+1B3Fh] [rbp+186Fh]
  int v349; // [rsp+1B43h] [rbp+1873h]
  int v350; // [rsp+1B47h] [rbp+1877h]
  int v351; // [rsp+1B4Bh] [rbp+187Bh]
  int v352; // [rsp+1B4Fh] [rbp+187Fh]
  int v353; // [rsp+1B53h] [rbp+1883h]
  int v354; // [rsp+1B57h] [rbp+1887h]
  int v355; // [rsp+1B5Bh] [rbp+188Bh]
  int v356; // [rsp+1B5Fh] [rbp+188Fh]
  int v357; // [rsp+1B63h] [rbp+1893h]
  int v358; // [rsp+1B67h] [rbp+1897h]
  int v359; // [rsp+1B6Bh] [rbp+189Bh]
  int v360; // [rsp+1B6Fh] [rbp+189Fh]
  int v361; // [rsp+1B73h] [rbp+18A3h]
  int v362; // [rsp+1B77h] [rbp+18A7h]
  int v363; // [rsp+1B7Bh] [rbp+18ABh]
  int v364; // [rsp+1B7Fh] [rbp+18AFh]
  int v365; // [rsp+1B83h] [rbp+18B3h]
  _BYTE v366[250]; // [rsp+1B87h] [rbp+18B7h] BYREF
  int v367; // [rsp+1C81h] [rbp+19B1h]
  int v368; // [rsp+1C85h] [rbp+19B5h]
  int v369; // [rsp+1C89h] [rbp+19B9h]
  int v370; // [rsp+1C8Dh] [rbp+19BDh]
  int v371; // [rsp+1C91h] [rbp+19C1h]
  int v372; // [rsp+1C95h] [rbp+19C5h]
  int v373; // [rsp+1C99h] [rbp+19C9h]
  int v374; // [rsp+1C9Dh] [rbp+19CDh]
  int v375; // [rsp+1CA1h] [rbp+19D1h]
  int v376; // [rsp+1CA5h] [rbp+19D5h]
  int v377; // [rsp+1CA9h] [rbp+19D9h]
  int v378; // [rsp+1CADh] [rbp+19DDh]
  int v379; // [rsp+1CB1h] [rbp+19E1h]
  int v380; // [rsp+1CB5h] [rbp+19E5h]
  int v381; // [rsp+1CB9h] [rbp+19E9h]
  int v382; // [rsp+1CBDh] [rbp+19EDh]
  int v383; // [rsp+1CC1h] [rbp+19F1h]
  int v384; // [rsp+1CC5h] [rbp+19F5h]
  int v385; // [rsp+1CC9h] [rbp+19F9h]
  _BYTE v386[396]; // [rsp+1CCDh] [rbp+19FDh] BYREF
  int v387; // [rsp+1E59h] [rbp+1B89h]
  int v388; // [rsp+1E5Dh] [rbp+1B8Dh]
  int v389; // [rsp+1E61h] [rbp+1B91h]
  int v390; // [rsp+1E65h] [rbp+1B95h]
  int v391; // [rsp+1E69h] [rbp+1B99h]
  int v392; // [rsp+1E6Dh] [rbp+1B9Dh]
  int v393; // [rsp+1E71h] [rbp+1BA1h]
  _DWORD v394[340]; // [rsp+1E80h] [rbp+1BB0h] BYREF
  _DWORD v395[182]; // [rsp+23D0h] [rbp+2100h] BYREF
  _BYTE v396[263]; // [rsp+26A9h] [rbp+23D9h] BYREF
  char v397[16]; // [rsp+27B0h] [rbp+24E0h] BYREF
  char Buffer[16]; // [rsp+27C0h] [rbp+24F0h] BYREF
  char v399[16]; // [rsp+27D0h] [rbp+2500h] BYREF
  char v400[16]; // [rsp+27E0h] [rbp+2510h] BYREF
  char v401[16]; // [rsp+27F0h] [rbp+2520h] BYREF
  char v402[16]; // [rsp+2800h] [rbp+2530h] BYREF
  char v403[16]; // [rsp+2810h] [rbp+2540h] BYREF
  char v404[16]; // [rsp+2820h] [rbp+2550h] BYREF
  char v405[16]; // [rsp+2830h] [rbp+2560h] BYREF
  char v406[16]; // [rsp+2840h] [rbp+2570h] BYREF
  char v407[16]; // [rsp+2850h] [rbp+2580h] BYREF
  char v408[16]; // [rsp+2860h] [rbp+2590h] BYREF
  char v409[16]; // [rsp+2870h] [rbp+25A0h] BYREF
  char v410[16]; // [rsp+2880h] [rbp+25B0h] BYREF
  char v411[16]; // [rsp+2890h] [rbp+25C0h] BYREF
  char v412[16]; // [rsp+28A0h] [rbp+25D0h] BYREF
  char v413[16]; // [rsp+28B0h] [rbp+25E0h] BYREF
  char v414[8]; // [rsp+28C0h] [rbp+25F0h] BYREF
  int v415; // [rsp+28C8h] [rbp+25F8h]
  char v416[16]; // [rsp+28D0h] [rbp+2600h] BYREF
  char String[16]; // [rsp+28E0h] [rbp+2610h] BYREF
  char v418[24]; // [rsp+28F0h] [rbp+2620h] BYREF
  char v419[24]; // [rsp+2908h] [rbp+2638h] BYREF
  char v420[16]; // [rsp+2920h] [rbp+2650h] BYREF
  char v421[16]; // [rsp+2930h] [rbp+2660h] BYREF
  char v422[16]; // [rsp+2940h] [rbp+2670h] BYREF
  char v423[16]; // [rsp+2950h] [rbp+2680h] BYREF
  char v424[16]; // [rsp+2960h] [rbp+2690h] BYREF
  char v425[16]; // [rsp+2970h] [rbp+26A0h] BYREF
  char v426[16]; // [rsp+2980h] [rbp+26B0h] BYREF
  char v427[16]; // [rsp+2990h] [rbp+26C0h] BYREF
  char v428[16]; // [rsp+29A0h] [rbp+26D0h] BYREF
  char v429[16]; // [rsp+29B0h] [rbp+26E0h] BYREF
  char v430[16]; // [rsp+29C0h] [rbp+26F0h] BYREF
  char v431[16]; // [rsp+29D0h] [rbp+2700h] BYREF
  char v432[16]; // [rsp+29E0h] [rbp+2710h] BYREF
  char v433[16]; // [rsp+29F0h] [rbp+2720h] BYREF
  char v434[16]; // [rsp+2A00h] [rbp+2730h] BYREF
  char v435[24]; // [rsp+2A10h] [rbp+2740h] BYREF
  char v436[8]; // [rsp+2A28h] [rbp+2758h] BYREF
  int v437; // [rsp+2A30h] [rbp+2760h]
  char v438[8]; // [rsp+2A38h] [rbp+2768h] BYREF
  int v439; // [rsp+2A40h] [rbp+2770h]
  char v440[8]; // [rsp+2A48h] [rbp+2778h] BYREF
  int v441; // [rsp+2A50h] [rbp+2780h]
  char v442[8]; // [rsp+2A58h] [rbp+2788h] BYREF
  int v443; // [rsp+2A60h] [rbp+2790h]
  char v444[8]; // [rsp+2A68h] [rbp+2798h] BYREF
  int v445; // [rsp+2A70h] [rbp+27A0h]
  char v446[8]; // [rsp+2A78h] [rbp+27A8h] BYREF
  int v447; // [rsp+2A80h] [rbp+27B0h]
  char v448[8]; // [rsp+2A88h] [rbp+27B8h] BYREF
  int v449; // [rsp+2A90h] [rbp+27C0h]
  char v450[8]; // [rsp+2A98h] [rbp+27C8h] BYREF
  int v451; // [rsp+2AA0h] [rbp+27D0h]
  char v452[8]; // [rsp+2AA8h] [rbp+27D8h] BYREF
  int v453; // [rsp+2AB0h] [rbp+27E0h]
  char v454[8]; // [rsp+2AB8h] [rbp+27E8h] BYREF
  int v455; // [rsp+2AC0h] [rbp+27F0h]
  char v456[8]; // [rsp+2AC8h] [rbp+27F8h] BYREF
  int v457; // [rsp+2AD0h] [rbp+2800h]
  char v458[8]; // [rsp+2AD8h] [rbp+2808h] BYREF
  int v459; // [rsp+2AE0h] [rbp+2810h]
  char v460[8]; // [rsp+2AE8h] [rbp+2818h] BYREF
  int v461; // [rsp+2AF0h] [rbp+2820h]
  char v462[8]; // [rsp+2AF8h] [rbp+2828h] BYREF
  int v463; // [rsp+2B00h] [rbp+2830h]
  char v464[8]; // [rsp+2B08h] [rbp+2838h] BYREF
  int v465; // [rsp+2B10h] [rbp+2840h]
  char v466[8]; // [rsp+2B18h] [rbp+2848h] BYREF
  int v467; // [rsp+2B20h] [rbp+2850h]
  char v468[8]; // [rsp+2B28h] [rbp+2858h] BYREF
  int v469; // [rsp+2B30h] [rbp+2860h]
  char v470[8]; // [rsp+2B38h] [rbp+2868h] BYREF
  int v471; // [rsp+2B40h] [rbp+2870h]
  char v472[8]; // [rsp+2B48h] [rbp+2878h] BYREF
  int v473; // [rsp+2B50h] [rbp+2880h]
  char v474[16]; // [rsp+2B58h] [rbp+2888h] BYREF
  char v475[8]; // [rsp+2B68h] [rbp+2898h] BYREF
  int v476; // [rsp+2B70h] [rbp+28A0h]
  char v477[16]; // [rsp+2B78h] [rbp+28A8h] BYREF
  char v478[16]; // [rsp+2B88h] [rbp+28B8h] BYREF
  char v479[16]; // [rsp+2B98h] [rbp+28C8h] BYREF
  char v480[16]; // [rsp+2BA8h] [rbp+28D8h] BYREF
  char v481[24]; // [rsp+2BB8h] [rbp+28E8h] BYREF
  _BYTE v482[80]; // [rsp+2BD0h] [rbp+2900h] BYREF
  char v483[208]; // [rsp+2C20h] [rbp+2950h] BYREF
  char v484[208]; // [rsp+2CF0h] [rbp+2A20h] BYREF
  _BYTE v485[256]; // [rsp+2DC0h] [rbp+2AF0h] BYREF
  char v486[400]; // [rsp+2EC0h] [rbp+2BF0h] BYREF
  _BYTE v487[80]; // [rsp+3050h] [rbp+2D80h] BYREF
  _BYTE v488[2016]; // [rsp+30A0h] [rbp+2DD0h] BYREF
  _BYTE v489[7504]; // [rsp+3880h] [rbp+35B0h] BYREF
  _BYTE v490[7504]; // [rsp+55D0h] [rbp+5300h] BYREF

  v9 = 0;
  *(_QWORD *)v460 = 0;
  v461 = 0;
  *(_QWORD *)v462 = 0;
  v463 = 0;
  memset(v486, 0, 0x18Cu);
  *(_QWORD *)v464 = 0;
  v465 = 0;
  *(_QWORD *)v468 = 0;
  v469 = 0;
  *(_QWORD *)v472 = 0;
  v473 = 0;
  *(_QWORD *)v470 = 0;
  v471 = 0;
  *(_QWORD *)v446 = 0;
  v447 = 0;
  *(_QWORD *)v438 = 0;
  v439 = 0;
  *(_QWORD *)v440 = 0;
  v441 = 0;
  *(_QWORD *)v436 = 0;
  v437 = 0;
  *(_QWORD *)v458 = 0;
  v459 = 0;
  *(_QWORD *)v466 = 0;
  v467 = 0;
  *(_QWORD *)v454 = 0;
  v455 = 0;
  *(_QWORD *)v456 = 0;
  v457 = 0;
  *(_QWORD *)v442 = 0;
  v443 = 0;
  *(_QWORD *)v444 = 0;
  v445 = 0;
  *(_QWORD *)v448 = 0;
  v449 = 0;
  *(_QWORD *)v450 = 0;
  v451 = 0;
  *(_QWORD *)v414 = 0;
  v415 = 0;
  *(_QWORD *)v452 = 0;
  v453 = 0;
  *(_QWORD *)v475 = 0;
  v476 = 0;
  if ( a5 == nullptr )
    return 11;
  v12 = *(int *)a5;
  if ( (int)v12 > 1352 )
  {
    if ( (_DWORD)v12 == 1772 )
      goto LABEL_8;
    if ( (_DWORD)v12 != 3381 && (_DWORD)v12 != 3397 )
      return 11;
    sub_180035EF0((__int64)a5);
  }
  else
  {
    switch ( (_DWORD)v12 )
    {
      case 0x2D9:
      case 0x3D3:
        sub_18003A4F0(a5);
        break;
      case 0x510:
      case 0x548:
LABEL_8:
        sub_180039FC0(a5);
        break;
      default:
        return 11;
    }
  }
  if ( a2 >= 3 )
  {
    Src[0] = 729;
    v395[0] = 979;
    v205 = 1296;
    v394[0] = 1352;
    v253 = 1772;
    if ( (unsigned int)sub_180034910((__int64)asc_1804929F0, 3, a1, a3, v489, v490) == -1 )
      return 25;
    v24 = a3;
    do
    {
      v25 = v24[aError_9 - (char *)a3];
      v26 = *v24 - v25;
      if ( v26 != 0 )
        break;
      ++v24;
    }
    while ( v25 != 0 );
    if ( v26 == 0 )
    {
      sub_18002F740(a4, v489, 7500);
      return 3355447311LL;
    }
    v27 = v489;
    do
    {
      v28 = v27[aError_10 - v489];
      v29 = *v27 - v28;
      if ( v29 != 0 )
        break;
      ++v27;
    }
    while ( v28 != 0 );
    if ( v29 == 0 )
    {
      sub_18002F740(a4, v490, 7500);
      return 3355447311LL;
    }
    v30 = (char *)(aResponse_1 - (char *)a3);
    do
    {
      v31 = (unsigned __int8)v30[(_QWORD)a3];
      v32 = *a3 - v31;
      if ( v32 != 0 )
        break;
      ++a3;
    }
    while ( v31 != 0 );
    if ( v32 != 0 )
      return 25;
    if ( (unsigned int)sub_180034910(
                         (__int64)asc_180492A04,
                         70,
                         v489,
                         v482,
                         v431,
                         String,
                         v416,
                         v418,
                         v419,
                         v412,
                         v405,
                         v407,
                         v420,
                         v409,
                         v421,
                         v411,
                         v413,
                         v400,
                         v403,
                         v410,
                         v402,
                         v484,
                         v435,
                         v408,
                         v488,
                         v483,
                         v404,
                         Buffer,
                         v406,
                         v399,
                         v401,
                         v397,
                         v429,
                         v424,
                         v425,
                         v430,
                         v423,
                         v428,
                         v427,
                         v426,
                         v414,
                         v422,
                         v432,
                         v433,
                         v434,
                         v485,
                         v477,
                         v481,
                         v474,
                         v478,
                         v479,
                         v446,
                         v438,
                         v440,
                         v436,
                         v458,
                         v466,
                         v454,
                         v456,
                         v442,
                         v444,
                         v480,
                         v448,
                         v452) != 0 )
    {
      if ( (int)v12 >= 1772 )
        snprintf(v475, 0xBu, "%d", *(_DWORD *)(a5 + 3377));
      if ( (unsigned int)sub_180034910(
                           (__int64)asc_180492A18,
                           69,
                           v489,
                           v482,
                           v431,
                           String,
                           v416,
                           v418,
                           v419,
                           v412,
                           v405,
                           v407,
                           v420,
                           v409,
                           v421,
                           v411,
                           v413,
                           v400,
                           v403,
                           v410,
                           v402,
                           v484,
                           v435,
                           v408,
                           v488,
                           v483,
                           v404,
                           Buffer,
                           v406,
                           v399,
                           v401,
                           v397,
                           v429,
                           v424,
                           v425,
                           v430,
                           v423,
                           v428,
                           v427,
                           v426,
                           v414,
                           v422,
                           v432,
                           v433,
                           v434,
                           v485,
                           v477,
                           v481,
                           v474,
                           v478,
                           v479,
                           v446,
                           v438,
                           v440,
                           v436,
                           v458,
                           v466,
                           v454,
                           v456,
                           v442,
                           v444,
                           v480,
                           v448,
                           v452) != 0 )
      {
        if ( (int)v12 >= 1772 )
        {
          snprintf(v460, 0xBu, "%d", *(_DWORD *)(a5 + 3353));
          snprintf(v462, 0xBu, "%d", *(_DWORD *)(a5 + 3357));
          snprintf(v486, 0x18Cu, "%s", a5 + 2957);
          snprintf(v464, 0xBu, "%d", *(_DWORD *)(a5 + 3361));
          snprintf(v468, 0xBu, "%d", *(_DWORD *)(a5 + 3365));
          snprintf(v472, 0xBu, "%d", *(_DWORD *)(a5 + 3369));
          snprintf(v470, 0xBu, "%d", *(_DWORD *)(a5 + 3373));
        }
        if ( (unsigned int)sub_180034910(
                             (__int64)asc_180492A38,
                             62,
                             v489,
                             v482,
                             v431,
                             String,
                             v416,
                             v418,
                             v419,
                             v412,
                             v405,
                             v407,
                             v420,
                             v409,
                             v421,
                             v411,
                             v413,
                             v400,
                             v403,
                             v410,
                             v402,
                             v484,
                             v435,
                             v408,
                             v488,
                             v483,
                             v404,
                             Buffer,
                             v406,
                             v399,
                             v401,
                             v397,
                             v429,
                             v424,
                             v425,
                             v430,
                             v423,
                             v428,
                             v427,
                             v426,
                             v414,
                             v422,
                             v432,
                             v433,
                             v434,
                             v485,
                             v477,
                             v481,
                             v474,
                             v478,
                             v479,
                             v446,
                             v438,
                             v440,
                             v436,
                             v458,
                             v466,
                             v454,
                             v456,
                             v442,
                             v444,
                             v480,
                             v448,
                             v452) != 0 )
        {
          if ( v12 >= 0x548 )
          {
            snprintf(v446, 0xBu, "%ld", *(_DWORD *)(a5 + 2901));
            snprintf(v438, 0xBu, "%ld", *(_DWORD *)(a5 + 2905));
            snprintf(v440, 0xBu, "%ld", *(_DWORD *)(a5 + 2909));
            snprintf(v436, 0xBu, "%ld", *(_DWORD *)(a5 + 2913));
            snprintf(v442, 0xBu, "%d", *(_DWORD *)(a5 + 2933));
            snprintf(v444, 0xBu, "%d", *(_DWORD *)(a5 + 2937));
            snprintf(v480, 0xBu, "%d", *(_DWORD *)(a5 + 2941));
            snprintf(v448, 0xBu, "%d", *(_DWORD *)(a5 + 2945));
            snprintf(v452, 0xBu, "%d", *(_DWORD *)(a5 + 2949));
            snprintf(v450, 0xBu, "%d", *(_DWORD *)(a5 + 2953));
          }
          if ( (unsigned int)sub_180034910(
                               (__int64)asc_180492A64,
                               48,
                               v489,
                               v482,
                               v431,
                               String,
                               v416,
                               v418,
                               v419,
                               v412,
                               v405,
                               v407,
                               v420,
                               v409,
                               v421,
                               v411,
                               v413,
                               v400,
                               v403,
                               v410,
                               v402,
                               v484,
                               v435,
                               v408,
                               v488,
                               v483,
                               v404,
                               Buffer,
                               v406,
                               v399,
                               v401,
                               v397,
                               v429,
                               v424,
                               v425,
                               v430,
                               v423,
                               v428,
                               v427,
                               v426,
                               v414,
                               v422,
                               v432,
                               v433,
                               v434,
                               v485,
                               v477,
                               v481,
                               v474,
                               v478,
                               v479) != 0
            && (unsigned int)sub_180034910(
                               (__int64)asc_180492A68,
                               43,
                               v489,
                               v482,
                               v431,
                               String,
                               v416,
                               v418,
                               v419,
                               v412,
                               v405,
                               v407,
                               v420,
                               v409,
                               v421,
                               v411,
                               v413,
                               v400,
                               v403,
                               v410,
                               v402,
                               v484,
                               v435,
                               v408,
                               v488,
                               v483,
                               v404,
                               Buffer,
                               v406,
                               v399,
                               v401,
                               v397,
                               v429,
                               v424,
                               v425,
                               v430,
                               v423,
                               v428,
                               v427,
                               v426,
                               v414,
                               v422,
                               v432,
                               v433,
                               v434,
                               v485) != 0
            && (unsigned int)sub_180034910(
                               (__int64)asc_180492A6C,
                               42,
                               v489,
                               v482,
                               v431,
                               String,
                               v416,
                               v418,
                               v419,
                               v412,
                               v405,
                               v407,
                               v420,
                               v409,
                               v421,
                               v411,
                               v413,
                               v400,
                               v403,
                               v410,
                               v402,
                               v484,
                               v435,
                               v408,
                               v488,
                               v483,
                               v404,
                               Buffer,
                               v406,
                               v399,
                               v401,
                               v397,
                               v429,
                               v424,
                               v425,
                               v430,
                               v423,
                               v428,
                               v427,
                               v426,
                               v414,
                               v422,
                               v432,
                               v433,
                               v434) != 0
            && (unsigned int)sub_180034910(
                               (__int64)asc_180492A70,
                               39,
                               v489,
                               v482,
                               v431,
                               String,
                               v416,
                               v418,
                               v419,
                               v412,
                               v405,
                               v407,
                               v420,
                               v409,
                               v421,
                               v411,
                               v413,
                               v400,
                               v403,
                               v410,
                               v402,
                               v484,
                               v435,
                               v408,
                               v488,
                               v483,
                               v404,
                               Buffer,
                               v406,
                               v399,
                               v401,
                               v397,
                               v429,
                               v424,
                               v425,
                               v430,
                               v423,
                               v428,
                               v427,
                               v426,
                               v422,
                               v432) != 0 )
          {
            return 25;
          }
        }
      }
    }
    if ( v12 <= 0x3D3 )
    {
      sub_18003A4F0(Src);
      v33 = 0;
      do
      {
        v34 = v482[v33++];
        *((_BYTE *)Src + v33 + 3) = v34;
      }
      while ( v34 != 0 );
      v35 = 0;
      do
      {
        v36 = v431[v35++];
        *((_BYTE *)&Src[16] + v35 + 3) = v36;
      }
      while ( v36 != 0 );
      Src[33] = atoi(String);
      Src[34] = atoi(v416);
      Src[35] = atoi_0(v418);
      Src[36] = atoi_0(v419);
      Src[37] = atoi(v412);
      Src[38] = atoi(v405);
      Src[39] = atoi(v407);
      Src[41] = atoi(v409);
      Src[43] = atoi(v411);
      Src[44] = atoi(v413);
      Src[45] = atoi(v400);
      Src[46] = atoi(v403);
      Src[47] = atoi(v410);
      Src[48] = atoi(v402);
      memset(v191, 0, sizeof(v191));
      v37 = j_strtok(v484, asc_180492A74);
      if ( v37 != nullptr )
        sub_18002F740(v191, v37, 150);
      for ( i = j_strtok(nullptr, asc_180492A78); i != nullptr; i = j_strtok(nullptr, asc_180492A78) )
      {
        sub_18002F7A0(v191, asc_180492A7C, 150);
        sub_18002F7A0(v191, i, 150);
      }
      v192 = atoi_0(v435);
      v193 = atoi(v408);
      sub_18002F740(v194, v488, 99);
      sub_1800281C0(v483);
      memset(v195, 0, 0xC8u);
      v39 = j_strtok(v483, asc_180492A80);
      if ( v39 != nullptr )
        sub_18002F740(v195, v39, 200);
      for ( j = j_strtok(nullptr, asc_180492A84); j != nullptr; j = j_strtok(nullptr, asc_180492A84) )
      {
        sub_18002F7A0(v195, asc_180492A88, 200);
        sub_18002F7A0(v195, j, 200);
      }
      v195[50] = atoi_0(v404);
      v195[51] = atoi(Buffer);
      v195[52] = atoi(v406);
      v195[53] = atoi(v399);
      v195[54] = atoi(v401) == 0;
      v195[55] = atoi(v397) == 1;
      Src[40] = atoi(v420);
      Src[42] = atoi(v421);
      v195[56] = atoi(v423);
      v195[57] = atoi(v428);
      v195[58] = atoi(v430);
      v196 = atoi(v432);
      v197 = atoi(v427);
      v198 = atoi(v426);
      v199 = atoi_0(v422);
      v200 = atoi_0(v429);
      v201 = atoi_0(v424);
      v202 = atoi(v425);
      v41 = -1;
      do
        ++v41;
      while ( v414[v41] != 0 );
      if ( v41 != 0 )
        v203 = atoi(v414);
      if ( v196 == 1 )
      {
        LODWORD(v204) = atoi(v433);
        HIDWORD(v204) = atoi(v434);
      }
      else
      {
        v204 = 0;
      }
      if ( (_DWORD)v12 == 979 )
      {
        sub_180039FC0(v395);
        v42 = Src;
        v43 = v395;
        if ( (((unsigned __int8)v395 | (unsigned __int8)Src) & 0xF) != 0 )
        {
          memmove(v395, Src, 0x2D9u);
        }
        else
        {
          for ( k = 5; k != 0; --k )
          {
            v45 = *v42;
            v46 = v42[1];
            v43 += 8;
            v42 += 8;
            *(v43 - 8) = v45;
            v47 = *(v42 - 6);
            *(v43 - 7) = v46;
            v48 = *(v42 - 5);
            *(v43 - 6) = v47;
            v49 = *(v42 - 4);
            *(v43 - 5) = v48;
            v50 = *(v42 - 3);
            *(v43 - 4) = v49;
            v51 = *(v42 - 2);
            *(v43 - 3) = v50;
            v52 = *(v42 - 1);
            *(v43 - 2) = v51;
            *(v43 - 1) = v52;
          }
          v53 = v42[1];
          v54 = *((_QWORD *)v42 + 10);
          *v43 = *v42;
          v55 = v42[2];
          v43[1] = v53;
          v56 = v42[3];
          v43[2] = v55;
          v57 = v42[4];
          v43[3] = v56;
          v43[4] = v57;
          *((_QWORD *)v43 + 10) = v54;
          *((_BYTE *)v43 + 88) = *((_BYTE *)v42 + 88);
        }
        v395[0] = 979;
        sub_18002F740(v396, v485, 250);
        v58 = v395;
        v59 = v395;
        v60 = a5;
        if ( (((unsigned __int8)a5 | (unsigned __int8)v395) & 0xF) == 0 )
        {
          for ( m = 7; m != 0; --m )
          {
            v62 = *v58;
            v63 = v58[1];
            v60 += 8;
            v58 += 8;
            *(v60 - 8) = v62;
            v64 = *(v58 - 6);
            *(v60 - 7) = v63;
            v65 = *(v58 - 5);
            *(v60 - 6) = v64;
            v66 = *(v58 - 4);
            *(v60 - 5) = v65;
            v67 = *(v58 - 3);
            *(v60 - 4) = v66;
            v68 = *(v58 - 2);
            *(v60 - 3) = v67;
            v69 = *(v58 - 1);
            *(v60 - 2) = v68;
            *(v60 - 1) = v69;
          }
          v70 = v58[1];
          v71 = *((unsigned __int16 *)v58 + 40);
          *v60 = *v58;
          v72 = v58[2];
          v60[1] = v70;
          v73 = v58[3];
          v60[2] = v72;
          v74 = v58[4];
          v60[3] = v73;
          v60[4] = v74;
          *((_WORD *)v60 + 40) = v71;
          *((_BYTE *)v60 + 82) = *((_BYTE *)v58 + 82);
          goto LABEL_171;
        }
        v117 = 979;
LABEL_170:
        memmove(v60, v59, v117);
        goto LABEL_171;
      }
    }
    v75 = 10;
    if ( (int)v12 >= 1296 )
    {
      v205 = 1296;
      sub_180039FC0(&v205);
      sub_18002F740(v206, v482, 64);
      sub_18002F740(v207, v431, 64);
      v208 = atoi(String);
      v209 = atoi(v416);
      v210 = atoi_0(v418);
      v211 = atoi_0(v419);
      v212 = atoi(v412);
      v213 = atoi(v405);
      v214 = atoi(v407);
      v216 = atoi(v409);
      v218 = atoi(v411);
      v219 = atoi(v413);
      v220 = atoi(v400);
      v221 = atoi(v403);
      v222 = atoi(v410);
      v223 = atoi(v402);
      memset(v224, 0, sizeof(v224));
      v76 = j_strtok(v484, asc_180492A8C);
      if ( v76 != nullptr )
        sub_18002F740(v224, v76, 150);
      for ( n = j_strtok(nullptr, asc_180492A90); n != nullptr; n = j_strtok(nullptr, asc_180492A90) )
      {
        sub_18002F7A0(v224, asc_180492A94, 150);
        sub_18002F7A0(v224, n, 150);
      }
      v225 = atoi_0(v435);
      v226 = atoi(v408);
      memset(v227, 0, sizeof(v227));
      sub_18002F740(v227, v488, 396);
      memset(Destination, 0, sizeof(Destination));
      sub_1800281C0(v483);
      v78 = j_strtok(v483, asc_180492A98);
      if ( v78 != nullptr )
      {
        strncpy(Destination, v78, 0xC7u);
        Destination[199] = 0;
      }
      for ( ii = j_strtok(nullptr, asc_180492A9C); ii != nullptr; ii = j_strtok(nullptr, asc_180492A9C) )
      {
        sub_18002F7A0(Destination, asc_180492AA0, 200);
        sub_18002F7A0(Destination, ii, 200);
      }
      v229 = atoi_0(v404);
      v230 = atoi(Buffer);
      v231 = atoi(v406);
      v232 = atoi(v399);
      v233 = atoi(v401) == 0;
      v234 = atoi(v397) == 1;
      v215 = atoi(v420);
      v217 = atoi(v421);
      v235 = atoi(v423);
      v236 = atoi(v428);
      v237 = atoi(v430);
      v238 = atoi(v432);
      v239 = atoi(v427);
      v240 = atoi(v426);
      v241 = atoi_0(v422);
      v242 = atoi_0(v429);
      v243 = atoi_0(v424);
      v244 = atoi_0(v425);
      if ( v414[0] != 0 )
        v245 = atoi(v414);
      if ( v238 == 1 )
      {
        LODWORD(v246) = atoi(v433);
        HIDWORD(v246) = atoi(v434);
      }
      else
      {
        v246 = 0;
      }
      memset(v247, 0, sizeof(v247));
      sub_18002F740(v247, v485, 250);
      if ( a6 != 0 )
      {
        v248 = atoi(v477);
        v249 = strtoul(v481, nullptr, 10);
        v250 = strtoul(v474, nullptr, 10);
        v251 = strtoul(v478, nullptr, 10);
        v252 = strtoul(v479, nullptr, 10);
      }
      if ( (int)v12 >= 1352 )
      {
        sub_180039FC0(v394);
        v80 = &v205;
        v81 = v394;
        if ( (((unsigned __int8)v394 | (unsigned __int8)&v205) & 0xF) != 0 )
        {
          memmove(v394, &v205, 0x510u);
        }
        else
        {
          for ( jj = 10; jj != 0; --jj )
          {
            v83 = *(_OWORD *)v80;
            v84 = *((_OWORD *)v80 + 1);
            v81 += 8;
            v80 += 32;
            *(v81 - 8) = v83;
            v85 = *((_OWORD *)v80 - 6);
            *(v81 - 7) = v84;
            v86 = *((_OWORD *)v80 - 5);
            *(v81 - 6) = v85;
            v87 = *((_OWORD *)v80 - 4);
            *(v81 - 5) = v86;
            v88 = *((_OWORD *)v80 - 3);
            *(v81 - 4) = v87;
            v89 = *((_OWORD *)v80 - 2);
            *(v81 - 3) = v88;
            v90 = *((_OWORD *)v80 - 1);
            *(v81 - 2) = v89;
            *(v81 - 1) = v90;
          }
          *v81 = *(_OWORD *)v80;
        }
        v394[0] = 1352;
        v394[324] = atoi_0(v446);
        v394[325] = atoi_0(v438);
        v394[326] = atoi_0(v440);
        v394[327] = atoi_0(v436);
        v394[328] = atoi_0(v458);
        v394[329] = atoi_0(v466);
        v394[330] = atoi_0(v454);
        v394[331] = atoi_0(v456);
        v394[332] = atoi_0(v442);
        v394[333] = atoi_0(v444);
        v394[334] = atoi_0(v480);
        v394[335] = atoi_0(v448);
        v394[336] = atoi_0(v452);
        v394[337] = atoi_0(v450);
      }
      if ( (int)v12 >= 1772 )
      {
        v253 = 1772;
        sub_180039FC0(&v253);
        v91 = v394;
        v92 = &v253;
        if ( (((unsigned __int8)&v253 | (unsigned __int8)v394) & 0xF) != 0 )
        {
          memmove(&v253, v394, 0x548u);
        }
        else
        {
          for ( kk = 10; kk != 0; --kk )
          {
            v94 = *v91;
            v95 = v91[1];
            v92 += 32;
            v91 += 8;
            *((_OWORD *)v92 - 8) = v94;
            v96 = *(v91 - 6);
            *((_OWORD *)v92 - 7) = v95;
            v97 = *(v91 - 5);
            *((_OWORD *)v92 - 6) = v96;
            v98 = *(v91 - 4);
            *((_OWORD *)v92 - 5) = v97;
            v99 = *(v91 - 3);
            *((_OWORD *)v92 - 4) = v98;
            v100 = *(v91 - 2);
            *((_OWORD *)v92 - 3) = v99;
            v101 = *(v91 - 1);
            *((_OWORD *)v92 - 2) = v100;
            *((_OWORD *)v92 - 1) = v101;
          }
          v102 = v91[1];
          v103 = *((_QWORD *)v91 + 8);
          *(_OWORD *)v92 = *v91;
          v104 = v91[2];
          *((_OWORD *)v92 + 1) = v102;
          v105 = v91[3];
          *((_OWORD *)v92 + 2) = v104;
          *((_OWORD *)v92 + 3) = v105;
          *((_QWORD *)v92 + 8) = v103;
        }
        v253 = 1772;
        v317 = atoi_0(v460);
        v318 = atoi_0(v462);
        v106 = -1;
        do
          ++v106;
        while ( v275[v106] != 0 );
        sub_18002F740(v316, v486, 396 - v106);
        v319 = atoi_0(v464);
        v320 = atoi_0(v468);
        v321 = atoi_0(v472);
        v322 = atoi_0(v470);
      }
      if ( (int)v12 >= 3381 )
      {
        v323 = 3381;
        sub_180035EF0((__int64)&v323);
        sub_18002F740(v324, v254, 64);
        sub_18002F740(v325, v255, 64);
        v326 = v256;
        v327 = v257;
        v328 = v258;
        v329 = v259;
        v330 = v260;
        v331 = v261;
        v332 = v262;
        v333 = v263;
        v334 = v264;
        v335 = v265;
        v336 = v266;
        v337 = v267;
        v338 = v268;
        v339 = v269;
        v340 = v270;
        v341 = v271;
        sub_18002F740(v342, v272, 150);
        v343 = v273;
        v344 = v274;
        sub_18002F740(v345, v488, 2001);
        sub_18002F740(v346, v276, 200);
        v347 = v277;
        v348 = v278;
        v349 = v279;
        v350 = v280;
        v351 = v281;
        v352 = v282;
        v353 = v283;
        v354 = v284;
        v355 = v285;
        v356 = v286;
        v357 = v287;
        v358 = v288;
        v359 = v289;
        v360 = v290;
        v361 = v291;
        v362 = v292;
        v363 = v293;
        v364 = v294;
        v365 = v295;
        sub_18002F740(v366, v296, 250);
        v367 = v297;
        v368 = v298;
        v369 = v299;
        v370 = v300;
        v371 = v301;
        v372 = v302;
        v373 = v303;
        v374 = v304;
        v375 = v305;
        v376 = v306;
        v377 = v307;
        v378 = v308;
        v379 = v309;
        v380 = v310;
        v381 = v311;
        v382 = v312;
        v383 = v313;
        v384 = v314;
        v385 = v315;
        sub_18002F740(v386, v486, 396);
        v387 = v317;
        v388 = v318;
        v389 = v319;
        v390 = v320;
        v391 = v321;
        v392 = v322;
        v393 = atoi_0(v475);
        v107 = atoi(v397);
        if ( v107 == 2 )
        {
          v352 = 2;
        }
        else
        {
          LOBYTE(v9) = v107 == 1;
          v352 = v9;
        }
      }
    }
    if ( (int)v12 > 1352 )
    {
      if ( (_DWORD)v12 == 1772 )
      {
        v173 = &v253;
        v59 = &v253;
        v60 = a5;
        if ( (((unsigned __int8)a5 | (unsigned __int8)&v253) & 0xF) != 0 )
        {
          v117 = 1772;
          goto LABEL_170;
        }
        for ( mm = 13; mm != 0; --mm )
        {
          v175 = *(_OWORD *)v173;
          v176 = *((_OWORD *)v173 + 1);
          v60 += 8;
          v173 += 32;
          *(v60 - 8) = v175;
          v177 = *((_OWORD *)v173 - 6);
          *(v60 - 7) = v176;
          v178 = *((_OWORD *)v173 - 5);
          *(v60 - 6) = v177;
          v179 = *((_OWORD *)v173 - 4);
          *(v60 - 5) = v178;
          v180 = *((_OWORD *)v173 - 3);
          *(v60 - 4) = v179;
          v181 = *((_OWORD *)v173 - 2);
          *(v60 - 3) = v180;
          v182 = *((_OWORD *)v173 - 1);
          *(v60 - 2) = v181;
          *(v60 - 1) = v182;
        }
        v183 = *((_OWORD *)v173 + 1);
        v184 = *((_QWORD *)v173 + 12);
        *v60 = *(_OWORD *)v173;
        v185 = *((_OWORD *)v173 + 2);
        v60[1] = v183;
        v186 = *((_OWORD *)v173 + 3);
        v60[2] = v185;
        v187 = *((_OWORD *)v173 + 4);
        v60[3] = v186;
        v188 = *((_OWORD *)v173 + 5);
        v60[4] = v187;
        v60[5] = v188;
        *((_QWORD *)v60 + 12) = v184;
        *((_DWORD *)v60 + 26) = v173[26];
      }
      else
      {
        if ( (_DWORD)v12 != 3381 )
        {
          v146 = &v323;
          v147 = a5;
          if ( (((unsigned __int8)a5 | (unsigned __int8)&v323) & 0xF) != 0 )
          {
            memmove(a5, &v323, 0xD35u);
          }
          else
          {
            for ( nn = 26; nn != 0; --nn )
            {
              v149 = *(_OWORD *)v146;
              v150 = *((_OWORD *)v146 + 1);
              v147 += 128;
              v146 += 32;
              *((_OWORD *)v147 - 8) = v149;
              v151 = *((_OWORD *)v146 - 6);
              *((_OWORD *)v147 - 7) = v150;
              v152 = *((_OWORD *)v146 - 5);
              *((_OWORD *)v147 - 6) = v151;
              v153 = *((_OWORD *)v146 - 4);
              *((_OWORD *)v147 - 5) = v152;
              v154 = *((_OWORD *)v146 - 3);
              *((_OWORD *)v147 - 4) = v153;
              v155 = *((_OWORD *)v146 - 2);
              *((_OWORD *)v147 - 3) = v154;
              v156 = *((_OWORD *)v146 - 1);
              *((_OWORD *)v147 - 2) = v155;
              *((_OWORD *)v147 - 1) = v156;
            }
            v157 = v146[12];
            v158 = *((_OWORD *)v146 + 1);
            *(_OWORD *)v147 = *(_OWORD *)v146;
            v159 = *((_OWORD *)v146 + 2);
            *((_OWORD *)v147 + 1) = v158;
            *((_OWORD *)v147 + 2) = v159;
            *((_DWORD *)v147 + 12) = v157;
            v147[52] = *((_BYTE *)v146 + 52);
          }
          *(_DWORD *)a5 = 3397;
          *(_QWORD *)(a5 + 3381) = j__atoi64(v418);
          *(_QWORD *)(a5 + 3389) = j__atoi64(v419);
          goto LABEL_171;
        }
        v160 = &v323;
        v59 = &v323;
        v60 = a5;
        if ( (((unsigned __int8)a5 | (unsigned __int8)&v323) & 0xF) != 0 )
        {
          v117 = 3381;
          goto LABEL_170;
        }
        for ( i1 = 26; i1 != 0; --i1 )
        {
          v162 = *(_OWORD *)v160;
          v163 = *((_OWORD *)v160 + 1);
          v60 += 8;
          v160 += 32;
          *(v60 - 8) = v162;
          v164 = *((_OWORD *)v160 - 6);
          *(v60 - 7) = v163;
          v165 = *((_OWORD *)v160 - 5);
          *(v60 - 6) = v164;
          v166 = *((_OWORD *)v160 - 4);
          *(v60 - 5) = v165;
          v167 = *((_OWORD *)v160 - 3);
          *(v60 - 4) = v166;
          v168 = *((_OWORD *)v160 - 2);
          *(v60 - 3) = v167;
          v169 = *((_OWORD *)v160 - 1);
          *(v60 - 2) = v168;
          *(v60 - 1) = v169;
        }
        v170 = v160[12];
        v171 = *((_OWORD *)v160 + 1);
        *v60 = *(_OWORD *)v160;
        v172 = *((_OWORD *)v160 + 2);
        v60[1] = v171;
        v60[2] = v172;
        *((_DWORD *)v60 + 12) = v170;
        *((_BYTE *)v60 + 52) = *((_BYTE *)v160 + 52);
      }
    }
    else
    {
      if ( (_DWORD)v12 == 1352 )
      {
        v133 = v394;
        v59 = v394;
        v60 = a5;
        if ( (((unsigned __int8)a5 | (unsigned __int8)v394) & 0xF) == 0 )
        {
          do
          {
            v134 = *v133;
            v135 = v133[1];
            v60 += 8;
            v133 += 8;
            *(v60 - 8) = v134;
            v136 = *(v133 - 6);
            *(v60 - 7) = v135;
            v137 = *(v133 - 5);
            *(v60 - 6) = v136;
            v138 = *(v133 - 4);
            *(v60 - 5) = v137;
            v139 = *(v133 - 3);
            *(v60 - 4) = v138;
            v140 = *(v133 - 2);
            *(v60 - 3) = v139;
            v141 = *(v133 - 1);
            *(v60 - 2) = v140;
            *(v60 - 1) = v141;
            --v75;
          }
          while ( v75 != 0 );
          v142 = v133[1];
          v143 = *((_QWORD *)v133 + 8);
          *v60 = *v133;
          v144 = v133[2];
          v60[1] = v142;
          v145 = v133[3];
          v60[2] = v144;
          v60[3] = v145;
          *((_QWORD *)v60 + 8) = v143;
          goto LABEL_171;
        }
        v117 = 1352;
        goto LABEL_170;
      }
      if ( (_DWORD)v12 != 729 )
      {
        v108 = &v205;
        v59 = &v205;
        v60 = a5;
        if ( (((unsigned __int8)a5 | (unsigned __int8)&v205) & 0xF) == 0 )
        {
          do
          {
            v109 = *(_OWORD *)v108;
            v110 = *((_OWORD *)v108 + 1);
            v60 += 8;
            v108 += 32;
            *(v60 - 8) = v109;
            v111 = *((_OWORD *)v108 - 6);
            *(v60 - 7) = v110;
            v112 = *((_OWORD *)v108 - 5);
            *(v60 - 6) = v111;
            v113 = *((_OWORD *)v108 - 4);
            *(v60 - 5) = v112;
            v114 = *((_OWORD *)v108 - 3);
            *(v60 - 4) = v113;
            v115 = *((_OWORD *)v108 - 2);
            *(v60 - 3) = v114;
            v116 = *((_OWORD *)v108 - 1);
            *(v60 - 2) = v115;
            *(v60 - 1) = v116;
            --v75;
          }
          while ( v75 != 0 );
          *v60 = *(_OWORD *)v108;
          goto LABEL_171;
        }
        v117 = 1296;
        goto LABEL_170;
      }
      v118 = Src;
      v59 = Src;
      v60 = a5;
      if ( (((unsigned __int8)a5 | (unsigned __int8)Src) & 0xF) != 0 )
      {
        v117 = 729;
        goto LABEL_170;
      }
      for ( i2 = 5; i2 != 0; --i2 )
      {
        v120 = *v118;
        v121 = v118[1];
        v60 += 8;
        v118 += 8;
        *(v60 - 8) = v120;
        v122 = *(v118 - 6);
        *(v60 - 7) = v121;
        v123 = *(v118 - 5);
        *(v60 - 6) = v122;
        v124 = *(v118 - 4);
        *(v60 - 5) = v123;
        v125 = *(v118 - 3);
        *(v60 - 4) = v124;
        v126 = *(v118 - 2);
        *(v60 - 3) = v125;
        v127 = *(v118 - 1);
        *(v60 - 2) = v126;
        *(v60 - 1) = v127;
      }
      v128 = v118[1];
      v129 = *((_QWORD *)v118 + 10);
      *v60 = *v118;
      v130 = v118[2];
      v60[1] = v128;
      v131 = v118[3];
      v60[2] = v130;
      v132 = v118[4];
      v60[3] = v131;
      v60[4] = v132;
      *((_QWORD *)v60 + 10) = v129;
      *((_BYTE *)v60 + 88) = *((_BYTE *)v118 + 88);
    }
LABEL_171:
    if ( j__atoi64(v418) < 0x7FFFFFFF )
      *((_DWORD *)a5 + 35) = atoi_0(v418);
    else
      *((_DWORD *)a5 + 35) = -1;
    if ( j__atoi64(v419) < 0x7FFFFFFF )
      *((_DWORD *)a5 + 36) = atoi_0(v419);
    else
      *((_DWORD *)a5 + 36) = -1;
    if ( (int)v12 < 1352 )
    {
      v189 = *(_DWORD *)(a5 + 2567);
      if ( v189 != 0 )
        *(_DWORD *)(a5 + 2567) = -(v189 != 1);
      else
        *(_DWORD *)(a5 + 2567) = 1;
    }
    sub_1800281C0(a5 + 68);
    sub_1800281C0(a5 + 354);
    return 0;
  }
  if ( (unsigned int)sub_180034910((__int64)asc_1804929A0, 3, a1, v487, a3, a4) == -1 )
    return 25;
  v13 = (char *)(aResponse_0 - (char *)a3);
  do
  {
    v14 = (unsigned __int8)v13[(_QWORD)a3];
    v15 = *a3 - v14;
    if ( v15 != 0 )
      break;
    ++a3;
  }
  while ( v14 != 0 );
  if ( v15 != 0 )
    return 25;
  v16 = a5 + 354;
  v17 = a5 + 4;
  if ( a2 == 0 )
  {
    v18 = sub_180034910(
            (__int64)asc_1804929A4,
            27,
            a4,
            v17,
            String,
            v416,
            v418,
            v419,
            v412,
            v405,
            v407,
            v409,
            v411,
            v413,
            v400,
            v403,
            v410,
            v402,
            v484,
            v435,
            v408,
            a5 + 68,
            a5 + 354,
            v483,
            Buffer,
            v406,
            v399,
            v401,
            v404,
            v397);
    goto LABEL_25;
  }
  if ( a2 == 1 )
  {
    v18 = sub_180034910(
            (__int64)asc_1804929B4,
            25,
            a4,
            v17,
            v418,
            v419,
            v412,
            v405,
            v407,
            v409,
            v411,
            v413,
            v400,
            v403,
            v410,
            v402,
            v484,
            v435,
            v408,
            a5 + 68,
            a5 + 354,
            v483,
            Buffer,
            v406,
            v399,
            v401,
            v404,
            v397);
LABEL_25:
    if ( v18 == 0 )
    {
      sub_1800281C0(a5 + 68);
      sub_1800281C0(v16);
      sub_1800281C0(v483);
      goto LABEL_29;
    }
    return 25;
  }
  if ( (unsigned int)sub_180034910(
                       (__int64)asc_1804929B8,
                       17,
                       a4,
                       v17,
                       v419,
                       v412,
                       v405,
                       v407,
                       v409,
                       v411,
                       v413,
                       v400,
                       v403,
                       v410,
                       v402,
                       v484,
                       v435,
                       v408,
                       a5 + 68,
                       a5 + 354) != 0 )
    return 25;
  sub_1800281C0(a5 + 68);
  sub_1800281C0(v16);
  sub_1800281C0(v483);
  snprintf(Buffer, 0xBu, "%d", 2097150);
  snprintf(v406, 0xBu, "%d", 2097150);
  snprintf(v399, 0xBu, "%d", 1);
  snprintf(v401, 0xBu, "%d", 1);
  snprintf(v404, 0xBu, "%d", 0);
  snprintf(v397, 0xBu, "%d", 3);
  snprintf(v418, 0x14u, "%d", 0);
  memset(v483, 0, 0xC8u);
LABEL_29:
  *((_DWORD *)a5 + 33) = atoi(String);
  *((_DWORD *)a5 + 34) = atoi(v416);
  *((_DWORD *)a5 + 35) = atoi_0(v418);
  *((_DWORD *)a5 + 36) = atoi_0(v419);
  *((_DWORD *)a5 + 37) = atoi(v412);
  *((_DWORD *)a5 + 38) = atoi(v405);
  *((_DWORD *)a5 + 39) = atoi(v407);
  *((_DWORD *)a5 + 41) = atoi(v409);
  *((_DWORD *)a5 + 43) = atoi(v411);
  *((_DWORD *)a5 + 44) = atoi(v413);
  *((_DWORD *)a5 + 45) = atoi(v400);
  *((_DWORD *)a5 + 46) = atoi(v403);
  *((_DWORD *)a5 + 47) = atoi(v410);
  *((_DWORD *)a5 + 48) = atoi(v402);
  *(_DWORD *)(a5 + 346) = atoi_0(v435);
  *(_DWORD *)(a5 + 350) = atoi(v408);
  *(_DWORD *)(a5 + 2555) = atoi_0(v404);
  *(_DWORD *)(a5 + 2559) = atoi(Buffer);
  *(_DWORD *)(a5 + 2563) = atoi(v406);
  *(_DWORD *)(a5 + 2567) = atoi(v399) == 0;
  *(_DWORD *)(a5 + 2571) = atoi(v401) == 0;
  v19 = atoi(v397);
  *(_DWORD *)(a5 + 2575) = v19;
  if ( v19 == 2 )
    *(_DWORD *)(a5 + 2575) = 2;
  else
    *(_DWORD *)(a5 + 2575) = v19 == 1;
  v20 = j_strtok(v484, asc_1804929D8);
  if ( v20 != nullptr )
    sub_18002F740(a5 + 196, v20, 150);
  for ( i3 = j_strtok(nullptr, asc_1804929DC); i3 != nullptr; i3 = j_strtok(nullptr, asc_1804929DC) )
  {
    sub_18002F7A0(a5 + 196, asc_1804929E0, 150);
    sub_18002F7A0(a5 + 196, i3, 150);
  }
  v22 = j_strtok(v483, asc_1804929E4);
  if ( v22 != nullptr )
    sub_18002F740(a5 + 2355, v22, 200);
  v23 = j_strtok(nullptr, asc_1804929E8);
  if ( v23 == nullptr )
    return 0;
  do
  {
    sub_18002F7A0(a5 + 2355, asc_1804929EC, 200);
    sub_18002F7A0(a5 + 2355, v23, 200);
    result = (__int64)j_strtok(nullptr, asc_1804929E8);
    v23 = (char *)result;
  }
  while ( result != 0 );
  return result;
}
