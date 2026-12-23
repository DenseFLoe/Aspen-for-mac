int __stdcall sub_10262550(int a1)
{
  int v1; // esi
  _DWORD *v2; // eax
  wint_t *v3; // eax
  wint_t *v4; // ebx
  int v5; // ecx
  wint_t v6; // si
  wint_t v7; // di
  int j; // [esp+10h] [ebp-191Ch]
  unsigned int v10; // [esp+14h] [ebp-1918h]
  wint_t *Block; // [esp+18h] [ebp-1914h]
  _DWORD *i; // [esp+1Ch] [ebp-1910h]
  int v13; // [esp+20h] [ebp-190Ch]
  int v14; // [esp+24h] [ebp-1908h]
  _DWORD v15[7]; // [esp+28h] [ebp-1904h] BYREF
  __int16 v16; // [esp+44h] [ebp-18E8h]
  _BYTE v17[226]; // [esp+46h] [ebp-18E6h] BYREF
  int v18; // [esp+128h] [ebp-1804h]
  int v19; // [esp+12Ch] [ebp-1800h]
  _DWORD v20[5]; // [esp+130h] [ebp-17FCh] BYREF
  __int16 v21; // [esp+144h] [ebp-17E8h]
  _BYTE v22[226]; // [esp+146h] [ebp-17E6h] BYREF
  int v23; // [esp+228h] [ebp-1704h]
  int v24; // [esp+22Ch] [ebp-1700h]
  _DWORD v25[5]; // [esp+230h] [ebp-16FCh] BYREF
  __int16 v26; // [esp+244h] [ebp-16E8h]
  _BYTE v27[226]; // [esp+246h] [ebp-16E6h] BYREF
  int v28; // [esp+328h] [ebp-1604h]
  int v29; // [esp+32Ch] [ebp-1600h]
  int v30; // [esp+330h] [ebp-15FCh]
  int v31; // [esp+334h] [ebp-15F8h]
  int v32; // [esp+338h] [ebp-15F4h]
  int v33; // [esp+33Ch] [ebp-15F0h]
  int v34; // [esp+340h] [ebp-15ECh]
  __int16 v35; // [esp+344h] [ebp-15E8h]
  _BYTE v36[226]; // [esp+346h] [ebp-15E6h] BYREF
  int v37; // [esp+428h] [ebp-1504h]
  int v38; // [esp+42Ch] [ebp-1500h]
  int v39; // [esp+430h] [ebp-14FCh]
  int v40; // [esp+434h] [ebp-14F8h]
  int v41; // [esp+438h] [ebp-14F4h]
  int v42; // [esp+43Ch] [ebp-14F0h]
  int v43; // [esp+440h] [ebp-14ECh]
  __int16 v44; // [esp+444h] [ebp-14E8h]
  _BYTE v45[226]; // [esp+446h] [ebp-14E6h] BYREF
  int v46; // [esp+528h] [ebp-1404h]
  int v47; // [esp+52Ch] [ebp-1400h]
  int v48; // [esp+530h] [ebp-13FCh]
  int v49; // [esp+534h] [ebp-13F8h]
  int v50; // [esp+538h] [ebp-13F4h]
  int v51; // [esp+53Ch] [ebp-13F0h]
  int v52; // [esp+540h] [ebp-13ECh]
  __int16 v53; // [esp+544h] [ebp-13E8h]
  _BYTE v54[226]; // [esp+546h] [ebp-13E6h] BYREF
  int v55; // [esp+628h] [ebp-1304h]
  int v56; // [esp+62Ch] [ebp-1300h]
  _DWORD v57[5]; // [esp+630h] [ebp-12FCh] BYREF
  __int16 v58; // [esp+644h] [ebp-12E8h]
  _BYTE v59[226]; // [esp+646h] [ebp-12E6h] BYREF
  int v60; // [esp+728h] [ebp-1204h]
  int v61; // [esp+72Ch] [ebp-1200h]
  _DWORD v62[5]; // [esp+730h] [ebp-11FCh] BYREF
  __int16 v63; // [esp+744h] [ebp-11E8h]
  _BYTE v64[226]; // [esp+746h] [ebp-11E6h] BYREF
  int v65; // [esp+828h] [ebp-1104h]
  int v66; // [esp+82Ch] [ebp-1100h]
  _DWORD v67[5]; // [esp+830h] [ebp-10FCh] BYREF
  __int16 v68; // [esp+844h] [ebp-10E8h]
  _BYTE v69[226]; // [esp+846h] [ebp-10E6h] BYREF
  int v70; // [esp+928h] [ebp-1004h]
  int v71; // [esp+92Ch] [ebp-1000h]
  int v72; // [esp+930h] [ebp-FFCh]
  int v73; // [esp+934h] [ebp-FF8h]
  int v74; // [esp+938h] [ebp-FF4h]
  int v75; // [esp+93Ch] [ebp-FF0h]
  int v76; // [esp+940h] [ebp-FECh]
  __int16 v77; // [esp+944h] [ebp-FE8h]
  _BYTE v78[226]; // [esp+946h] [ebp-FE6h] BYREF
  int v79; // [esp+A28h] [ebp-F04h]
  int v80; // [esp+A2Ch] [ebp-F00h]
  int v81; // [esp+A30h] [ebp-EFCh]
  int v82; // [esp+A34h] [ebp-EF8h]
  int v83; // [esp+A38h] [ebp-EF4h]
  int v84; // [esp+A3Ch] [ebp-EF0h]
  int v85; // [esp+A40h] [ebp-EECh]
  __int16 v86; // [esp+A44h] [ebp-EE8h]
  _BYTE v87[226]; // [esp+A46h] [ebp-EE6h] BYREF
  int v88; // [esp+B28h] [ebp-E04h]
  int v89; // [esp+B2Ch] [ebp-E00h]
  int v90; // [esp+B30h] [ebp-DFCh]
  int v91; // [esp+B34h] [ebp-DF8h]
  int v92; // [esp+B38h] [ebp-DF4h]
  int v93; // [esp+B3Ch] [ebp-DF0h]
  int v94; // [esp+B40h] [ebp-DECh]
  __int16 v95; // [esp+B44h] [ebp-DE8h]
  _BYTE v96[226]; // [esp+B46h] [ebp-DE6h] BYREF
  int v97; // [esp+C28h] [ebp-D04h]
  int v98; // [esp+C2Ch] [ebp-D00h]
  int v99; // [esp+C30h] [ebp-CFCh]
  int v100; // [esp+C34h] [ebp-CF8h]
  int v101; // [esp+C38h] [ebp-CF4h]
  int v102; // [esp+C3Ch] [ebp-CF0h]
  int v103; // [esp+C40h] [ebp-CECh]
  __int16 v104; // [esp+C44h] [ebp-CE8h]
  _BYTE v105[226]; // [esp+C46h] [ebp-CE6h] BYREF
  int v106; // [esp+D28h] [ebp-C04h]
  int v107; // [esp+D2Ch] [ebp-C00h]
  int v108; // [esp+D30h] [ebp-BFCh]
  int v109; // [esp+D34h] [ebp-BF8h]
  int v110; // [esp+D38h] [ebp-BF4h]
  int v111; // [esp+D3Ch] [ebp-BF0h]
  int v112; // [esp+D40h] [ebp-BECh]
  __int16 v113; // [esp+D44h] [ebp-BE8h]
  _BYTE v114[226]; // [esp+D46h] [ebp-BE6h] BYREF
  int v115; // [esp+E28h] [ebp-B04h]
  int v116; // [esp+E2Ch] [ebp-B00h]
  int v117; // [esp+E30h] [ebp-AFCh]
  int v118; // [esp+E34h] [ebp-AF8h]
  int v119; // [esp+E38h] [ebp-AF4h]
  int v120; // [esp+E3Ch] [ebp-AF0h]
  int v121; // [esp+E40h] [ebp-AECh]
  __int16 v122; // [esp+E44h] [ebp-AE8h]
  _BYTE v123[226]; // [esp+E46h] [ebp-AE6h] BYREF
  int v124; // [esp+F28h] [ebp-A04h]
  int v125; // [esp+F2Ch] [ebp-A00h]
  int v126; // [esp+F30h] [ebp-9FCh]
  int v127; // [esp+F34h] [ebp-9F8h]
  int v128; // [esp+F38h] [ebp-9F4h]
  int v129; // [esp+F3Ch] [ebp-9F0h]
  int v130; // [esp+F40h] [ebp-9ECh]
  __int16 v131; // [esp+F44h] [ebp-9E8h]
  _BYTE v132[226]; // [esp+F46h] [ebp-9E6h] BYREF
  int v133; // [esp+1028h] [ebp-904h]
  int v134; // [esp+102Ch] [ebp-900h]
  int v135; // [esp+1030h] [ebp-8FCh]
  int v136; // [esp+1034h] [ebp-8F8h]
  int v137; // [esp+1038h] [ebp-8F4h]
  int v138; // [esp+103Ch] [ebp-8F0h]
  int v139; // [esp+1040h] [ebp-8ECh]
  __int16 v140; // [esp+1044h] [ebp-8E8h]
  _BYTE v141[226]; // [esp+1046h] [ebp-8E6h] BYREF
  int v142; // [esp+1128h] [ebp-804h]
  int v143; // [esp+112Ch] [ebp-800h]
  int v144; // [esp+1130h] [ebp-7FCh]
  int v145; // [esp+1134h] [ebp-7F8h]
  int v146; // [esp+1138h] [ebp-7F4h]
  int v147; // [esp+113Ch] [ebp-7F0h]
  int v148; // [esp+1140h] [ebp-7ECh]
  __int16 v149; // [esp+1144h] [ebp-7E8h]
  _BYTE v150[226]; // [esp+1146h] [ebp-7E6h] BYREF
  int v151; // [esp+1228h] [ebp-704h]
  int v152; // [esp+122Ch] [ebp-700h]
  int v153; // [esp+1230h] [ebp-6FCh]
  int v154; // [esp+1234h] [ebp-6F8h]
  int v155; // [esp+1238h] [ebp-6F4h]
  int v156; // [esp+123Ch] [ebp-6F0h]
  int v157; // [esp+1240h] [ebp-6ECh]
  __int16 v158; // [esp+1244h] [ebp-6E8h]
  _BYTE v159[226]; // [esp+1246h] [ebp-6E6h] BYREF
  int v160; // [esp+1328h] [ebp-604h]
  int v161; // [esp+132Ch] [ebp-600h]
  int v162; // [esp+1330h] [ebp-5FCh]
  _DWORD v163[4]; // [esp+1334h] [ebp-5F8h] BYREF
  __int16 v164; // [esp+1344h] [ebp-5E8h]
  _BYTE v165[226]; // [esp+1346h] [ebp-5E6h] BYREF
  int v166; // [esp+1428h] [ebp-504h]
  int v167; // [esp+142Ch] [ebp-500h]
  _DWORD v168[5]; // [esp+1430h] [ebp-4FCh] BYREF
  __int16 v169; // [esp+1444h] [ebp-4E8h]
  _BYTE v170[226]; // [esp+1446h] [ebp-4E6h] BYREF
  int v171; // [esp+1528h] [ebp-404h]
  int v172; // [esp+152Ch] [ebp-400h]
  int v173; // [esp+1530h] [ebp-3FCh]
  int v174; // [esp+1534h] [ebp-3F8h]
  __int16 v175; // [esp+1538h] [ebp-3F4h]
  _BYTE v176[238]; // [esp+153Ah] [ebp-3F2h] BYREF
  int v177; // [esp+1628h] [ebp-304h]
  int v178; // [esp+162Ch] [ebp-300h]
  int v179; // [esp+1630h] [ebp-2FCh]
  int v180; // [esp+1634h] [ebp-2F8h]
  int v181; // [esp+1638h] [ebp-2F4h]
  int v182; // [esp+163Ch] [ebp-2F0h]
  __int16 v183; // [esp+1640h] [ebp-2ECh]
  _BYTE v184[230]; // [esp+1642h] [ebp-2EAh] BYREF
  int v185; // [esp+1728h] [ebp-204h]
  int v186; // [esp+172Ch] [ebp-200h]
  int v187; // [esp+1730h] [ebp-1FCh]
  __int16 v188; // [esp+1734h] [ebp-1F8h]
  _BYTE v189[242]; // [esp+1736h] [ebp-1F6h] BYREF
  int v190; // [esp+1828h] [ebp-104h]
  int v191; // [esp+182Ch] [ebp-100h]
  int v192; // [esp+1830h] [ebp-FCh]
  int v193; // [esp+1834h] [ebp-F8h]
  __int16 v194; // [esp+1838h] [ebp-F4h]
  _BYTE v195[238]; // [esp+183Ah] [ebp-F2h] BYREF

  v1 = a1;
  v15[0] = -464722794;
  v15[1] = -12128274;
  v15[2] = -12144012;
  v15[3] = -12142984;
  v15[4] = -12141972;
  v15[5] = -12140959;
  v15[6] = 541131602;
  v16 = 17927;
  memset(v17, 0, sizeof(v17));
  v18 = -464722794;
  v19 = 155643886;
  qmemcpy(v20, "tDF\tx@F\tlLF\taHF\t", 16);
  v20[4] = 155255634;
  v21 = -20239;
  memset(v22, 0, sizeof(v22));
  v23 = -464722794;
  v24 = 155643886;
  qmemcpy(v25, "tDF\tx@F\tlLF,", 12);
  v25[3] = -1907996575;
  v25[4] = 155255634;
  v26 = -20239;
  memset(v27, 0, sizeof(v27));
  v28 = -464722794;
  v29 = 541519854;
  v30 = 541486452;
  v31 = 541485432;
  v32 = 541519980;
  v33 = 541483361;
  v34 = 541131602;
  v35 = -26152;
  memset(v36, 0, sizeof(v36));
  v37 = -464722794;
  v38 = 2135355374;
  v39 = -1505333900;
  v40 = -1505347976;
  v41 = -1253689492;
  v42 = -1505345951;
  v43 = -1505688750;
  v44 = -26274;
  memset(v45, 0, sizeof(v45));
  v46 = -464722794;
  v47 = 2135355374;
  v48 = -1505333900;
  v49 = -1505347976;
  v50 = -1253689492;
  v51 = -1505345951;
  v52 = -1505688750;
  v53 = -26274;
  memset(v54, 0, sizeof(v54));
  v55 = -464722794;
  v56 = 541519854;
  qmemcpy(v57, "tmF xiF?leF\t", 12);
  v57[3] = 2101775969;
  v57[4] = 541131602;
  v58 = -26127;
  memset(v59, 0, sizeof(v59));
  v60 = -464722794;
  v61 = 541519854;
  qmemcpy(v62, "tmF xiF lLF a>F ", 16);
  v62[4] = 155255634;
  v63 = 18136;
  memset(v64, 0, sizeof(v64));
  v65 = -464722794;
  v66 = -12128274;
  qmemcpy(v67, "t;F?xiF ", 8);
  v67[2] = -12163732;
  v67[3] = 1061566305;
  v67[4] = 541131602;
  v68 = -26152;
  memset(v69, 0, sizeof(v69));
  v70 = -464722794;
  v71 = -1907953682;
  v72 = -12129420;
  v73 = 541485432;
  v74 = 809929324;
  v75 = -1253685151;
  v76 = 541131602;
  v77 = -20264;
  memset(v78, 0, sizeof(v78));
  v79 = -464722794;
  v80 = -616108050;
  v81 = -1253670284;
  v82 = 1917236856;
  v83 = -1253677716;
  v84 = -1907996575;
  v85 = 155255634;
  v86 = -13433;
  memset(v87, 0, sizeof(v87));
  v88 = -464722794;
  v89 = 1984360430;
  v90 = -1018776972;
  v91 = -616134024;
  v92 = -616121748;
  v93 = -12174239;
  v94 = 541131602;
  v95 = 31448;
  memset(v96, 0, sizeof(v96));
  v97 = -464722794;
  v98 = 2135355374;
  v99 = -1505336972;
  v100 = -1505347976;
  v101 = 742799212;
  v102 = 742800993;
  v103 = -1505688750;
  v104 = -27298;
  memset(v105, 0, sizeof(v105));
  v106 = -464722794;
  v107 = 1061613550;
  v108 = 1061565044;
  v109 = -1018807432;
  v110 = 809928300;
  v111 = -1505299359;
  v112 = 541131602;
  v113 = -30248;
  memset(v114, 0, sizeof(v114));
  v115 = -464722794;
  v116 = 2135355374;
  v117 = -12144012;
  v118 = 2135340664;
  v119 = 1917204332;
  v120 = -1018804127;
  v121 = 541131602;
  v122 = -26152;
  memset(v123, 0, sizeof(v123));
  v124 = -464722794;
  v125 = 541519854;
  v126 = -1018794636;
  v127 = 541485432;
  v128 = 541493868;
  v129 = 541497953;
  v130 = 541131602;
  v131 = -26152;
  memset(v132, 0, sizeof(v132));
  v133 = -464722794;
  v134 = 541519854;
  v135 = -1018794636;
  v136 = 541485432;
  v137 = 541493868;
  v138 = 541497953;
  v139 = 541131602;
  v140 = 18136;
  memset(v141, 0, sizeof(v141));
  v142 = -464722794;
  v143 = 1917251566;
  v144 = 2135321972;
  v145 = 541485432;
  v146 = 541473388;
  v147 = 541517665;
  v148 = 541131602;
  v149 = -26152;
  memset(v150, 0, sizeof(v150));
  v151 = -464722794;
  v152 = 2135355374;
  v153 = 541486452;
  v154 = -616154248;
  v155 = -1018788244;
  v156 = 742838113;
  v157 = 541131602;
  v158 = -26152;
  memset(v159, 0, sizeof(v159));
  v160 = -464722794;
  v161 = 541519854;
  v162 = -1018805132;
  qmemcpy(v163, "xvF?l:F?a7F?", 12);
  v163[3] = 541131602;
  v164 = -14632;
  memset(v165, 0, sizeof(v165));
  v166 = -464722794;
  v167 = 155643886;
  qmemcpy(v168, "tDF\tx@F\tlLF,aHF\t", 16);
  v168[4] = 155255634;
  v169 = -20239;
  memset(v170, 0, sizeof(v170));
  v171 = -463936541;
  v172 = 541519854;
  v173 = 541486452;
  v174 = 541521784;
  v175 = 25901;
  memset(v176, 0, sizeof(v176));
  v177 = -465509238;
  v178 = 541519854;
  v179 = 541520756;
  v180 = -1102681626;
  v181 = 551052652;
  v182 = 541523809;
  v183 = -25140;
  memset(v184, 0, sizeof(v184));
  v185 = -463674377;
  v186 = 1061613550;
  v187 = 1061614452;
  v188 = 27110;
  memset(v189, 0, sizeof(v189));
  v190 = -463936541;
  v191 = 541519854;
  v192 = 2017866612;
  v193 = 541521784;
  v194 = -29966;
  memset(v195, 0, sizeof(v195));
  if ( a1 == 0 )
    return 1;
  v2 = v15;
  v13 = 0;
  for ( i = v15; ; i += 64 )
  {
    v3 = (wint_t *)sub_1027C230(v2, 0, 0, 0);
    v4 = v3;
    Block = v3;
    if ( v3 == nullptr )
      return 0;
    v10 = sub_1027AFE0(v3);
    v14 = 0;
    if ( v10 == 0 )
    {
LABEL_11:
      sub_1027BC80(Block);
      return 1;
    }
    v5 = v1 - (_DWORD)v4;
    for ( j = v1 - (_DWORD)v4; ; v5 = j )
    {
      v6 = *(wint_t *)((char *)v4 + v5);
      v7 = towupper(*v4++);
      if ( v7 != towupper(v6) )
        break;
      if ( ++v14 >= v10 )
        goto LABEL_11;
    }
    sub_1027BC80(Block);
    v2 = i + 64;
    if ( ++v13 >= 25 )
      return 0;
    v1 = a1;
  }
}
