int __cdecl sub_1002CA63(char *a1, int a2, char *Str1, char *a4, char *a5, int a6)
{
  _DWORD *v6; // esi
  int v7; // ebx
  _BYTE *v8; // ebp
  int v9; // eax
  int v10; // eax
  char *v11; // eax
  _BYTE *v12; // eax
  char *v13; // esi
  char *v14; // eax
  char *v15; // ebp
  _BYTE *v16; // esi
  bool v17; // zf
  char *v18; // eax
  char *v20; // eax
  char *v21; // eax
  char *i; // esi
  char *v23; // eax
  char *v24; // eax
  char *j; // esi
  char *v26; // eax
  char *v27; // eax
  char *k; // esi
  char *v29; // eax
  char *v30; // eax
  char *m; // esi
  size_t v32; // eax
  int v33; // edx
  int v34; // edx
  int v35; // edx
  int v36; // edx
  int v37; // edx
  int v38; // edx
  int v39; // edx
  int v40; // edx
  int v41; // edx
  __int64 v42; // rax
  __int64 v43; // rax
  int v44; // eax
  char *v46; // [esp+18h] [ebp-A77Ch]
  char v47[12]; // [esp+1Ch] [ebp-A778h] BYREF
  char v48[12]; // [esp+28h] [ebp-A76Ch] BYREF
  char v49[12]; // [esp+34h] [ebp-A760h] BYREF
  char v50[12]; // [esp+40h] [ebp-A754h] BYREF
  char v51[12]; // [esp+4Ch] [ebp-A748h] BYREF
  char v52[12]; // [esp+58h] [ebp-A73Ch] BYREF
  char v53[12]; // [esp+64h] [ebp-A730h] BYREF
  char v54[12]; // [esp+70h] [ebp-A724h] BYREF
  char v55[12]; // [esp+7Ch] [ebp-A718h] BYREF
  char Buffer[12]; // [esp+88h] [ebp-A70Ch] BYREF
  char v57[12]; // [esp+94h] [ebp-A700h] BYREF
  char v58[12]; // [esp+A0h] [ebp-A6F4h] BYREF
  char v59[12]; // [esp+ACh] [ebp-A6E8h] BYREF
  char v60[12]; // [esp+B8h] [ebp-A6DCh] BYREF
  _BYTE v61[12]; // [esp+C4h] [ebp-A6D0h] BYREF
  _BYTE v62[12]; // [esp+D0h] [ebp-A6C4h] BYREF
  _BYTE v63[12]; // [esp+DCh] [ebp-A6B8h] BYREF
  _BYTE v64[12]; // [esp+E8h] [ebp-A6ACh] BYREF
  _BYTE v65[12]; // [esp+F4h] [ebp-A6A0h] BYREF
  char Str[12]; // [esp+100h] [ebp-A694h] BYREF
  char v67[12]; // [esp+10Ch] [ebp-A688h] BYREF
  char v68[12]; // [esp+118h] [ebp-A67Ch] BYREF
  _BYTE v69[12]; // [esp+124h] [ebp-A670h] BYREF
  char v70[12]; // [esp+130h] [ebp-A664h] BYREF
  char v71[12]; // [esp+13Ch] [ebp-A658h] BYREF
  _BYTE v72[12]; // [esp+148h] [ebp-A64Ch] BYREF
  _BYTE v73[12]; // [esp+154h] [ebp-A640h] BYREF
  _BYTE v74[12]; // [esp+160h] [ebp-A634h] BYREF
  _BYTE v75[12]; // [esp+16Ch] [ebp-A628h] BYREF
  _BYTE v76[12]; // [esp+178h] [ebp-A61Ch] BYREF
  _BYTE v77[12]; // [esp+184h] [ebp-A610h] BYREF
  _BYTE v78[12]; // [esp+190h] [ebp-A604h] BYREF
  _BYTE v79[12]; // [esp+19Ch] [ebp-A5F8h] BYREF
  _BYTE v80[12]; // [esp+1A8h] [ebp-A5ECh] BYREF
  _BYTE v81[12]; // [esp+1B4h] [ebp-A5E0h] BYREF
  int v82[6]; // [esp+1C0h] [ebp-A5D4h] BYREF
  char v83[24]; // [esp+1D8h] [ebp-A5BCh] BYREF
  _BYTE v84[24]; // [esp+1F0h] [ebp-A5A4h] BYREF
  char v85[12]; // [esp+208h] [ebp-A58Ch] BYREF
  char v86[12]; // [esp+214h] [ebp-A580h] BYREF
  char v87[12]; // [esp+220h] [ebp-A574h] BYREF
  char v88[12]; // [esp+22Ch] [ebp-A568h] BYREF
  char v89[12]; // [esp+238h] [ebp-A55Ch] BYREF
  _BYTE *v90; // [esp+244h] [ebp-A550h]
  char v91[12]; // [esp+248h] [ebp-A54Ch] BYREF
  char v92[12]; // [esp+254h] [ebp-A540h] BYREF
  char v93[12]; // [esp+260h] [ebp-A534h] BYREF
  char v94[12]; // [esp+26Ch] [ebp-A528h] BYREF
  _DWORD v95[3]; // [esp+278h] [ebp-A51Ch] BYREF
  char v96[12]; // [esp+284h] [ebp-A510h] BYREF
  char v97[12]; // [esp+290h] [ebp-A504h] BYREF
  _BYTE v98[12]; // [esp+29Ch] [ebp-A4F8h] BYREF
  char v99[12]; // [esp+2A8h] [ebp-A4ECh] BYREF
  char v100[12]; // [esp+2B4h] [ebp-A4E0h] BYREF
  char v101[12]; // [esp+2C0h] [ebp-A4D4h] BYREF
  char v102[12]; // [esp+2CCh] [ebp-A4C8h] BYREF
  char v103[12]; // [esp+2D8h] [ebp-A4BCh] BYREF
  char v104[12]; // [esp+2E4h] [ebp-A4B0h] BYREF
  char v105[12]; // [esp+2F0h] [ebp-A4A4h] BYREF
  _BYTE v106[12]; // [esp+2FCh] [ebp-A498h] BYREF
  char v107[12]; // [esp+308h] [ebp-A48Ch] BYREF
  char String[12]; // [esp+314h] [ebp-A480h] BYREF
  char v109[12]; // [esp+320h] [ebp-A474h] BYREF
  char v110[12]; // [esp+32Ch] [ebp-A468h] BYREF
  char v111[12]; // [esp+338h] [ebp-A45Ch] BYREF
  _BYTE v112[12]; // [esp+344h] [ebp-A450h] BYREF
  _BYTE v113[12]; // [esp+350h] [ebp-A444h] BYREF
  _BYTE v114[12]; // [esp+35Ch] [ebp-A438h] BYREF
  _BYTE v115[12]; // [esp+368h] [ebp-A42Ch] BYREF
  char v116[24]; // [esp+374h] [ebp-A420h] BYREF
  char v117[24]; // [esp+38Ch] [ebp-A408h] BYREF
  int v118[6]; // [esp+3A4h] [ebp-A3F0h] BYREF
  int v119[6]; // [esp+3BCh] [ebp-A3D8h] BYREF
  char Source[76]; // [esp+3D4h] [ebp-A3C0h] BYREF
  char v121[200]; // [esp+420h] [ebp-A374h] BYREF
  char v122[200]; // [esp+4E8h] [ebp-A2ACh] BYREF
  int Src; // [esp+5B0h] [ebp-A1E4h] BYREF
  char Destination[64]; // [esp+5B4h] [ebp-A1E0h] BYREF
  char v125[64]; // [esp+5F4h] [ebp-A1A0h] BYREF
  int v126; // [esp+634h] [ebp-A160h]
  int v127; // [esp+638h] [ebp-A15Ch]
  int v128; // [esp+63Ch] [ebp-A158h]
  int v129; // [esp+640h] [ebp-A154h]
  int v130; // [esp+644h] [ebp-A150h]
  int v131; // [esp+648h] [ebp-A14Ch]
  int v132; // [esp+64Ch] [ebp-A148h]
  int v133; // [esp+650h] [ebp-A144h]
  int v134; // [esp+654h] [ebp-A140h]
  int v135; // [esp+658h] [ebp-A13Ch]
  int v136; // [esp+65Ch] [ebp-A138h]
  int v137; // [esp+660h] [ebp-A134h]
  int v138; // [esp+664h] [ebp-A130h]
  int v139; // [esp+668h] [ebp-A12Ch]
  int v140; // [esp+66Ch] [ebp-A128h]
  int v141; // [esp+670h] [ebp-A124h]
  _BYTE v142[150]; // [esp+674h] [ebp-A120h] BYREF
  int v143; // [esp+70Ah] [ebp-A08Ah]
  int v144; // [esp+70Eh] [ebp-A086h]
  _BYTE v145[99]; // [esp+712h] [ebp-A082h] BYREF
  _DWORD v146[59]; // [esp+775h] [ebp-A01Fh] BYREF
  int v147; // [esp+861h] [ebp-9F33h]
  int v148; // [esp+865h] [ebp-9F2Fh]
  int v149; // [esp+869h] [ebp-9F2Bh]
  int v150; // [esp+86Dh] [ebp-9F27h]
  int v151; // [esp+871h] [ebp-9F23h]
  int v152; // [esp+875h] [ebp-9F1Fh]
  int v153; // [esp+879h] [ebp-9F1Bh]
  int v154; // [esp+87Dh] [ebp-9F17h]
  int v155; // [esp+881h] [ebp-9F13h]
  int v156; // [esp+885h] [ebp-9F0Fh]
  int v157; // [esp+88Ch] [ebp-9F08h] BYREF
  _BYTE v158[64]; // [esp+890h] [ebp-9F04h] BYREF
  _BYTE v159[64]; // [esp+8D0h] [ebp-9EC4h] BYREF
  int v160; // [esp+910h] [ebp-9E84h]
  int v161; // [esp+914h] [ebp-9E80h]
  int v162; // [esp+918h] [ebp-9E7Ch]
  int v163; // [esp+91Ch] [ebp-9E78h]
  int v164; // [esp+920h] [ebp-9E74h]
  int v165; // [esp+924h] [ebp-9E70h]
  int v166; // [esp+928h] [ebp-9E6Ch]
  int v167; // [esp+92Ch] [ebp-9E68h]
  int v168; // [esp+930h] [ebp-9E64h]
  int v169; // [esp+934h] [ebp-9E60h]
  int v170; // [esp+938h] [ebp-9E5Ch]
  int v171; // [esp+93Ch] [ebp-9E58h]
  int v172; // [esp+940h] [ebp-9E54h]
  int v173; // [esp+944h] [ebp-9E50h]
  int v174; // [esp+948h] [ebp-9E4Ch]
  int v175; // [esp+94Ch] [ebp-9E48h]
  _BYTE v176[150]; // [esp+950h] [ebp-9E44h] BYREF
  int v177; // [esp+9E6h] [ebp-9DAEh]
  int v178; // [esp+9EAh] [ebp-9DAAh]
  _BYTE v179[396]; // [esp+9EEh] [ebp-9DA6h] BYREF
  char v180[200]; // [esp+B7Ah] [ebp-9C1Ah] BYREF
  int v181; // [esp+C42h] [ebp-9B52h]
  int v182; // [esp+C46h] [ebp-9B4Eh]
  int v183; // [esp+C4Ah] [ebp-9B4Ah]
  int v184; // [esp+C4Eh] [ebp-9B46h]
  BOOL v185; // [esp+C52h] [ebp-9B42h]
  BOOL v186; // [esp+C56h] [ebp-9B3Eh]
  int v187; // [esp+C5Ah] [ebp-9B3Ah]
  int v188; // [esp+C5Eh] [ebp-9B36h]
  int v189; // [esp+C62h] [ebp-9B32h]
  int v190; // [esp+C66h] [ebp-9B2Eh]
  int v191; // [esp+C6Ah] [ebp-9B2Ah]
  int v192; // [esp+C6Eh] [ebp-9B26h]
  int v193; // [esp+C72h] [ebp-9B22h]
  int v194; // [esp+C76h] [ebp-9B1Eh]
  int v195; // [esp+C7Ah] [ebp-9B1Ah]
  int v196; // [esp+C7Eh] [ebp-9B16h]
  int v197; // [esp+C82h] [ebp-9B12h]
  int v198; // [esp+C86h] [ebp-9B0Eh]
  int v199; // [esp+C8Ah] [ebp-9B0Ah]
  _BYTE v200[250]; // [esp+C8Eh] [ebp-9B06h] BYREF
  int v201; // [esp+D88h] [ebp-9A0Ch]
  unsigned int v202; // [esp+D8Ch] [ebp-9A08h]
  unsigned int v203; // [esp+D90h] [ebp-9A04h]
  unsigned int v204; // [esp+D94h] [ebp-9A00h]
  unsigned int v205; // [esp+D98h] [ebp-99FCh]
  int v206; // [esp+D9Ch] [ebp-99F8h] BYREF
  char v207[64]; // [esp+DA0h] [ebp-99F4h] BYREF
  char v208[64]; // [esp+DE0h] [ebp-99B4h] BYREF
  int v209; // [esp+E20h] [ebp-9974h]
  int v210; // [esp+E24h] [ebp-9970h]
  int v211; // [esp+E28h] [ebp-996Ch]
  int v212; // [esp+E2Ch] [ebp-9968h]
  int v213; // [esp+E30h] [ebp-9964h]
  int v214; // [esp+E34h] [ebp-9960h]
  int v215; // [esp+E38h] [ebp-995Ch]
  int v216; // [esp+E3Ch] [ebp-9958h]
  int v217; // [esp+E40h] [ebp-9954h]
  int v218; // [esp+E44h] [ebp-9950h]
  int v219; // [esp+E48h] [ebp-994Ch]
  int v220; // [esp+E4Ch] [ebp-9948h]
  int v221; // [esp+E50h] [ebp-9944h]
  int v222; // [esp+E54h] [ebp-9940h]
  int v223; // [esp+E58h] [ebp-993Ch]
  int v224; // [esp+E5Ch] [ebp-9938h]
  char v225[150]; // [esp+E60h] [ebp-9934h] BYREF
  int v226; // [esp+EF6h] [ebp-989Eh]
  int v227; // [esp+EFAh] [ebp-989Ah]
  char v228[396]; // [esp+EFEh] [ebp-9896h] BYREF
  char v229[200]; // [esp+108Ah] [ebp-970Ah] BYREF
  int v230; // [esp+1152h] [ebp-9642h]
  int v231; // [esp+1156h] [ebp-963Eh]
  int v232; // [esp+115Ah] [ebp-963Ah]
  int v233; // [esp+115Eh] [ebp-9636h]
  int v234; // [esp+1162h] [ebp-9632h]
  int v235; // [esp+1166h] [ebp-962Eh]
  int v236; // [esp+116Ah] [ebp-962Ah]
  int v237; // [esp+116Eh] [ebp-9626h]
  int v238; // [esp+1172h] [ebp-9622h]
  int v239; // [esp+1176h] [ebp-961Eh]
  int v240; // [esp+117Ah] [ebp-961Ah]
  int v241; // [esp+117Eh] [ebp-9616h]
  int v242; // [esp+1182h] [ebp-9612h]
  int v243; // [esp+1186h] [ebp-960Eh]
  int v244; // [esp+118Ah] [ebp-960Ah]
  int v245; // [esp+118Eh] [ebp-9606h]
  int v246; // [esp+1192h] [ebp-9602h]
  int v247; // [esp+1196h] [ebp-95FEh]
  int v248; // [esp+119Ah] [ebp-95FAh]
  char v249[250]; // [esp+119Eh] [ebp-95F6h] BYREF
  int v250; // [esp+1298h] [ebp-94FCh]
  int v251; // [esp+129Ch] [ebp-94F8h]
  int v252; // [esp+12A0h] [ebp-94F4h]
  int v253; // [esp+12A4h] [ebp-94F0h]
  int v254; // [esp+12A8h] [ebp-94ECh]
  int v255; // [esp+12ACh] [ebp-94E8h]
  int v256; // [esp+12B0h] [ebp-94E4h]
  int v257; // [esp+12B4h] [ebp-94E0h]
  int v258; // [esp+12B8h] [ebp-94DCh]
  int v259; // [esp+12BCh] [ebp-94D8h]
  int v260; // [esp+12C0h] [ebp-94D4h]
  int v261; // [esp+12C4h] [ebp-94D0h]
  int v262; // [esp+12C8h] [ebp-94CCh]
  int v263; // [esp+12CCh] [ebp-94C8h]
  int v264; // [esp+12D0h] [ebp-94C4h]
  int v265; // [esp+12D4h] [ebp-94C0h]
  int v266; // [esp+12D8h] [ebp-94BCh]
  int v267; // [esp+12DCh] [ebp-94B8h]
  int v268; // [esp+12E0h] [ebp-94B4h]
  _BYTE v269[396]; // [esp+12E4h] [ebp-94B0h] BYREF
  int v270; // [esp+1470h] [ebp-9324h]
  int v271; // [esp+1474h] [ebp-9320h]
  int v272; // [esp+1478h] [ebp-931Ch]
  int v273; // [esp+147Ch] [ebp-9318h]
  int v274; // [esp+1480h] [ebp-9314h]
  int v275; // [esp+1484h] [ebp-9310h]
  char v276[252]; // [esp+1488h] [ebp-930Ch] BYREF
  char v277[200]; // [esp+1584h] [ebp-9210h] BYREF
  char v278[200]; // [esp+164Ch] [ebp-9148h] BYREF
  _DWORD v279[846]; // [esp+1714h] [ebp-9080h] BYREF
  char v280[396]; // [esp+244Ch] [ebp-8348h] BYREF
  _DWORD v281[338]; // [esp+25D8h] [ebp-81BCh] BYREF
  char v282; // [esp+2B20h] [ebp-7C74h] BYREF
  _DWORD v283[182]; // [esp+2B6Ch] [ebp-7C28h] BYREF
  _BYTE v284[251]; // [esp+2E45h] [ebp-794Fh] BYREF
  char v285[2004]; // [esp+2F40h] [ebp-7854h] BYREF
  _DWORD v286[871]; // [esp+3714h] [ebp-7080h] BYREF
  _DWORD v287[854]; // [esp+44B0h] [ebp-62E4h] BYREF
  _DWORD v288[850]; // [esp+5208h] [ebp-558Ch] BYREF
  _DWORD v289[875]; // [esp+5F50h] [ebp-4844h] BYREF
  char v290[7500]; // [esp+6CFCh] [ebp-3A98h] BYREF
  char v291; // [esp+8A48h] [ebp-1D4Ch] BYREF

  memset(v118, 0, 0x15u);
  memset(v119, 0, 0x15u);
  memset(v278, 0, sizeof(v278));
  memset(v277, 0, sizeof(v277));
  memset(v114, 0, sizeof(v114));
  memset(v112, 0, sizeof(v112));
  memset(v113, 0, sizeof(v113));
  memset(v115, 0, sizeof(v115));
  memset(v279, 0, 0xD35u);
  memset(v288, 0, 0xD45u);
  memset(v287, 0, 0xD55u);
  memset(v286, 0, sizeof(v286));
  memset(v289, 0, sizeof(v289));
  memset(v103, 0, sizeof(v103));
  memset(v107, 0, sizeof(v107));
  memset(v280, 0, sizeof(v280));
  memset(v99, 0, sizeof(v99));
  memset(v100, 0, sizeof(v100));
  memset(v96, 0, sizeof(v96));
  memset(v97, 0, sizeof(v97));
  memset(v85, 0, sizeof(v85));
  memset(v92, 0, sizeof(v92));
  memset(v94, 0, sizeof(v94));
  memset(v87, 0, sizeof(v87));
  memset(v98, 0, sizeof(v98));
  memset(v104, 0, sizeof(v104));
  memset(v106, 0, sizeof(v106));
  memset(v101, 0, sizeof(v101));
  memset(v91, 0, sizeof(v91));
  memset(v89, 0, sizeof(v89));
  memset(v93, 0, sizeof(v93));
  memset(v88, 0, sizeof(v88));
  memset(Str, 0, sizeof(Str));
  memset(v86, 0, sizeof(v86));
  memset(v111, 0, sizeof(v111));
  memset(v116, 0, 0x15u);
  memset(v117, 0, 0x15u);
  v6 = a5;
  if ( a5 == nullptr )
    return 11;
  v7 = *(_DWORD *)a5;
  if ( *(int *)a5 > 3381 )
  {
    if ( v7 != 3397 && v7 != 3413 && v7 != 3484 && v7 != 3500 && v7 != 3528 )
      return 11;
  }
  else if ( *(_DWORD *)a5 != 3381 )
  {
    if ( v7 == 729 || v7 == 979 )
    {
      sub_1002C76B((int)a5);
      goto LABEL_18;
    }
    if ( v7 == 1296 || v7 == 1352 || v7 == 1772 )
    {
      sub_1002C28B((int)a5);
      goto LABEL_18;
    }
    return 11;
  }
  sub_1002BBDF((int)a5);
LABEL_18:
  if ( a2 >= 3 )
  {
    Src = 729;
    v283[0] = 979;
    v157 = 1296;
    v281[0] = 1352;
    v206 = 1772;
    v288[0] = 3397;
    v287[0] = 3413;
    v286[0] = 3484;
    v289[0] = 3500;
    if ( sub_1002334D("###", 3, a1, (char)Str1) == -1 )
      return 25;
    v17 = strcmp(Str1, "error") == 0;
    v18 = v290;
    if ( !v17 )
    {
      if ( strcmp(v290, "error") != 0 )
      {
        if ( strcmp(Str1, "response") == 0 )
        {
          if ( sub_1002334D("!!!", 80, v290, (char)Source) == 0
            || sub_1002334D("!!!", 78, v290, (char)Source) == 0
            || sub_1002334D("!!!", 72, v290, (char)Source) == 0 )
          {
            goto LABEL_68;
          }
          if ( v7 >= 3397 )
          {
            sprintf_s(v116, 0x14u, "%I64d", *(_QWORD *)(a5 + 3397));
            sprintf_s(v117, 0x14u, "%I64d", *(_QWORD *)(a5 + 3405));
          }
          if ( sub_1002334D("!!!", 70, v290, (char)Source) == 0 )
            goto LABEL_68;
          if ( v7 >= 1772 )
            sprintf_s(v111, 0xBu, "%d", *(_DWORD *)(a5 + 3377));
          if ( sub_1002334D("!!!", 69, v290, (char)Source) == 0 )
            goto LABEL_68;
          if ( v7 >= 1772 )
          {
            sprintf_s(v103, 0xBu, "%d", *(_DWORD *)(a5 + 3353));
            sprintf_s(v107, 0xBu, "%d", *(_DWORD *)(a5 + 3357));
            sprintf_s(v280, 0x18Cu, "%s", a5 + 2957);
            sprintf_s(v99, 0xBu, "%d", *(_DWORD *)(a5 + 3361));
            sprintf_s(v100, 0xBu, "%d", *(_DWORD *)(a5 + 3365));
            sprintf_s(v96, 0xBu, "%d", *(_DWORD *)(a5 + 3369));
            sprintf_s(v97, 0xBu, "%d", *(_DWORD *)(a5 + 3373));
          }
          if ( sub_1002334D("!!!", 62, v290, (char)Source) == 0 )
            goto LABEL_68;
          if ( (unsigned int)v7 >= 0x548 )
          {
            sprintf_s(v85, 0xBu, "%ld", *(_DWORD *)(a5 + 2901));
            sprintf_s(v92, 0xBu, "%ld", *(_DWORD *)(a5 + 2905));
            sprintf_s(v94, 0xBu, "%ld", *(_DWORD *)(a5 + 2909));
            sprintf_s(v87, 0xBu, "%ld", *(_DWORD *)(a5 + 2913));
            sprintf_s(v91, 0xBu, "%d", *(_DWORD *)(a5 + 2933));
            sprintf_s(v89, 0xBu, "%d", *(_DWORD *)(a5 + 2937));
            sprintf_s(v109, 0xBu, "%d", *(_DWORD *)(a5 + 2941));
            sprintf_s(v93, 0xBu, "%d", *(_DWORD *)(a5 + 2945));
            sprintf_s(v86, 0xBu, "%d", *(_DWORD *)(a5 + 2949));
            sprintf_s(v88, 0xBu, "%d", *(_DWORD *)(a5 + 2953));
          }
          if ( sub_1002334D("!!!", 48, v290, (char)Source) == 0
            || sub_1002334D("!!!", 43, v290, (char)Source) == 0
            || sub_1002334D("!!!", 42, v290, (char)Source) == 0
            || sub_1002334D("!!!", 39, v290, (char)Source) == 0 )
          {
LABEL_68:
            if ( (unsigned int)v7 <= 0x3D3 )
            {
              sub_1002C76B((int)&Src);
              strcpy(Destination, Source);
              strcpy(v125, v71);
              v126 = unknown_libname_126(v64);
              v127 = unknown_libname_126(v65);
              v128 = unknown_libname_126(v83);
              v129 = unknown_libname_126(v82);
              v130 = unknown_libname_126(v49);
              v131 = unknown_libname_126(v47);
              v132 = unknown_libname_126(v51);
              v134 = unknown_libname_126(v48);
              v136 = unknown_libname_126(v61);
              v137 = unknown_libname_126(v55);
              v138 = unknown_libname_126(v53);
              v139 = unknown_libname_126(v57);
              v140 = unknown_libname_126(v63);
              v141 = unknown_libname_126(v59);
              memset(v142, 0, sizeof(v142));
              v20 = sub_1001453B(v122, "$$$");
              if ( v20 != nullptr )
                sub_100029F6(v142, v20, 150);
              v21 = sub_1001453B(nullptr, "$$$");
              if ( v21 != nullptr )
              {
                for ( i = v21; i != nullptr; i = sub_1001453B(nullptr, "$$$") )
                {
                  sub_10002A3F(v142, asc_102DD8D4, 150);
                  sub_10002A3F(v142, i, 150);
                }
                v6 = a5;
              }
              v143 = unknown_libname_126(v84);
              v144 = unknown_libname_126(v62);
              sub_100029F6(v145, v285, 99);
              sub_100154B2(v121);
              memset(v146, 0, 0xC8u);
              v23 = sub_1001453B(v121, "$$$");
              if ( v23 != nullptr )
                sub_100029F6(v146, v23, 200);
              v24 = sub_1001453B(nullptr, "$$$");
              if ( v24 != nullptr )
              {
                for ( j = v24; j != nullptr; j = sub_1001453B(nullptr, "$$$") )
                {
                  sub_10002A3F(v146, asc_102DD8D4, 200);
                  sub_10002A3F(v146, j, 200);
                }
                v6 = a5;
              }
              v146[50] = unknown_libname_126(v54);
              v146[51] = unknown_libname_126(Buffer);
              v146[52] = unknown_libname_126(v50);
              v146[53] = unknown_libname_126(v58);
              v146[54] = unknown_libname_126(v60) == 0;
              v146[55] = unknown_libname_126(v52) == 1;
              v133 = unknown_libname_126(v81);
              v135 = unknown_libname_126(v74);
              v146[56] = unknown_libname_126(v75);
              v146[57] = unknown_libname_126(v78);
              v146[58] = unknown_libname_126(v76);
              v147 = unknown_libname_126(v80);
              v148 = unknown_libname_126(v73);
              v149 = unknown_libname_126(v72);
              v150 = unknown_libname_126(v77);
              v151 = unknown_libname_126(v79);
              v152 = unknown_libname_126(v69);
              v153 = unknown_libname_126(v70);
              if ( strlen(Str) != 0 )
                v154 = unknown_libname_126(Str);
              if ( v147 == 1 )
              {
                v155 = unknown_libname_126(v68);
                v156 = unknown_libname_126(v67);
              }
              else
              {
                v155 = 0;
                v156 = 0;
              }
              if ( v7 == 979 )
              {
                sub_1002C28B((int)v283);
                memmove(v283, &Src, 0x2D9u);
                v283[0] = 979;
                sub_100029F6(v284, v276, 250);
              }
            }
            if ( v7 >= 1296 )
            {
              v157 = 1296;
              sub_1002C28B((int)&v157);
              sub_100029F6(v158, Source, 64);
              sub_100029F6(v159, v71, 64);
              v160 = unknown_libname_126(v64);
              v161 = unknown_libname_126(v65);
              v162 = unknown_libname_126(v83);
              v163 = unknown_libname_126(v82);
              v164 = unknown_libname_126(v49);
              v165 = unknown_libname_126(v47);
              v166 = unknown_libname_126(v51);
              v168 = unknown_libname_126(v48);
              v170 = unknown_libname_126(v61);
              v171 = unknown_libname_126(v55);
              v172 = unknown_libname_126(v53);
              v173 = unknown_libname_126(v57);
              v174 = unknown_libname_126(v63);
              v175 = unknown_libname_126(v59);
              memset(v176, 0, sizeof(v176));
              v26 = sub_1001453B(v122, "$$$");
              if ( v26 != nullptr )
                sub_100029F6(v176, v26, 150);
              v27 = sub_1001453B(nullptr, "$$$");
              if ( v27 != nullptr )
              {
                for ( k = v27; k != nullptr; k = sub_1001453B(nullptr, "$$$") )
                {
                  sub_10002A3F(v176, asc_102DD8D4, 150);
                  sub_10002A3F(v176, k, 150);
                }
                v6 = a5;
              }
              v177 = unknown_libname_126(v84);
              v178 = unknown_libname_126(v62);
              memset(v179, 0, sizeof(v179));
              sub_100029F6(v179, v285, 396);
              memset(v180, 0, sizeof(v180));
              sub_100154B2(v121);
              v29 = sub_1001453B(v121, "$$$");
              if ( v29 != nullptr )
              {
                strncpy(v180, v29, 0xC7u);
                v180[199] = 0;
              }
              v30 = sub_1001453B(nullptr, "$$$");
              if ( v30 != nullptr )
              {
                for ( m = v30; m != nullptr; m = sub_1001453B(nullptr, "$$$") )
                {
                  sub_10002A3F(v180, asc_102DD8D4, 200);
                  sub_10002A3F(v180, m, 200);
                }
                v6 = a5;
              }
              v181 = unknown_libname_126(v54);
              v182 = unknown_libname_126(Buffer);
              v183 = unknown_libname_126(v50);
              v184 = unknown_libname_126(v58);
              v185 = unknown_libname_126(v60) == 0;
              v186 = unknown_libname_126(v52) == 1;
              v167 = unknown_libname_126(v81);
              v169 = unknown_libname_126(v74);
              v187 = unknown_libname_126(v75);
              v188 = unknown_libname_126(v78);
              v189 = unknown_libname_126(v76);
              v190 = unknown_libname_126(v80);
              v191 = unknown_libname_126(v73);
              v192 = unknown_libname_126(v72);
              v193 = unknown_libname_126(v77);
              v194 = unknown_libname_126(v79);
              v195 = unknown_libname_126(v69);
              v196 = unknown_libname_126(v70);
              if ( Str[0] != 0 )
                v197 = unknown_libname_126(Str);
              if ( v190 == 1 )
              {
                v198 = unknown_libname_126(v68);
                v199 = unknown_libname_126(v67);
              }
              else
              {
                v198 = 0;
                v199 = 0;
              }
              memset(v200, 0, sizeof(v200));
              sub_100029F6(v200, v276, 250);
              if ( a6 != 0 )
              {
                v201 = unknown_libname_126(v95);
                v202 = strtoul(String, nullptr, 10);
                v203 = strtoul(v110, nullptr, 10);
                v204 = strtoul(v105, nullptr, 10);
                v205 = strtoul(v102, nullptr, 10);
              }
              if ( v7 >= 1352 )
              {
                sub_1002C28B((int)v281);
                memmove(v281, &v157, 0x510u);
                v281[0] = 1352;
                v281[324] = unknown_libname_126(v85);
                v281[325] = unknown_libname_126(v92);
                v281[326] = unknown_libname_126(v94);
                v281[327] = unknown_libname_126(v87);
                v281[328] = unknown_libname_126(v98);
                v281[329] = unknown_libname_126(v104);
                v281[330] = unknown_libname_126(v106);
                v281[331] = unknown_libname_126(v101);
                v281[332] = unknown_libname_126(v91);
                v281[333] = unknown_libname_126(v89);
                v281[334] = unknown_libname_126(v109);
                v281[335] = unknown_libname_126(v93);
                v281[336] = unknown_libname_126(v86);
                v281[337] = unknown_libname_126(v88);
              }
              if ( v7 >= 1772 )
              {
                v206 = 1772;
                sub_1002C28B((int)&v206);
                memmove(&v206, v281, 0x548u);
                v206 = 1772;
                v270 = unknown_libname_126(v103);
                v271 = unknown_libname_126(v107);
                v32 = strlen(v228);
                sub_100029F6(v269, v280, 396 - v32);
                v272 = unknown_libname_126(v99);
                v273 = unknown_libname_126(v100);
                v274 = unknown_libname_126(v96);
                v275 = unknown_libname_126(v97);
              }
              if ( v7 >= 3381 )
              {
                v279[0] = 3381;
                sub_1002BBDF((int)v279);
                sub_100029F6(&v279[1], v207, 64);
                sub_100029F6(&v279[17], v208, 64);
                v279[33] = v209;
                v279[34] = v210;
                v279[35] = v211;
                v279[36] = v212;
                v279[37] = v213;
                v279[38] = v214;
                v279[39] = v215;
                v279[40] = v216;
                v279[41] = v217;
                v279[42] = v218;
                v279[43] = v219;
                v279[44] = v220;
                v279[45] = v221;
                v279[46] = v222;
                v279[47] = v223;
                v279[48] = v224;
                sub_100029F6(&v279[49], v225, 150);
                *(_DWORD *)((char *)&v279[86] + 2) = v226;
                *(_DWORD *)((char *)&v279[87] + 2) = v227;
                sub_100029F6((char *)&v279[88] + 2, v285, 2001);
                sub_100029F6((char *)&v279[588] + 3, v229, 200);
                *(_DWORD *)((char *)&v279[638] + 3) = v230;
                *(_DWORD *)((char *)&v279[639] + 3) = v231;
                *(_DWORD *)((char *)&v279[640] + 3) = v232;
                *(_DWORD *)((char *)&v279[641] + 3) = v233;
                *(_DWORD *)((char *)&v279[642] + 3) = v234;
                *(_DWORD *)((char *)&v279[643] + 3) = v235;
                *(_DWORD *)((char *)&v279[644] + 3) = v236;
                *(_DWORD *)((char *)&v279[645] + 3) = v237;
                *(_DWORD *)((char *)&v279[646] + 3) = v238;
                *(_DWORD *)((char *)&v279[647] + 3) = v239;
                *(_DWORD *)((char *)&v279[648] + 3) = v240;
                *(_DWORD *)((char *)&v279[649] + 3) = v241;
                *(_DWORD *)((char *)&v279[650] + 3) = v242;
                *(_DWORD *)((char *)&v279[651] + 3) = v243;
                *(_DWORD *)((char *)&v279[652] + 3) = v244;
                *(_DWORD *)((char *)&v279[653] + 3) = v245;
                *(_DWORD *)((char *)&v279[654] + 3) = v246;
                *(_DWORD *)((char *)&v279[655] + 3) = v247;
                *(_DWORD *)((char *)&v279[656] + 3) = v248;
                sub_100029F6((char *)&v279[657] + 3, v249, 250);
                *(_DWORD *)((char *)&v279[720] + 1) = v250;
                *(_DWORD *)((char *)&v279[721] + 1) = v251;
                *(_DWORD *)((char *)&v279[722] + 1) = v252;
                *(_DWORD *)((char *)&v279[723] + 1) = v253;
                *(_DWORD *)((char *)&v279[724] + 1) = v254;
                *(_DWORD *)((char *)&v279[725] + 1) = v255;
                *(_DWORD *)((char *)&v279[726] + 1) = v256;
                *(_DWORD *)((char *)&v279[727] + 1) = v257;
                *(_DWORD *)((char *)&v279[728] + 1) = v258;
                *(_DWORD *)((char *)&v279[729] + 1) = v259;
                *(_DWORD *)((char *)&v279[730] + 1) = v260;
                *(_DWORD *)((char *)&v279[731] + 1) = v261;
                *(_DWORD *)((char *)&v279[732] + 1) = v262;
                *(_DWORD *)((char *)&v279[733] + 1) = v263;
                *(_DWORD *)((char *)&v279[734] + 1) = v264;
                *(_DWORD *)((char *)&v279[735] + 1) = v265;
                *(_DWORD *)((char *)&v279[736] + 1) = v266;
                *(_DWORD *)((char *)&v279[737] + 1) = v267;
                *(_DWORD *)((char *)&v279[738] + 1) = v268;
                sub_100029F6((char *)&v279[739] + 1, v280, 396);
                *(_DWORD *)((char *)&v279[838] + 1) = v270;
                *(_DWORD *)((char *)&v279[839] + 1) = v271;
                *(_DWORD *)((char *)&v279[840] + 1) = v272;
                *(_DWORD *)((char *)&v279[841] + 1) = v273;
                *(_DWORD *)((char *)&v279[842] + 1) = v274;
                *(_DWORD *)((char *)&v279[843] + 1) = v275;
                *(_DWORD *)((char *)&v279[844] + 1) = unknown_libname_126(v111);
                v33 = unknown_libname_126(v52);
                if ( v33 == 2 )
                  *(_DWORD *)((char *)&v279[643] + 3) = 2;
                else
                  *(_DWORD *)((char *)&v279[643] + 3) = v33 == 1;
              }
              if ( v7 >= 3397 )
              {
                sub_1002BBDF((int)v288);
                memmove(v288, v279, 0xD35u);
                v288[0] = 3397;
                *(_DWORD *)((char *)&v288[845] + 1) = j_unknown_libname_40((int)v83);
                *(_DWORD *)((char *)&v288[846] + 1) = v34;
                *(_DWORD *)((char *)&v288[847] + 1) = j_unknown_libname_40((int)v82);
                *(_DWORD *)((char *)&v288[848] + 1) = v35;
              }
              if ( v7 >= 3413 )
              {
                sub_1002BBDF((int)v287);
                memmove(v287, v288, 0xD45u);
                v287[0] = 3413;
                *(_DWORD *)((char *)&v287[849] + 1) = j_unknown_libname_40((int)v116);
                *(_DWORD *)((char *)&v287[850] + 1) = v36;
                *(_DWORD *)((char *)&v287[851] + 1) = j_unknown_libname_40((int)v117);
                *(_DWORD *)((char *)&v287[852] + 1) = v37;
              }
              if ( v7 >= 3484 )
              {
                sub_1002BBDF((int)v286);
                memmove(v286, v287, 0xD55u);
                v286[0] = 3484;
                sub_100029F6((char *)&v286[853] + 1, v278, 46);
                BYTE2(v286[864]) = 0;
                sub_100029F6((char *)&v286[866] + 3, v277, 9);
                HIBYTE(v286[868]) = 0;
                *(_DWORD *)((char *)&v286[864] + 3) = unknown_libname_126(v114);
                *(_DWORD *)((char *)&v286[865] + 3) = unknown_libname_126(v112);
                v286[869] = unknown_libname_126(v113);
                v286[870] = unknown_libname_126(v115);
              }
              if ( v7 >= 3500 )
              {
                sub_1002BBDF((int)v289);
                memmove(v289, v286, 0xD9Cu);
                v289[0] = 3500;
                v289[871] = j_unknown_libname_40((int)v118);
                v289[872] = v38;
                v289[873] = j_unknown_libname_40((int)v119);
                v289[874] = v39;
              }
            }
            if ( v7 > 3381 )
            {
              switch ( v7 )
              {
                case 3397:
                  memmove(v6, v288, 0xD45u);
                  break;
                case 3413:
                  memmove(v6, v287, 0xD55u);
                  break;
                case 3484:
                  memmove(v6, v287, 0xD55u);
                  *v6 = 3484;
                  sub_100029F6((char *)v6 + 3413, v278, 46);
                  *((_BYTE *)v6 + 3458) = 0;
                  sub_100029F6((char *)v6 + 3467, v277, 9);
                  *((_BYTE *)v6 + 3475) = 0;
                  *(_DWORD *)((char *)v6 + 3459) = unknown_libname_126(v114);
                  *(_DWORD *)((char *)v6 + 3463) = unknown_libname_126(v112);
                  v6[869] = unknown_libname_126(v113);
                  v6[870] = unknown_libname_126(v115);
                  break;
                case 3500:
                  memmove(v6, v286, 0xD9Cu);
                  v6[871] = j_unknown_libname_40((int)v118);
                  v6[872] = v40;
                  v6[873] = j_unknown_libname_40((int)v119);
                  v6[874] = v41;
                  break;
                case 3528:
                  memmove(v6, v289, 0xDC8u);
                  v6[875] = strtoul(v49, nullptr, 10);
                  v6[876] = strtoul(v47, nullptr, 10);
                  v6[877] = strtoul(v51, nullptr, 10);
                  v6[878] = strtoul(v48, nullptr, 10);
                  v6[879] = strtoul(v50, nullptr, 10);
                  v6[880] = strtoul(v68, nullptr, 10);
                  v6[881] = strtoul(v67, nullptr, 10);
                  break;
                default:
                  break;
              }
            }
            else
            {
              switch ( v7 )
              {
                case 3381:
                  memmove(v6, v279, 0xD35u);
                  break;
                case 729:
                  memmove(v6, &Src, 0x2D9u);
                  break;
                case 979:
                  memmove(v6, v283, 0x3D3u);
                  break;
                case 1296:
                  memmove(v6, &v157, 0x510u);
                  break;
                case 1352:
                  memmove(v6, v281, 0x548u);
                  break;
                case 1772:
                  memmove(v6, &v206, 0x6ECu);
                  break;
                default:
                  break;
              }
            }
            LODWORD(v42) = j_unknown_libname_40((int)v83);
            if ( v42 < 0x7FFFFFFF )
              v6[35] = unknown_libname_126(v83);
            else
              v6[35] = -1;
            LODWORD(v43) = j_unknown_libname_40((int)v82);
            if ( v43 < 0x7FFFFFFF )
              v6[36] = unknown_libname_126(v82);
            else
              v6[36] = -1;
            if ( v7 < 1352 )
            {
              v44 = *(_DWORD *)((char *)v6 + 2567);
              if ( v44 != 0 )
                *(_DWORD *)((char *)v6 + 2567) = -(v44 != 1);
              else
                *(_DWORD *)((char *)v6 + 2567) = 1;
            }
            if ( (unsigned int)v7 >= 0x2D9 )
            {
              if ( strtoul(v49, nullptr, 10) >= 0x1FFFFE )
                v6[37] = 2097150;
              if ( strtoul(v47, nullptr, 10) >= 0x1FFFFE )
                v6[38] = 2097150;
              if ( strtoul(v51, nullptr, 10) >= 0x1FFFFE )
                v6[39] = 2097150;
              if ( strtoul(v48, nullptr, 10) >= 0x1FFFFE )
                v6[41] = 2097150;
              if ( strtoul(v50, nullptr, 10) >= 0x1FFFFE )
                *(_DWORD *)((char *)v6 + 2563) = 2097150;
              if ( strtoul(v68, nullptr, 10) >= 0x1FFFFE )
                *(_DWORD *)((char *)v6 + 2623) = 2097150;
              if ( strtoul(v67, nullptr, 10) >= 0x1FFFFE )
                *(_DWORD *)((char *)v6 + 2627) = 2097150;
            }
            sub_100154B2((_BYTE *)v6 + 68);
            sub_100154B2((_BYTE *)v6 + 354);
            return 0;
          }
        }
        return 25;
      }
      v18 = &v291;
    }
    sub_100029F6(a4, v18, 7500);
    return -939519985;
  }
  if ( sub_1002334D("###", 3, a1, (char)&v282) == -1 || strcmp(Str1, "response") != 0 )
    return 25;
  if ( a2 != 0 )
  {
    v8 = a5 + 68;
    if ( a2 != 1 )
    {
      if ( sub_1002334D("!!!", 17, a4, (_BYTE)a5 + 4) == 0 )
      {
        sub_100154B2(a5 + 68);
        sub_100154B2(a5 + 354);
        sub_100154B2(v121);
        sprintf_s(Buffer, 0xBu, "%d", 2097150);
        sprintf_s(v50, 0xBu, "%d", 2097150);
        sprintf_s(v58, 0xBu, "%d", 1);
        sprintf_s(v60, 0xBu, "%d", 1);
        sprintf_s(v54, 0xBu, "%d", 0);
        sprintf_s(v52, 0xBu, "%d", 3);
        sprintf_s(v83, 0x14u, "%d", 0);
        memset(v121, 0, sizeof(v121));
        goto LABEL_29;
      }
      return 25;
    }
    v9 = sub_1002334D("!!!", 25, a4, (_BYTE)a5 + 4);
  }
  else
  {
    v8 = a5 + 68;
    v9 = sub_1002334D("!!!", 27, a4, (_BYTE)a5 + 4);
  }
  if ( v9 == 0 )
  {
    sub_100154B2(v8);
    sub_100154B2(a5 + 354);
    sub_100154B2(v121);
LABEL_29:
    *((_DWORD *)a5 + 33) = unknown_libname_126(v64);
    *((_DWORD *)a5 + 34) = unknown_libname_126(v65);
    *((_DWORD *)a5 + 35) = unknown_libname_126(v83);
    *((_DWORD *)a5 + 36) = unknown_libname_126(v82);
    *((_DWORD *)a5 + 37) = unknown_libname_126(v49);
    *((_DWORD *)a5 + 38) = unknown_libname_126(v47);
    *((_DWORD *)a5 + 39) = unknown_libname_126(v51);
    *((_DWORD *)a5 + 41) = unknown_libname_126(v48);
    *((_DWORD *)a5 + 43) = unknown_libname_126(v61);
    *((_DWORD *)a5 + 44) = unknown_libname_126(v55);
    *((_DWORD *)a5 + 45) = unknown_libname_126(v53);
    *((_DWORD *)a5 + 46) = unknown_libname_126(v57);
    *((_DWORD *)a5 + 47) = unknown_libname_126(v63);
    *((_DWORD *)a5 + 48) = unknown_libname_126(v59);
    *(_DWORD *)(a5 + 346) = unknown_libname_126(v84);
    *(_DWORD *)(a5 + 350) = unknown_libname_126(v62);
    *(_DWORD *)(a5 + 2555) = unknown_libname_126(v54);
    *(_DWORD *)(a5 + 2559) = unknown_libname_126(Buffer);
    *(_DWORD *)(a5 + 2563) = unknown_libname_126(v50);
    *(_DWORD *)(a5 + 2567) = unknown_libname_126(v58) == 0;
    *(_DWORD *)(a5 + 2571) = unknown_libname_126(v60) == 0;
    v10 = unknown_libname_126(v52);
    *(_DWORD *)(a5 + 2575) = v10;
    if ( v10 == 2 )
      *(_DWORD *)(a5 + 2575) = 2;
    else
      *(_DWORD *)(a5 + 2575) = v10 == 1;
    v11 = sub_1001453B(v122, "$$$");
    if ( v11 != nullptr )
      sub_100029F6(a5 + 196, v11, 150);
    v46 = sub_1001453B(nullptr, "$$$");
    if ( v46 != nullptr )
    {
      v12 = a5 + 196;
      v13 = v46;
      v90 = a5 + 196;
      do
      {
        sub_10002A3F(v12, asc_102DD8D4, 150);
        sub_10002A3F(v90, v13, 150);
        v13 = sub_1001453B(nullptr, "$$$");
        v12 = v90;
      }
      while ( v13 != nullptr );
      v6 = a5;
    }
    v14 = sub_1001453B(v121, "$$$");
    if ( v14 != nullptr )
      sub_100029F6((char *)v6 + 2355, v14, 200);
    v15 = sub_1001453B(nullptr, "$$$");
    if ( v15 != nullptr )
    {
      v16 = (char *)v6 + 2355;
      do
      {
        sub_10002A3F(v16, asc_102DD8D4, 200);
        sub_10002A3F(v16, v15, 200);
        v15 = sub_1001453B(nullptr, "$$$");
      }
      while ( v15 != nullptr );
    }
    return 0;
  }
  return 25;
}
