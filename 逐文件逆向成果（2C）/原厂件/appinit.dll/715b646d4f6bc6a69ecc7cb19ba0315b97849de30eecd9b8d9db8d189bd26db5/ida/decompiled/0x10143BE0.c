_DWORD *__cdecl sub_10143BE0(_DWORD *a1, unsigned int *a2, int a3)
{
  _DWORD *result; // eax
  int v4; // esi
  int v5; // edi
  unsigned int v6; // ebx
  unsigned int v7; // ebp
  int v8; // esi
  unsigned int v9; // ebx
  int v10; // edi
  int v11; // ecx
  int v12; // esi
  int v13; // ebx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // ecx
  int v19; // edi
  int v20; // ebp
  int v21; // edx
  int v22; // edx
  int v23; // edx
  int v24; // ecx
  int v25; // ebx
  int v26; // ecx
  int v27; // ebp
  int v28; // edx
  int v29; // esi
  int v30; // esi
  int v31; // ecx
  int v32; // esi
  int v33; // edx
  int v34; // edi
  int v35; // edi
  int v36; // edi
  int v37; // edi
  int v38; // edi
  int v39; // edx
  int v40; // ebx
  int v41; // ebx
  int v42; // ebx
  int v43; // ecx
  int v44; // edx
  int v45; // ebx
  int v46; // ebp
  int v47; // ebp
  int v48; // ebp
  int v49; // ecx
  int v50; // ebp
  int v51; // edx
  int v52; // edx
  int v53; // edx
  int v54; // edx
  int v55; // et0
  int v56; // esi
  int v57; // edi
  int v58; // ebx
  int v59; // edx
  int v60; // edx
  int v61; // edx
  int v62; // edx
  int v63; // ecx
  int v64; // esi
  int v65; // edi
  int v66; // edx
  int v67; // edx
  int v68; // edx
  int v69; // edx
  int v70; // ecx
  int v71; // ebx
  int v72; // ebp
  int v73; // edx
  int v74; // edx
  int v75; // edx
  int v76; // ecx
  int v77; // esi
  int v78; // ecx
  int v79; // ebp
  int v80; // ebx
  int v81; // et0
  int v82; // ecx
  int v83; // esi
  int v84; // edi
  int v85; // ebx
  int v86; // ebp
  int v87; // esi
  int v88; // edi
  int v89; // ecx
  int v90; // esi
  int v91; // ebx
  int v92; // ebp
  int v93; // edi
  int v94; // ebp
  int v95; // ecx
  int v96; // ebx
  int v97; // ecx
  int v98; // ebp
  int v99; // esi
  int v100; // edi
  int v101; // ebx
  int v102; // ebp
  int v103; // esi
  int v104; // edi
  int v105; // ebx
  int v106; // ebp
  int v107; // esi
  int v108; // edi
  int v109; // ebx
  int v110; // ebp
  int v111; // edi
  int v112; // ebx
  int v113; // ebp
  int v114; // edi
  int v115; // edx
  int v116; // ebx
  int v117; // edx
  int v118; // ebp
  int v119; // edi
  int v120; // ebx
  int v121; // edx
  int v122; // ebp
  int v123; // edx
  int v124; // edi
  int v125; // edx
  int v126; // ebx
  int v127; // edx
  int v128; // ebp
  int v129; // edi
  int v130; // ecx
  int v131; // ebx
  int v132; // ecx
  int v133; // ebp
  int v134; // edx
  int v135; // edi
  int v136; // edx
  int v137; // ebx
  int v138; // ebp
  int v139; // edi
  int v140; // ebx
  int v141; // edx
  int v142; // edi
  int v143; // ebp
  int v144; // edx
  int v145; // ebx
  int v146; // esi
  int v147; // ecx
  int v148; // ebp
  int v149; // edi
  int v150; // ebx
  int v151; // esi
  int v152; // ecx
  int v153; // edi
  int v154; // ebp
  int v155; // ecx
  int v156; // ebx
  int v157; // ecx
  int v158; // ebp
  int v159; // esi
  int v160; // edi
  int v161; // ebx
  int v162; // ebp
  int v163; // edi
  int v164; // edx
  int v165; // ebx
  int v166; // esi
  int v167; // ebp
  int v168; // ecx
  int v169; // edx
  int v170; // edi
  int v171; // ebx
  int v172; // ecx
  int v173; // ebp
  int v174; // esi
  int v175; // ebp
  int v176; // ebx
  int v177; // edi
  int v178; // edx
  int v179; // ebp
  int v180; // ecx
  int v181; // ebx
  int v182; // esi
  int v183; // ecx
  int v184; // ecx
  bool v185; // zf
  int v186; // [esp+10h] [ebp-50h]
  int v187; // [esp+10h] [ebp-50h]
  int v188; // [esp+10h] [ebp-50h]
  int v189; // [esp+10h] [ebp-50h]
  int v190; // [esp+14h] [ebp-4Ch]
  int v191; // [esp+14h] [ebp-4Ch]
  int v192; // [esp+14h] [ebp-4Ch]
  int v193; // [esp+14h] [ebp-4Ch]
  int v194; // [esp+14h] [ebp-4Ch]
  int v195; // [esp+14h] [ebp-4Ch]
  int v196; // [esp+14h] [ebp-4Ch]
  int v197; // [esp+14h] [ebp-4Ch]
  int v198; // [esp+14h] [ebp-4Ch]
  int v199; // [esp+14h] [ebp-4Ch]
  int v200; // [esp+18h] [ebp-48h]
  int v201; // [esp+18h] [ebp-48h]
  int v202; // [esp+18h] [ebp-48h]
  int v203; // [esp+18h] [ebp-48h]
  int v204; // [esp+18h] [ebp-48h]
  int v205; // [esp+18h] [ebp-48h]
  int v206; // [esp+1Ch] [ebp-44h]
  int v207; // [esp+1Ch] [ebp-44h]
  int v208; // [esp+1Ch] [ebp-44h]
  int v209; // [esp+1Ch] [ebp-44h]
  int v210; // [esp+20h] [ebp-40h]
  int v211; // [esp+20h] [ebp-40h]
  int v212; // [esp+20h] [ebp-40h]
  int v213; // [esp+20h] [ebp-40h]
  unsigned int v214; // [esp+24h] [ebp-3Ch]
  int v215; // [esp+24h] [ebp-3Ch]
  int v216; // [esp+24h] [ebp-3Ch]
  int v217; // [esp+24h] [ebp-3Ch]
  int v218; // [esp+24h] [ebp-3Ch]
  int v219; // [esp+28h] [ebp-38h]
  int v220; // [esp+28h] [ebp-38h]
  int v221; // [esp+28h] [ebp-38h]
  int v222; // [esp+28h] [ebp-38h]
  int v223; // [esp+28h] [ebp-38h]
  unsigned int v224; // [esp+2Ch] [ebp-34h]
  int v225; // [esp+2Ch] [ebp-34h]
  int v226; // [esp+2Ch] [ebp-34h]
  int v227; // [esp+2Ch] [ebp-34h]
  int v228; // [esp+2Ch] [ebp-34h]
  int v229; // [esp+30h] [ebp-30h]
  int v230; // [esp+30h] [ebp-30h]
  int v231; // [esp+30h] [ebp-30h]
  int v232; // [esp+30h] [ebp-30h]
  int v233; // [esp+30h] [ebp-30h]
  unsigned int v234; // [esp+34h] [ebp-2Ch]
  int v235; // [esp+34h] [ebp-2Ch]
  int v236; // [esp+34h] [ebp-2Ch]
  int v237; // [esp+34h] [ebp-2Ch]
  int v238; // [esp+34h] [ebp-2Ch]
  int v239; // [esp+38h] [ebp-28h]
  int v240; // [esp+38h] [ebp-28h]
  int v241; // [esp+38h] [ebp-28h]
  int v242; // [esp+38h] [ebp-28h]
  int v243; // [esp+3Ch] [ebp-24h]
  int v244; // [esp+3Ch] [ebp-24h]
  int v245; // [esp+3Ch] [ebp-24h]
  int v246; // [esp+3Ch] [ebp-24h]
  int v247; // [esp+40h] [ebp-20h]
  int v248; // [esp+40h] [ebp-20h]
  int v249; // [esp+40h] [ebp-20h]
  int v250; // [esp+40h] [ebp-20h]
  int v251; // [esp+40h] [ebp-20h]
  int v252; // [esp+40h] [ebp-20h]
  int v253; // [esp+44h] [ebp-1Ch]
  int v254; // [esp+44h] [ebp-1Ch]
  int v255; // [esp+44h] [ebp-1Ch]
  int v256; // [esp+44h] [ebp-1Ch]
  int v257; // [esp+48h] [ebp-18h]
  int v258; // [esp+48h] [ebp-18h]
  int v259; // [esp+48h] [ebp-18h]
  int v260; // [esp+48h] [ebp-18h]
  int v261; // [esp+48h] [ebp-18h]
  int v262; // [esp+4Ch] [ebp-14h]
  int v263; // [esp+4Ch] [ebp-14h]
  int v264; // [esp+4Ch] [ebp-14h]
  int v265; // [esp+4Ch] [ebp-14h]
  int v266; // [esp+4Ch] [ebp-14h]
  int v267; // [esp+50h] [ebp-10h]
  int v268; // [esp+50h] [ebp-10h]
  int v269; // [esp+50h] [ebp-10h]
  int v270; // [esp+50h] [ebp-10h]
  int v271; // [esp+50h] [ebp-10h]
  int v272; // [esp+50h] [ebp-10h]
  int v273; // [esp+50h] [ebp-10h]
  int v274; // [esp+50h] [ebp-10h]
  int v275; // [esp+50h] [ebp-10h]
  int v276; // [esp+50h] [ebp-10h]
  int v277; // [esp+50h] [ebp-10h]
  int v278; // [esp+50h] [ebp-10h]
  int v279; // [esp+50h] [ebp-10h]
  int v280; // [esp+54h] [ebp-Ch]
  int v281; // [esp+54h] [ebp-Ch]
  int v282; // [esp+54h] [ebp-Ch]
  int v283; // [esp+54h] [ebp-Ch]
  int v284; // [esp+54h] [ebp-Ch]
  int v285; // [esp+54h] [ebp-Ch]
  int v286; // [esp+54h] [ebp-Ch]
  int v287; // [esp+54h] [ebp-Ch]
  int v288; // [esp+54h] [ebp-Ch]
  int v289; // [esp+54h] [ebp-Ch]
  int v290; // [esp+54h] [ebp-Ch]
  int v291; // [esp+54h] [ebp-Ch]
  int v292; // [esp+54h] [ebp-Ch]
  int v293; // [esp+58h] [ebp-8h]
  unsigned int v294; // [esp+58h] [ebp-8h]
  int v295; // [esp+58h] [ebp-8h]
  int v296; // [esp+58h] [ebp-8h]
  int v297; // [esp+58h] [ebp-8h]
  int v298; // [esp+58h] [ebp-8h]
  int v299; // [esp+58h] [ebp-8h]
  int v300; // [esp+58h] [ebp-8h]
  int v301; // [esp+58h] [ebp-8h]
  int v302; // [esp+58h] [ebp-8h]
  int v303; // [esp+58h] [ebp-8h]
  int v304; // [esp+58h] [ebp-8h]
  int v305; // [esp+58h] [ebp-8h]
  unsigned int v306; // [esp+5Ch] [ebp-4h]
  int v307; // [esp+5Ch] [ebp-4h]
  int v308; // [esp+5Ch] [ebp-4h]
  int v309; // [esp+5Ch] [ebp-4h]
  int v310; // [esp+5Ch] [ebp-4h]
  int v311; // [esp+5Ch] [ebp-4h]
  int v312; // [esp+5Ch] [ebp-4h]
  int v313; // [esp+5Ch] [ebp-4h]
  int v314; // [esp+5Ch] [ebp-4h]
  int v315; // [esp+5Ch] [ebp-4h]
  int v316; // [esp+5Ch] [ebp-4h]
  int v317; // [esp+5Ch] [ebp-4h]
  int v318; // [esp+5Ch] [ebp-4h]
  int v319; // [esp+5Ch] [ebp-4h]
  int v320; // [esp+5Ch] [ebp-4h]
  int v321; // [esp+5Ch] [ebp-4h]
  int v322; // [esp+5Ch] [ebp-4h]
  int v323; // [esp+5Ch] [ebp-4h]
  int v324; // [esp+5Ch] [ebp-4h]
  int v325; // [esp+5Ch] [ebp-4h]
  int v326; // [esp+64h] [ebp+4h]
  int v327; // [esp+64h] [ebp+4h]
  int v328; // [esp+64h] [ebp+4h]
  int v329; // [esp+64h] [ebp+4h]
  int v330; // [esp+64h] [ebp+4h]
  int v331; // [esp+64h] [ebp+4h]
  int v332; // [esp+64h] [ebp+4h]
  int v333; // [esp+64h] [ebp+4h]
  int v334; // [esp+64h] [ebp+4h]
  int v335; // [esp+64h] [ebp+4h]
  unsigned int *v336; // [esp+68h] [ebp+8h]

  result = a1;
  v4 = a1[3];
  v326 = *a1;
  v5 = result[2];
  v190 = result[1];
  while ( 1 )
  {
    v6 = _byteswap_ulong(*a2);
    v7 = _byteswap_ulong(a2[1]);
    v336 = a2 + 2;
    v8 = v6 + __ROL4__(*result, 5) + (v4 ^ v190 & (v5 ^ v4)) + result[4] + 1518500249;
    v224 = v6;
    v191 = __ROR4__(result[1], 2);
    v9 = _byteswap_ulong(*v336++);
    v10 = v7 + __ROL4__(v8, 5) + (v5 ^ v326 & (v191 ^ v5)) + result[3] + 1518500249;
    v214 = v7;
    v327 = __ROR4__(*result, 2);
    v306 = v9;
    v234 = _byteswap_ulong(*v336++);
    v11 = v191 ^ v8 & (v327 ^ v191);
    v12 = __ROR4__(v8, 2);
    v13 = v9 + __ROL4__(v10, 5) + v11 + result[2] + 1518500249;
    v14 = *(unsigned __int8 *)v336;
    v336 = (unsigned int *)((char *)v336 + 1);
    v15 = (*(unsigned __int8 *)v336 << 16) | (v14 << 24);
    v336 = (unsigned int *)((char *)v336 + 1);
    v16 = (*(unsigned __int8 *)v336 << 8) | v15;
    v336 = (unsigned int *)((char *)v336 + 1);
    v17 = *(unsigned __int8 *)v336 | v16;
    v336 = (unsigned int *)((char *)v336 + 1);
    v247 = v17;
    v18 = v327 ^ v10 & (v327 ^ v12);
    v19 = __ROR4__(v10, 2);
    v20 = v234 + __ROL4__(v13, 5) + v18 + v191 + 1518500249;
    v21 = *(unsigned __int8 *)v336;
    v336 = (unsigned int *)((char *)v336 + 1);
    v22 = (*(unsigned __int8 *)v336 << 16) | (v21 << 24);
    v336 = (unsigned int *)((char *)v336 + 1);
    v23 = (*(unsigned __int8 *)v336 << 8) | v22;
    v336 = (unsigned int *)((char *)v336 + 1);
    v24 = *(unsigned __int8 *)v336;
    v336 = (unsigned int *)((char *)v336 + 1);
    v243 = v24 | v23;
    v328 = v247 + __ROL4__(v20, 5) + (v12 ^ v13 & (v19 ^ v12)) + v327 + 1518500249;
    v25 = __ROR4__(v13, 2);
    v192 = *(unsigned __int8 *)v336 << 24;
    v336 = (unsigned int *)((char *)v336 + 1);
    v193 = (*(unsigned __int8 *)v336 << 16) | v192;
    v336 = (unsigned int *)((char *)v336 + 1);
    v194 = (*(unsigned __int8 *)v336 << 8) | v193;
    v336 = (unsigned int *)((char *)v336 + 1);
    v195 = *(unsigned __int8 *)v336 | v194;
    v26 = v19 ^ v20 & (v25 ^ v19);
    v27 = __ROR4__(v20, 2);
    v336 = (unsigned int *)((char *)v336 + 2);
    v28 = v12 + v26 + 1518500249 + v243 + __ROL4__(v328, 5);
    v29 = (*(unsigned __int8 *)v336 << 16) | (*((unsigned __int8 *)v336 - 1) << 24);
    v336 = (unsigned int *)((char *)v336 + 1);
    v30 = (*(unsigned __int8 *)v336 << 8) | v29;
    v336 = (unsigned int *)((char *)v336 + 1);
    v31 = *(unsigned __int8 *)v336;
    v336 = (unsigned int *)((char *)v336 + 1);
    v239 = v31 | v30;
    v32 = __ROR4__(v328, 2);
    v293 = v28;
    v33 = v19 + (v25 ^ v328 & (v27 ^ v25)) + 1518500249 + v195 + __ROL4__(v28, 5);
    v34 = *(unsigned __int8 *)v336;
    v336 = (unsigned int *)((char *)v336 + 1);
    v35 = (*(unsigned __int8 *)v336 << 16) | (v34 << 24);
    v336 = (unsigned int *)((char *)v336 + 1);
    v36 = (*(unsigned __int8 *)v336 << 8) | v35;
    v329 = v33;
    v336 = (unsigned int *)((char *)v336 + 1);
    v37 = *(unsigned __int8 *)v336 | v36;
    v336 = (unsigned int *)((char *)v336 + 1);
    v262 = v37;
    v38 = __ROR4__(v293, 2);
    v39 = v239 + __ROL4__(v33, 5) + (v27 ^ v293 & (v32 ^ v27)) + v25 + 1518500249;
    v40 = *(unsigned __int8 *)v336;
    v336 = (unsigned int *)((char *)v336 + 1);
    v41 = (*(unsigned __int8 *)v336 << 16) | (v40 << 24);
    v336 = (unsigned int *)((char *)v336 + 1);
    v42 = (*(unsigned __int8 *)v336 << 8) | v41;
    v336 = (unsigned int *)((char *)v336 + 1);
    v43 = *(unsigned __int8 *)v336;
    v336 = (unsigned int *)((char *)v336 + 1);
    v267 = v39;
    v257 = v43 | v42;
    v44 = v262 + __ROL4__(v39, 5) + (v32 ^ v329 & (v38 ^ v32)) + v27 + 1518500249;
    v45 = __ROR4__(v329, 2);
    v46 = *(unsigned __int8 *)v336;
    v336 = (unsigned int *)((char *)v336 + 1);
    v47 = (*(unsigned __int8 *)v336 << 16) | (v46 << 24);
    v336 = (unsigned int *)((char *)v336 + 1);
    v48 = (*(unsigned __int8 *)v336 << 8) | v47;
    v336 = (unsigned int *)((char *)v336 + 1);
    v49 = *(unsigned __int8 *)v336;
    v336 = (unsigned int *)((char *)v336 + 1);
    v330 = v44;
    v253 = v49 | v48;
    v50 = v257 + __ROL4__(v44, 5) + (v38 ^ v267 & (v38 ^ v45)) + v32 + 1518500249;
    v51 = *(unsigned __int8 *)v336;
    v336 = (unsigned int *)((char *)v336 + 1);
    v52 = (*(unsigned __int8 *)v336 << 16) | (v51 << 24);
    v336 = (unsigned int *)((char *)v336 + 1);
    v53 = (*(unsigned __int8 *)v336 << 8) | v52;
    v336 = (unsigned int *)((char *)v336 + 1);
    v54 = *(unsigned __int8 *)v336 | v53;
    v336 = (unsigned int *)((char *)v336 + 1);
    v280 = v54;
    v55 = __ROR4__(v330, 2);
    v268 = __ROR4__(v267, 2);
    v56 = v253 + __ROL4__(v50, 5) + (v45 ^ v330 & (v268 ^ v45)) + v38 + 1518500249;
    v294 = _byteswap_ulong(*v336++);
    v57 = v268;
    v58 = v54 + __ROL4__(v56, 5) + (v268 ^ v50 & (v55 ^ v268)) + v45 + 1518500249;
    v59 = *(unsigned __int8 *)v336;
    v336 = (unsigned int *)((char *)v336 + 1);
    v60 = (*(unsigned __int8 *)v336 << 16) | (v59 << 24);
    v336 = (unsigned int *)((char *)v336 + 1);
    v61 = (*(unsigned __int8 *)v336 << 8) | v60;
    v336 = (unsigned int *)((char *)v336 + 1);
    v62 = *(unsigned __int8 *)v336 | v61;
    v336 = (unsigned int *)((char *)v336 + 1);
    v269 = __ROR4__(v50, 2);
    v206 = v62;
    v63 = v56 & (v269 ^ v55);
    v64 = __ROR4__(v56, 2);
    v65 = v294 + __ROL4__(v58, 5) + (v55 ^ v63) + v57 + 1518500249;
    v66 = *(unsigned __int8 *)v336;
    v336 = (unsigned int *)((char *)v336 + 1);
    v67 = (*(unsigned __int8 *)v336 << 16) | (v66 << 24);
    v336 = (unsigned int *)((char *)v336 + 1);
    v68 = (*(unsigned __int8 *)v336 << 8) | v67;
    v336 = (unsigned int *)((char *)v336 + 1);
    v69 = *(unsigned __int8 *)v336 | v68;
    v336 = (unsigned int *)((char *)v336 + 1);
    v186 = v69;
    v70 = v269 ^ v58 & (v64 ^ v269);
    v71 = __ROR4__(v58, 2);
    v72 = v206 + __ROL4__(v65, 5) + v70 + v55 + 1518500249;
    v73 = *(unsigned __int8 *)v336;
    v336 = (unsigned int *)((char *)v336 + 1);
    v74 = (*(unsigned __int8 *)v336 << 16) | (v73 << 24);
    v336 = (unsigned int *)((char *)v336 + 1);
    v75 = (*(unsigned __int8 *)v336 << 8) | v74;
    v336 = (unsigned int *)((char *)v336 + 1);
    v76 = *(unsigned __int8 *)v336;
    a2 = (unsigned int *)((char *)v336 + 1);
    v331 = v76 | v75;
    v229 = v64;
    v77 = v186 + __ROL4__(v72, 5) + (v64 ^ v65 & (v71 ^ v64)) + v269 + 1518500249;
    v219 = v71;
    v270 = __ROR4__(v65, 2);
    v78 = (v76 | v75) + __ROL4__(v77, 5) + (v71 ^ v72 & (v71 ^ v270));
    v79 = __ROR4__(v72, 2);
    v80 = v78 + v229 + 1518500249;
    v210 = __ROL4__(v224 ^ v306 ^ v262 ^ v206, 1);
    v81 = __ROR4__(v80, 2);
    v82 = v77 & (v79 ^ v270);
    v83 = __ROR4__(v77, 2);
    v84 = v210 + 1518500249 + v219 + __ROL4__(v80, 5) + (v82 ^ v270);
    v215 = __ROL4__(v214 ^ v234 ^ v257 ^ v186, 1);
    v220 = __ROL4__(v306 ^ v247 ^ v253 ^ v331, 1);
    v85 = v215 + 1518500249 + v270 + __ROL4__(v84, 5) + (v79 ^ (v83 ^ v79) & v80);
    v86 = v220 + 1518500249 + (v83 ^ v84 & (v81 ^ v83)) + __ROL4__(v85, 5) + v79;
    v225 = __ROL4__(v210 ^ v234 ^ v243 ^ v280, 1);
    v307 = __ROR4__(v84, 2);
    v87 = v225 + 1518500249 + (v81 ^ v85 & (v307 ^ v81)) + __ROL4__(v86, 5) + v83;
    v230 = __ROL4__(v215 ^ v247 ^ v195 ^ v294, 1);
    v271 = __ROR4__(v85, 2);
    v88 = v230 + 1859775393 + v81 + __ROL4__(v87, 5) + (v271 ^ v86 ^ v307);
    v248 = __ROR4__(v86, 2);
    v200 = __ROL4__(v220 ^ v243 ^ v239 ^ v206, 1);
    v89 = v87 ^ v248;
    v90 = __ROR4__(v87, 2);
    v91 = v200 + 1859775393 + v307 + __ROL4__(v88, 5) + (v89 ^ v271);
    v196 = __ROL4__(v225 ^ v195 ^ v262 ^ v186, 1);
    v92 = v88 ^ v90 ^ v248;
    v93 = __ROR4__(v88, 2);
    v94 = v196 + 1859775393 + v271 + __ROL4__(v91, 5) + v92;
    v235 = __ROL4__(v230 ^ v239 ^ v257 ^ v331, 1);
    v95 = v248 + __ROL4__(v94, 5) + (v91 ^ v93 ^ v90);
    v96 = __ROR4__(v91, 2);
    v308 = v95 + v235 + 1859775393;
    v240 = __ROL4__(v210 ^ v200 ^ v262 ^ v253, 1);
    v97 = v94 ^ v96 ^ v93;
    v98 = __ROR4__(v94, 2);
    v272 = v90 + __ROL4__(v308, 5) + v97 + v240 + 1859775393;
    v244 = __ROL4__(v215 ^ v196 ^ v257 ^ v280, 1);
    v99 = __ROR4__(v308, 2);
    v309 = v93 + __ROL4__(v272, 5) + (v308 ^ v98 ^ v96) + v244 + 1859775393;
    v249 = __ROL4__(v220 ^ v235 ^ v253 ^ v294, 1);
    v100 = __ROR4__(v272, 2);
    v273 = v96 + __ROL4__(v309, 5) + (v99 ^ v98 ^ v272) + v249 + 1859775393;
    v254 = __ROL4__(v225 ^ v240 ^ v280 ^ v206, 1);
    v101 = __ROR4__(v309, 2);
    v310 = v98 + __ROL4__(v273, 5) + (v99 ^ v309 ^ v100) + v254 + 1859775393;
    v258 = __ROL4__(v230 ^ v244 ^ v294 ^ v186, 1);
    v295 = v99 + __ROL4__(v310, 5) + (v273 ^ v101 ^ v100) + v258 + 1859775393;
    v102 = __ROR4__(v273, 2);
    v207 = __ROL4__(v200 ^ v249 ^ v206 ^ v331, 1);
    v103 = __ROR4__(v310, 2);
    v311 = v100 + __ROL4__(v295, 5) + (v310 ^ v102 ^ v101) + v207 + 1859775393;
    v187 = __ROL4__(v210 ^ v196 ^ v254 ^ v186, 1);
    v104 = __ROR4__(v295, 2);
    v296 = v101 + __ROL4__(v311, 5) + (v295 ^ v103 ^ v102) + v187 + 1859775393;
    v332 = __ROL4__(v215 ^ v235 ^ v258 ^ v331, 1);
    v105 = __ROR4__(v311, 2);
    v312 = v102 + __ROL4__(v296, 5) + (v311 ^ v104 ^ v103) + v332 + 1859775393;
    v211 = __ROL4__(v210 ^ v220 ^ v240 ^ v207, 1);
    v106 = __ROR4__(v296, 2);
    v297 = v103 + __ROL4__(v312, 5) + (v105 ^ v104 ^ v296) + v211 + 1859775393;
    v216 = __ROL4__(v215 ^ v225 ^ v244 ^ v187, 1);
    v107 = __ROR4__(v312, 2);
    v313 = v104 + __ROL4__(v297, 5) + (v105 ^ v312 ^ v106) + v216 + 1859775393;
    v221 = __ROL4__(v220 ^ v230 ^ v249 ^ v332, 1);
    v108 = __ROR4__(v297, 2);
    v281 = v105 + __ROL4__(v313, 5) + (v297 ^ v107 ^ v106) + v221 + 1859775393;
    v226 = __ROL4__(v211 ^ v225 ^ v200 ^ v254, 1);
    v109 = __ROR4__(v313, 2);
    v298 = v226 + 1859775393 + v106 + __ROL4__(v281, 5) + (v313 ^ v108 ^ v107);
    v231 = __ROL4__(v216 ^ v230 ^ v196 ^ v258, 1);
    v110 = __ROR4__(v281, 2);
    v314 = v107 + __ROL4__(v298, 5) + (v281 ^ v109 ^ v108) + v231 + 1859775393;
    v201 = __ROL4__(v221 ^ v200 ^ v235 ^ v207, 1);
    v282 = v108 + __ROL4__(v314, 5) + (v298 ^ v110 ^ v109) + v201 + 1859775393;
    v299 = __ROR4__(v298, 2);
    v263 = __ROL4__(v226 ^ v196 ^ v240 ^ v187, 1);
    v111 = __ROR4__(v314, 2);
    v315 = v109 + __ROL4__(v282, 5) + (v299 ^ v110 ^ v314) + v263 + 1859775393;
    v236 = __ROL4__(v231 ^ v235 ^ v244 ^ v332, 1);
    v112 = __ROR4__(v282, 2);
    v283 = v236 + 1859775393 + v110 + __ROL4__(v315, 5) + (v299 ^ v282 ^ v111);
    v241 = __ROL4__(v211 ^ v201 ^ v240 ^ v249, 1);
    v113 = __ROR4__(v315, 2);
    v300 = v241 + v299 + (v315 & v112 | v111 & (v315 | v112)) + __ROL4__(v283, 5) - 1894007588;
    v245 = __ROL4__(v216 ^ v263 ^ v244 ^ v254, 1);
    v274 = v245 + v111 + (v283 & v113 | v112 & (v283 | v113)) + __ROL4__(v300, 5) - 1894007588;
    v114 = __ROR4__(v283, 2);
    v250 = __ROL4__(v221 ^ v236 ^ v249 ^ v258, 1);
    v115 = v250 + v112 + (v300 & v114 | v113 & (v300 | v114));
    v116 = __ROR4__(v300, 2);
    v316 = v115 + __ROL4__(v274, 5) - 1894007588;
    v255 = __ROL4__(v226 ^ v241 ^ v254 ^ v207, 1);
    v117 = v255 + v113 + (v274 & v116 | v114 & (v274 | v116));
    v118 = __ROR4__(v274, 2);
    v301 = v117 + __ROL4__(v316, 5) - 1894007588;
    v259 = __ROL4__(v231 ^ v245 ^ v258 ^ v187, 1);
    v284 = __ROL4__(v301, 5) + v259 + v114 - 1894007588 + (v116 & (v118 | v316) | v118 & v316);
    v208 = __ROL4__(v201 ^ v250 ^ v207 ^ v332, 1);
    v119 = __ROR4__(v316, 2);
    v275 = v208 + v116 + (v301 & v119 | v118 & (v301 | v119)) + __ROL4__(v284, 5) - 1894007588;
    v120 = __ROR4__(v301, 2);
    v188 = __ROL4__(v211 ^ v263 ^ v255 ^ v187, 1);
    v121 = v188 + v118 + (v284 & v120 | v119 & (v284 | v120));
    v122 = __ROR4__(v284, 2);
    v302 = v121 + __ROL4__(v275, 5) - 1894007588;
    v333 = __ROL4__(v216 ^ v236 ^ v259 ^ v332, 1);
    v123 = v333 + v119 + (v275 & v122 | v120 & (v275 | v122));
    v124 = __ROR4__(v275, 2);
    v285 = v123 + __ROL4__(v302, 5) - 1894007588;
    v212 = __ROL4__(v211 ^ v221 ^ v241 ^ v208, 1);
    v125 = v212 + v120 + (v302 & v124 | v122 & (v302 | v124));
    v126 = __ROR4__(v302, 2);
    v317 = v125 + __ROL4__(v285, 5) - 1894007588;
    v217 = __ROL4__(v216 ^ v226 ^ v245 ^ v188, 1);
    v127 = v217 + v122 + (v285 & v126 | v124 & (v285 | v126));
    v128 = __ROR4__(v285, 2);
    v303 = v127 + __ROL4__(v317, 5) - 1894007588;
    v222 = __ROL4__(v221 ^ v231 ^ v250 ^ v333, 1);
    v286 = __ROL4__(v303, 5) + v222 + v124 - 1894007588 + (v126 & (v128 | v317) | v128 & v317);
    v227 = __ROL4__(v212 ^ v226 ^ v201 ^ v255, 1);
    v129 = __ROR4__(v317, 2);
    v130 = v227 + v126 + (v303 & v129 | v128 & (v303 | v129)) + __ROL4__(v286, 5) - 1894007588;
    v131 = __ROR4__(v303, 2);
    v318 = v130;
    v232 = __ROL4__(v217 ^ v231 ^ v263 ^ v259, 1);
    v132 = v232 + v128 + (v286 & v131 | v129 & (v286 | v131)) + __ROL4__(v130, 5) - 1894007588;
    v133 = __ROR4__(v286, 2);
    v276 = __ROL4__(v222 ^ v201 ^ v236 ^ v208, 1);
    v134 = v276 + v129 + (v318 & v133 | v131 & (v318 | v133));
    v135 = __ROR4__(v318, 2);
    v197 = v134 + __ROL4__(v132, 5) - 1894007588;
    v264 = __ROL4__(v227 ^ v263 ^ v241 ^ v188, 1);
    v136 = v264 + v131 + (v132 & v135 | v133 & (v132 | v135));
    v137 = __ROR4__(v132, 2);
    v202 = v136 + __ROL4__(v197, 5) - 1894007588;
    v237 = __ROL4__(v232 ^ v236 ^ v245 ^ v333, 1);
    v138 = v237 + v133 + (v197 & v137 | v135 & (v197 | v137)) + __ROL4__(v202, 5) - 1894007588;
    v198 = __ROR4__(v197, 2);
    v242 = __ROL4__(v212 ^ v276 ^ v241 ^ v250, 1);
    v139 = __ROL4__(v138, 5) + v242 + (v198 & v202 | v137 & (v198 | v202)) + v135 - 1894007588;
    v203 = __ROR4__(v202, 2);
    v246 = __ROL4__(v217 ^ v264 ^ v245 ^ v255, 1);
    v140 = v246 + v137 + (v138 & v203 | v198 & (v138 | v203)) + __ROL4__(v139, 5) - 1894007588;
    v251 = __ROL4__(v222 ^ v237 ^ v250 ^ v259, 1);
    v319 = __ROR4__(v138, 2);
    v141 = v139 & v319 | v203 & (v139 | v319);
    v142 = __ROR4__(v139, 2);
    v143 = v251 + v198 + v141 + __ROL4__(v140, 5) - 1894007588;
    v256 = __ROL4__(v227 ^ v242 ^ v255 ^ v208, 1);
    v144 = v140 & v142 | v319 & (v140 | v142);
    v145 = __ROR4__(v140, 2);
    v260 = __ROL4__(v232 ^ v246 ^ v259 ^ v188, 1);
    v146 = v256 + v203 + v144 - 1894007588 + __ROL4__(v143, 5);
    v147 = v260 + (v143 ^ v145 ^ v142);
    v304 = v142;
    v287 = v145;
    v148 = __ROR4__(v143, 2);
    v149 = v147 + v319 + __ROL4__(v146, 5) - 899497514;
    v209 = __ROL4__(v276 ^ v251 ^ v208 ^ v333, 1);
    v150 = v209 + (v146 ^ v148 ^ v145) + v304 + __ROL4__(v149, 5) - 899497514;
    v320 = v148;
    v151 = __ROR4__(v146, 2);
    v189 = __ROL4__(v212 ^ v264 ^ v256 ^ v188, 1);
    v152 = v149;
    v153 = __ROR4__(v149, 2);
    v154 = v189 + (v151 ^ v148 ^ v152) + v287 + __ROL4__(v150, 5) - 899497514;
    v334 = __ROL4__(v217 ^ v237 ^ v260 ^ v333, 1);
    v155 = v334 + (v151 ^ v150 ^ v153) - 899497514;
    v156 = __ROR4__(v150, 2);
    v321 = v155 + v320 + __ROL4__(v154, 5);
    v305 = __ROL4__(v212 ^ v222 ^ v242 ^ v209, 1);
    v157 = v305 + (v154 ^ v156 ^ v153) - 899497514;
    v158 = __ROR4__(v154, 2);
    v288 = v157 + v151 + __ROL4__(v321, 5);
    v218 = __ROL4__(v217 ^ v227 ^ v246 ^ v189, 1);
    v159 = __ROR4__(v321, 2);
    v322 = v153 - 899497514 + (v321 ^ v158 ^ v156) + v218 + __ROL4__(v288, 5);
    v223 = __ROL4__(v222 ^ v232 ^ v251 ^ v334, 1);
    v160 = __ROR4__(v288, 2);
    v289 = v223 + (v288 ^ v159 ^ v158) - 899497514 + v156 + __ROL4__(v322, 5);
    v228 = __ROL4__(v305 ^ v227 ^ v276 ^ v256, 1);
    v161 = __ROR4__(v322, 2);
    v323 = v228 + (v322 ^ v160 ^ v159) - 899497514 + __ROL4__(v289, 5) + v158;
    v233 = __ROL4__(v218 ^ v232 ^ v264 ^ v260, 1);
    v162 = __ROR4__(v289, 2);
    v290 = v159 + __ROL4__(v323, 5) + v233 + (v161 ^ v160 ^ v289) - 899497514;
    v213 = __ROL4__(v223 ^ v276 ^ v237 ^ v209, 1);
    v163 = v213 + (v161 ^ v323 ^ v162) - 899497514 + __ROL4__(v290, 5) + v160;
    v324 = __ROR4__(v323, 2);
    v164 = v161 + __ROL4__(v163, 5);
    v199 = __ROL4__(v228 ^ v264 ^ v242 ^ v189, 1);
    v165 = __ROR4__(v290, 2);
    v277 = v164 + v199 + (v290 ^ v324 ^ v162) - 899497514;
    v238 = __ROL4__(v233 ^ v237 ^ v246 ^ v334, 1);
    v204 = v162 - 899497514 + __ROL4__(v277, 5) + v238 + (v163 ^ v165 ^ v324);
    v166 = __ROL4__(v305 ^ v213 ^ v242 ^ v251, 1);
    v265 = __ROR4__(v163, 2);
    v167 = v166 + (v277 ^ v265 ^ v165) - 899497514 + __ROL4__(v204, 5) + v324;
    v278 = __ROR4__(v277, 2);
    v168 = (v204 ^ v278 ^ v265) - 899497514;
    v205 = __ROR4__(v204, 2);
    v169 = v165 + __ROL4__(v167, 5);
    v170 = __ROL4__(v218 ^ v199 ^ v246 ^ v256, 1);
    v171 = __ROL4__(v223 ^ v238 ^ v251 ^ v260, 1);
    v291 = v169 + v170 + v168;
    v172 = v278 ^ v167;
    v325 = __ROR4__(v167, 2);
    v173 = v228 ^ v166 ^ v256 ^ v209;
    v174 = v265 + __ROL4__(v291, 5) - 899497514 + v171 + (v205 ^ v172);
    v175 = __ROL4__(v173, 1);
    v252 = v171;
    v279 = v278 + __ROL4__(v174, 5) - 899497514 + v175 + (v205 ^ v291 ^ v325);
    v292 = __ROR4__(v291, 2);
    v176 = __ROL4__(v233 ^ v170 ^ v260 ^ v189, 1);
    v261 = v176 + (v174 ^ v292 ^ v325) - 899497514 + v205 + __ROL4__(v279, 5);
    v266 = __ROR4__(v174, 2);
    v177 = (v279 ^ v266 ^ v292) - 899497514 + v325 + __ROL4__(v261, 5) + __ROL4__(v213 ^ v252 ^ v209 ^ v334, 1);
    v178 = v292 + __ROL4__(v305 ^ v199 ^ v175 ^ v189, 1) + __ROL4__(v177, 5);
    v179 = __ROR4__(v261, 2);
    v180 = v238 ^ v176 ^ v334;
    v181 = __ROR4__(v279, 2);
    v182 = v178 + (v261 ^ v266 ^ v181) - 899497514;
    result[1] += v182;
    result[4] += v181;
    v335 = __ROL4__(v218 ^ v180, 1);
    v183 = v177 ^ v179 ^ v181;
    v5 = result[2] + __ROR4__(v177, 2);
    *result += v266 + __ROL4__(v182, 5) + v335 - 899497514 + v183;
    v326 = *result;
    v190 = result[1];
    v184 = v179 + result[3];
    v185 = a3-- == 1;
    result[2] = v5;
    result[3] = v184;
    if ( v185 )
      break;
    v4 = v184;
  }
  return result;
}
