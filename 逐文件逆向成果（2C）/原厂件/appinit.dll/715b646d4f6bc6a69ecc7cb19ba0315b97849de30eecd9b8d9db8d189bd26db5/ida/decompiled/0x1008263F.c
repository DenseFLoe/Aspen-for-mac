int __usercall sub_1008263F@<eax>(int a1@<ebp>, int a2, char *Str, char *a4, int a5, _DWORD *a6)
{
  int v6; // edi
  int v8; // edi
  void *v9; // eax
  void *v10; // esi
  _DWORD *v11; // ebx
  int v12; // esi
  int v13; // ebp
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  _crt_argv_mode startup_argv_mode; // eax
  int v27; // esi
  BOOL v28; // eax
  int v29; // eax
  BOOL v30; // eax
  BOOL v31; // eax
  int v32; // eax
  int v33; // eax
  BOOL v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  BOOL v43; // eax
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // eax
  int v55; // eax
  int v56; // eax
  int v57; // eax
  int v58; // eax
  int v59; // eax
  int v60; // eax
  int v61; // eax
  int v62; // eax
  int v63; // eax
  int v64; // eax
  int v65; // eax
  int v66; // eax
  int v67; // esi
  int v68; // eax
  int v69; // eax
  int v70; // eax
  int v71; // esi
  int v72; // esi
  int v73; // eax
  int v74; // ebp
  int *v75; // esi
  int v76; // eax
  int v77; // eax
  int v78; // ebp
  int *v79; // esi
  int v80; // eax
  int v81; // edi
  int *v82; // esi
  int v83; // eax
  int v84; // eax
  int v85; // eax
  int v86; // eax
  bool v87; // zf
  int v88; // eax
  int v89; // eax
  int v90; // esi
  BOOL v91; // ecx
  int v92; // eax
  int v93; // eax
  int v94; // eax
  int v95; // eax
  int v96; // eax
  int v97; // eax
  int v98; // eax
  int v99; // esi
  BOOL v100; // ecx
  int v101; // eax
  int v102; // eax
  int v103; // eax
  int v104; // eax
  int v105; // eax
  int v106; // edi
  _BYTE *v107; // esi
  int v108; // eax
  size_t v109; // eax
  int v110; // eax
  int v111; // eax
  int v112; // esi
  int v113; // eax
  int v114; // esi
  int v115; // eax
  int v116; // eax
  int v117; // esi
  int v118; // eax
  int v119; // eax
  int v120; // eax
  int v121; // eax
  int v122; // eax
  int v123; // eax
  int v124; // eax
  int v125; // eax
  int v126; // esi
  int v127; // eax
  unsigned int v128; // eax
  int v129; // esi
  size_t v130; // esi
  int v131; // eax
  size_t v132; // eax
  int v133; // ebp
  int v134; // edi
  char *v135; // esi
  _DWORD *v136; // eax
  int v137; // ecx
  unsigned int v138; // eax
  char *v139; // ebp
  int v140; // edi
  size_t v141; // ebx
  int v142; // ecx
  unsigned int v143; // eax
  char *v144; // edi
  size_t v145; // ebp
  _DWORD *v146; // edi
  char *v147; // esi
  int *v148; // ebp
  _DWORD *v149; // esi
  char *v150; // edi
  int *v151; // ebp
  int v152; // ebp
  char *v153; // edi
  int v154; // eax
  int v155; // ebp
  char *v156; // edi
  int v157; // eax
  int v158; // eax
  int v159; // esi
  char *v160; // edi
  int v161; // esi
  int v162; // edi
  char *v163; // esi
  unsigned int v164; // [esp-24h] [ebp-60B4h]
  __time64_t v165; // [esp-Ch] [ebp-609Ch]
  int v166; // [esp+8h] [ebp-6088h] BYREF
  int v167; // [esp+Ch] [ebp-6084h]
  int v168; // [esp+10h] [ebp-6080h]
  size_t Count; // [esp+14h] [ebp-607Ch]
  _DWORD *v170; // [esp+18h] [ebp-6078h]
  int v171; // [esp+1Ch] [ebp-6074h]
  int v172; // [esp+20h] [ebp-6070h]
  char Source[4]; // [esp+24h] [ebp-606Ch] BYREF
  size_t v174; // [esp+28h] [ebp-6068h]
  void *Block; // [esp+2Ch] [ebp-6064h] BYREF
  size_t v176; // [esp+30h] [ebp-6060h]
  size_t v177; // [esp+34h] [ebp-605Ch]
  size_t v178[29]; // [esp+38h] [ebp-6058h]
  char Buffer[48]; // [esp+ACh] [ebp-5FE4h] BYREF
  int v180[25]; // [esp+DCh] [ebp-5FB4h] BYREF
  char Destination[9000]; // [esp+140h] [ebp-5F50h] BYREF
  char v182[4500]; // [esp+2468h] [ebp-3C28h] BYREF
  char v183[4500]; // [esp+35FCh] [ebp-2A94h] BYREF
  char v184[6400]; // [esp+4790h] [ebp-1900h] BYREF

  v166 = -1;
  v6 = 0;
  v177 = 0;
  v174 = 0;
  v176 = 0;
  Count = 0;
  v171 = 0;
  v167 = 0;
  Block = nullptr;
  if ( a6 == nullptr )
    return 1;
  *a6 = 0;
  sub_100154B2(Str);
  if ( *Str != 0 )
  {
    do
    {
      if ( Str[v6] == 35 )
        break;
      ++v6;
    }
    while ( Str[v6] != 0 );
  }
  Str[v6] = 0;
  HIDWORD(v165) = a1;
  if ( a4 != nullptr )
  {
    *a4 = 0;
    strncat(a4, Str, a5 - 1);
  }
  v8 = a2;
  if ( sub_10015312(Str) == 0 && sub_10063EC4(a2, Str, a4, a5, (int **)&Block) == 0 )
  {
    v9 = sub_10014645(0x2AF8u);
    v10 = v9;
    LODWORD(v165) = Block;
    if ( v9 == nullptr )
    {
      free(Block);
      *a6 = 0;
      return -939519993;
    }
    sub_10063757(a2, (int)v9, v165);
    free(Block);
    *a6 = v10;
    return 0;
  }
  memset(Destination, 49, sizeof(Destination));
  memset(v183, 49, sizeof(v183));
  memset(v182, 49, sizeof(v182));
  sub_100647E0(0);
  strcpy(Destination, Default);
  strcpy(v183, Default);
  strcpy(v182, Default);
  if ( sub_1008B31F(Str, v184, 6400) != 0 )
    return 79;
  sub_100154B2(v184);
  if ( a4 != nullptr )
  {
    *a4 = 0;
    strncat(a4, v184, a5 - 1);
  }
  if ( sub_1008411C((int)v184, v182, 4500, (int)&v166) != 0 )
    return 1;
  v11 = sub_10014645(0x2AF8u);
  v170 = v11;
  if ( v11 == nullptr )
  {
    *a6 = 0;
    return -939519993;
  }
  sub_10064A77(v182, Destination);
  sub_10064B9B(Destination, Destination, 34);
  sub_10064A12(Destination, 1);
  v12 = sub_1005F776();
  v13 = sub_10064A12(Destination, 3);
  v168 = v13;
  v11[1189] = v13;
  if ( sub_100607C4(a2, v11) )
  {
    v14 = sub_1005FAE5(v13);
    v13 += sub_10064A12(Destination, v14);
    v168 = v13;
    v11[1189] = v13;
  }
  if ( v13 <= v12 && (v13 <= 9 || v13 == v166) )
  {
    sub_1005F25A(a2, v11);
    v15 = sub_1006065F(v13);
    v11[1188] = sub_10064A12(Destination, v15);
    *v11 = sub_10064A12(Destination, 1);
    LOBYTE(v16) = sub_10060108(a2, v11);
    if ( v16 != 0 )
    {
      v17 = sub_1005FBAE(v13);
      v11[1194] = sub_10064A12(Destination, v17);
      if ( sub_1006081A(a2, v11) != 0 )
      {
        v18 = sub_1005F8E3(v13);
        v11[1195] = sub_10064A12(Destination, v18);
        v19 = sub_10060778(v13);
        v20 = sub_10064A12(Destination, v19);
        v164 = v11[1189];
        v11[1196] = v20;
        v21 = sub_10060778(v164);
        if ( v11[1196] == sub_10064946(v21) )
          v11[1196] = -1;
        else
          v11[1196] *= sub_1000FC02(10, v11[1195]);
      }
    }
    if ( sub_1006078B(a2, (int)v11) )
    {
      v22 = sub_10064A12(Destination, 1);
      v11[1177] = v22;
      if ( v22 == 1 )
      {
        if ( *v11 != 0 )
          v23 = sub_1005FAB4(v13);
        else
          v23 = sub_1005FCD3(v13);
        v11[1178] = sub_10064A12(Destination, v23);
      }
    }
    else
    {
      v11[1177] = 0;
    }
    if ( sub_1005F1A8(a2, (int)v11) != 0 || sub_1005FA23(a2, (int)v11) != 0 || sub_1005F7E5(a2, (int)v11) != 0 )
    {
      v24 = sub_100606FD(v13);
      v11[34] = sub_10064A12(Destination, v24);
    }
    LOBYTE(v25) = sub_1005FDA2(a2, (int)v11);
    if ( v25 != 0 )
    {
      startup_argv_mode = _get_startup_argv_mode();
      v11[1] = sub_10064A12(Destination, startup_argv_mode);
    }
    if ( sub_10060273(a2, v11) )
      v11[1190] = sub_10064A12(Destination, 1);
    if ( sub_1005F815(a2, (int)v11) )
      v11[2] = sub_10064A12(Destination, 2);
    if ( (int)v11[1189] <= 4 && sub_1005F726(a2, (int)v11) )
    {
      if ( sub_10064A12(Destination, 1) != 0 )
        v27 = 2;
      else
        v27 = sub_100226A2("LS_USE_CUSTOM_HOSTID", v180, 100) != 0 ? 1 : 256;
      if ( sub_1005FD70(a2, (int)v11) != 0 )
        v11[5] = v27;
      if ( sub_1005F937(a2, (int)v11) != 0 )
      {
        memset32(v11 + 27, v27, 7u);
        v8 = a2;
      }
    }
    if ( sub_1005FBF4(v8, v11) )
    {
      v28 = sub_1005F17A(v13);
      v11[1187] = sub_10064A12(Destination, v28);
    }
    if ( sub_100606B5(v8, v11) != 0 )
    {
      v29 = sub_1006007A(v13);
      v11[1181] = sub_10064A12(Destination, v29);
    }
    if ( sub_1005FA4B(v8, v11) )
    {
      v30 = sub_1005F17A(v13);
      v11[1182] = sub_10064A12(Destination, v30);
    }
    if ( sub_100600CD(v8, v11) != 0 )
    {
      v31 = sub_1005F17A(v13);
      v11[1183] = sub_10064A12(Destination, v31);
    }
    if ( sub_100603E3(v8, v11) && v11[1182] == 1 )
    {
      v32 = sub_1005F995(v13);
      v11[300] = sub_10064A12(Destination, v32);
    }
    if ( sub_10060712(v8, v11) )
    {
      v33 = sub_1005F8CF(v13);
      v11[1186] = sub_10064A12(Destination, v33);
    }
    if ( sub_1005FA4B(v8, v11) || v11[34] == 2 )
    {
      v34 = sub_1005F17A(v13);
      v11[1184] = sub_10064A12(Destination, v34);
      LOBYTE(v35) = sub_10060420(v8, (int)v11);
      if ( v35 != 0 || v11[34] == 2 )
      {
        if ( *v11 != 0 )
        {
          v38 = sub_100603B3(v13);
          v11[1185] = sub_10064A12(Destination, v38);
          v37 = sub_100603B3(v13);
        }
        else
        {
          v36 = sub_1005FBC2(v13);
          v11[1185] = sub_10064A12(Destination, v36);
          v37 = sub_1005FBC2(v13);
        }
        if ( v11[1185] == sub_10064946(v37) )
          v11[1185] = 0;
      }
    }
    if ( sub_1005F1D0(v8, v11) != 0 )
    {
      v39 = sub_1005FD04(v13);
      v11[1197] = sub_10064A12(Destination, v39);
      LOBYTE(v40) = sub_1005F7F8(v8, (int)v11);
      if ( v40 != 0 )
      {
        v41 = sub_1006040C(v13);
        v11[1198] = sub_10064A12(Destination, v41);
        v42 = sub_100603B3(v13);
        v11[1199] = sub_10064A12(Destination, v42);
      }
    }
    if ( sub_10060559(v8, v11) != 0 )
    {
      v43 = sub_10060545(v13);
      v11[1204] = sub_10064A12(Destination, v43);
      LOBYTE(v44) = sub_1005FBD6(v8, (int)v11);
      if ( v44 != 0 )
      {
        v45 = sub_100601CA(v13);
        v11[1205] = sub_10064A12(Destination, v45);
        v46 = sub_100601CA(v13);
        v11[1206] = sub_10064A12(Destination, v46);
        v47 = sub_1005FB08(v13);
        v11[1207] = sub_10064A12(Destination, v47);
      }
    }
    LOBYTE(v48) = sub_1005F212(v8, v11);
    if ( v48 != 0 )
      v11[4] = sub_10064A12(Destination, 3);
    else
      v11[4] = 0;
    if ( sub_100602FF(v8, v11) )
    {
      if ( *v11 != 0 )
      {
        v51 = sub_1005FAD1(v13);
        v11[612] = sub_10064A12(Destination, v51);
        v50 = sub_1005FAD1(v13);
      }
      else
      {
        v49 = sub_100607F0(v13);
        v11[612] = sub_10064A12(Destination, v49);
        v50 = sub_100607F0(v13);
      }
      if ( v11[612] == sub_10064946(v50) )
        v11[612] = 2097150;
    }
    if ( sub_1005F59A(v8, v11) != nullptr )
      v11[3] = sub_10064A12(Destination, 2);
    else
      v11[3] = v11[1194] == 0 && v11[34] != 2;
    if ( sub_1005FFD4(v8, v11) )
      v11[36] = sub_10064A12(Destination, 1);
    if ( sub_1005F890(v8, v11) )
    {
      if ( *v11 != 0 )
      {
        v54 = sub_1005FC99(v13);
        v11[426] = sub_10064A12(Destination, v54);
        v55 = sub_1005FC99(v13);
        if ( v11[426] >= (unsigned int)sub_1006490E(v55) )
        {
          v56 = -2;
          if ( (int)v11[1189] <= 19 )
            v56 = 2097150;
          v11[426] = v56;
        }
      }
      else
      {
        v52 = sub_1005F1BB(v13);
        v11[426] = sub_10064A12(Destination, v52);
        v53 = sub_1005F1BB(v13);
        if ( v11[426] == sub_10064946(v53) )
          v11[426] = 2097150;
      }
    }
    if ( sub_1005FF80(v8, v11) != 0 )
    {
      v57 = sub_1005F582(v13);
      v11[489] = sub_10064A12(Destination, v57);
      v58 = sub_1005F582(v13);
      if ( v11[489] >= (unsigned int)sub_1006490E(v58) )
      {
        v59 = -2;
        if ( (int)v11[1189] <= 19 )
          v59 = 2097150;
        v11[489] = v59;
      }
    }
    if ( sub_1005FD18(v8, v11) != 0 )
    {
      v60 = sub_1005FD04(v13);
      v11[1200] = sub_10064A12(Destination, v60);
      LOBYTE(v61) = sub_1006068A(v8, (int)v11);
      if ( v61 != 0 )
      {
        v62 = sub_1005FC6A(v13);
        v11[1201] = sub_10064A12(Destination, v62);
        v63 = sub_1006025F(v13);
        v11[1202] = sub_10064A12(Destination, v63);
        v64 = sub_1006025F(v13);
        if ( v11[1202] == sub_10064946(v64) )
          v11[1202] = 2097150;
        v11[1203] = sub_10064A12(Destination, 1);
      }
    }
    if ( sub_1005F815(v8, (int)v11) )
    {
      LOBYTE(v65) = sub_1005FDA2(v8, (int)v11);
      if ( v65 != 0 )
        v11[613] = sub_10064A12(Destination, 2);
      if ( *v11 != 0 )
        v66 = sub_100602F0(v13);
      else
        v66 = sub_1005F9D5();
      v67 = sub_10064A12(Destination, v66);
      v11[614] = sub_1005FDBA(v13, v11[613]) * v67;
    }
    LOBYTE(v68) = sub_1005F7A4(v8, v11);
    if ( v68 != 0 )
    {
      LOBYTE(v69) = sub_10060122(v8, v11);
      if ( v69 != 0 )
        v11[615] = sub_10064A12(Destination, 2);
      if ( *v11 != 0 )
        v70 = sub_1005FAF9(v13);
      else
        v70 = sub_100603AF();
      v71 = sub_10064A12(Destination, v70);
      v72 = sub_1005FDBA(v13, v11[615]) * v71;
      v11[616] = v72;
      if ( v13 > 0 )
        v11[616] = 60 * v72;
    }
    if ( sub_1005F937(v8, (int)v11) != 0 )
    {
      v73 = sub_1005F92B(v13);
      v11[395] = sub_10064A12(Destination, v73);
    }
    if ( (int)v11[1189] >= 5 )
    {
      if ( sub_1005FD70(v8, (int)v11) != 0 )
      {
        v166 = 0;
        if ( (int)v11[300] > 0 )
        {
          v74 = v166;
          v75 = v11 + 16;
          do
          {
            v76 = sub_100601CA(v11[1189]);
            *(v75 - 11) = sub_10064A12(Destination, v76);
            v77 = sub_100601CA(v11[1189]);
            *v75 = sub_10064A12(Destination, v77);
            ++v74;
            ++v75;
          }
          while ( v74 < v11[300] );
          v13 = v168;
        }
      }
      if ( sub_1005F937(v8, (int)v11) != 0 )
      {
        v166 = 0;
        if ( (int)v11[395] > 0 )
        {
          v78 = v166;
          v79 = v11 + 27;
          do
          {
            v80 = sub_100601CA(v11[1189]);
            *v79 = sub_10064A12(Destination, v80);
            ++v78;
            ++v79;
          }
          while ( v78 < v11[395] );
          v13 = v168;
        }
      }
    }
    if ( sub_100601E7(v8, v11) != nullptr )
    {
      v166 = 0;
      if ( (int)v11[395] > 0 )
      {
        v81 = v166;
        v82 = v11 + 490;
        do
        {
          v83 = sub_100607F0(v13);
          *v82 = sub_10064A12(Destination, v83);
          v84 = sub_100607F0(v13);
          if ( *v82 == sub_10064946(v84) )
          {
            v85 = -2;
            if ( (int)v11[1189] <= 19 )
              v85 = 2097150;
            *v82 = v85;
          }
          ++v81;
          ++v82;
        }
        while ( v81 < v11[395] );
        v8 = a2;
      }
    }
    if ( sub_100600A4(v8, v11) != 0 )
    {
      v86 = sub_10064A12(Destination, 4);
      v87 = *v11 == 0;
      v11[295] = v86;
      if ( v87 )
      {
        v88 = sub_100602A4(v13);
        v11[296] = sub_10064A12(Destination, v88);
        v89 = sub_100602A4(v13);
        v90 = sub_10064946(v89);
        v91 = true;
      }
      else
      {
        v92 = sub_1005F86F(v13);
        v11[296] = sub_10064A12(Destination, v92);
        v93 = sub_1005F86F(v13);
        v90 = sub_10064946(v93);
        v94 = sub_10064A12(Destination, 5);
        v11[294] = v94;
        v91 = v94 == 31;
      }
      if ( v11[296] == v90 && v11[295] == 11 && v91 )
        v11[296] = 2500;
      else
        v11[296] += sub_1005FB1C(v11[1189]);
    }
    LOBYTE(v95) = sub_100601B6(v8, (int)v11);
    if ( v95 != 0 )
    {
      v96 = sub_10064A12(Destination, 4);
      v87 = *v11 == 0;
      v11[298] = v96;
      if ( v87 )
      {
        v97 = sub_1005F9AA(v13);
        v11[299] = sub_10064A12(Destination, v97);
        v98 = sub_1005F9AA(v13);
        v99 = sub_10064946(v98);
        v100 = true;
      }
      else
      {
        v101 = sub_100601A1(v13);
        v11[299] = sub_10064A12(Destination, v101);
        v102 = sub_100601A1(v13);
        v99 = sub_10064946(v102);
        v103 = sub_10064A12(Destination, 5);
        v11[297] = v103;
        v100 = v103 == 31;
      }
      if ( v11[299] == v99 && v11[298] == 11 && v100 )
        v11[299] = 2500;
      else
        v11[299] += sub_1005FB1C(v11[1189]);
    }
    if ( sub_1005F9EF(v8, v11) )
    {
      v104 = sub_1005FDB6();
      v105 = sub_10064A12(Destination, v104);
      v166 = 0;
      v11[497] = v105;
      if ( v105 > 0 )
      {
        v106 = v166;
        v107 = v11 + 498;
        do
        {
          sub_100647EA(Destination, v107);
          ++v106;
          v107 += 65;
        }
        while ( v106 < v11[497] );
        v8 = a2;
      }
    }
    if ( v13 > 5 )
    {
      if ( v13 >= 7 )
      {
        if ( sub_1005FD70(v8, (int)v11) != 0 )
        {
          v112 = 0;
          if ( (int)v11[300] > 0 )
          {
            do
            {
              v113 = sub_1005F77C(v13);
              v178[v112 + 18] = sub_10064A12(Destination, v113);
              if ( ++v178[v112 + 18] > 0x10 )
                goto LABEL_337;
            }
            while ( ++v112 < v11[300] );
          }
          v114 = 0;
          if ( (int)v11[300] > 0 )
          {
            do
            {
              if ( v11[16] != 0 )
              {
                v115 = sub_1005F77C(v13);
                v178[v114 + 7] = sub_10064A12(Destination, v115);
                ++v178[v114 + 7];
              }
              else
              {
                v178[v114 + 7] = 0;
              }
              if ( v178[v114 + 7] > 0x10 )
                goto LABEL_337;
            }
            while ( ++v114 < v11[300] );
          }
        }
        if ( sub_1005F937(v8, (int)v11) != 0 )
        {
          v116 = v11[395];
          if ( v116 != 0 )
          {
            v117 = 0;
            if ( v116 > 0 )
            {
              do
              {
                v118 = sub_1005F77C(v13);
                v178[v117] = sub_10064A12(Destination, v118);
                if ( ++v178[v117] > 0x10 )
                  goto LABEL_337;
              }
              while ( ++v117 < v11[395] );
            }
          }
        }
      }
      else
      {
        if ( sub_1005FD70(v8, (int)v11) != 0 )
        {
          v108 = *v11 != 0 ? sub_10060245(v13) : sub_1005FFB2(v13);
          v109 = sub_10064A12(Destination, v108);
          v87 = v11[16] == 0;
          Count = v109;
          if ( !v87 )
          {
            if ( *v11 != 0 )
              v110 = sub_10060245(v13);
            else
              v110 = sub_1005FFB2(v13);
            v171 = sub_10064A12(Destination, v110);
          }
        }
        if ( sub_1005F937(v8, (int)v11) != 0 && v11[395] != 0 )
        {
          if ( *v11 != 0 )
            v111 = sub_10060245(v13);
          else
            v111 = sub_1005FFB2(v13);
          v167 = sub_10064A12(Destination, v111);
        }
      }
    }
    if ( !sub_1005F815(v8, (int)v11)
      || (*v11 != 0 ? (v119 = sub_100602C5(v13)) : (v119 = sub_1005FDE3(v13)),
          (v177 = sub_10064A12(Destination, v119)) <= 0x200) )
    {
      LOBYTE(v120) = sub_1005FF6F(v8, v11);
      if ( v120 == 0
        || (*v11 != 0 ? (v121 = sub_1006039A(v13)) : (v121 = sub_1005FFD0()),
            (v174 = sub_10064A12(Destination, v121)) <= 0x200) )
      {
        LOBYTE(v122) = sub_1005F706(v8, v11);
        if ( v122 == 0
          || (*v11 != 0 ? (v123 = sub_1005F82C(v13)) : (v123 = sub_1005FFD0()),
              (v176 = sub_10064A12(Destination, v123)) < 0x200) )
        {
          if ( sub_1005F759(v8, v11) )
          {
            v124 = sub_100606A7(v13);
            v125 = sub_10064A12(Destination, v124);
            v126 = 0;
            v11[617] = v125;
            if ( v125 > 0 )
            {
              do
              {
                v127 = sub_1006052C(v13);
                v128 = sub_10064A12(Destination, v127);
                *(_DWORD *)&Buffer[4 * v126 + 20] = v128;
                if ( v128 > 0xF )
                  goto LABEL_337;
              }
              while ( ++v126 < v11[617] );
            }
          }
          Source[0] = sub_1006540B(0, 34);
          Source[1] = 0;
          strcpy(v182, Default);
          v129 = 0;
          if ( Destination[0] == 48 )
          {
            do
            {
              strcat(v182, Source);
              ++v129;
            }
            while ( Destination[v129] == 48 );
            if ( v129 != 0 )
              sub_10064A12(Destination, v129);
          }
          if ( sub_10064890() == 0 )
          {
            if ( strlen(Destination) != 0 )
            {
              sub_100653D5(Destination, Destination, 34);
              sub_10064B10(Destination, v183);
            }
            strcat(v182, v183);
            v130 = 0;
            v166 = 0;
            v131 = sub_1005FD70(v8, (int)v11);
            if ( v13 < 7 )
            {
              if ( v131 != 0 )
              {
                if ( v13 > 5 )
                {
                  v132 = (int)Count / v11[300];
                }
                else if ( *v11 != 0 )
                {
                  v132 = sub_10060245(v13);
                }
                else
                {
                  v132 = sub_1005FFB2(v13);
                }
                Count = v132;
                if ( v132 > 0x10 )
                  goto LABEL_337;
                v172 = 0;
                if ( (int)v11[300] > 0 )
                {
                  v133 = v172;
                  v134 = 0;
                  do
                  {
                    v172 = 17 * v133;
                    strcpy((char *)v11 + 17 * v133 + 1204, Default);
                    strncat((char *)v11 + 17 * v133 + 1204, &v182[v134], Count);
                    sub_10015489((_BYTE *)v11 + 17 * v133 + 1204, 79, 48);
                    sub_10015489((_BYTE *)v11 + 17 * v133 + 1204, 73, 49);
                    v134 += Count;
                    if ( v11[1189] == 5 && v11[v133 + 16] != 0 )
                    {
                      v135 = (char *)v11 + v172 + 1391;
                      strcpy(v135, Default);
                      strncat(v135, &v182[v134], Count);
                      sub_10015489(v135, 79, 48);
                      sub_10015489(v135, 73, 49);
                      v134 += Count;
                    }
                    if ( v133 == 0 && (int)v11[1189] <= 4 && v11[5] == 1 )
                    {
                      v11[16] = 256;
                      strcpy((char *)v11 + 1391, (const char *)v11 + 1204);
                    }
                    ++v133;
                  }
                  while ( v133 < v11[300] );
                  v13 = v168;
                  v166 = v134;
                  v8 = a2;
                  v130 = v166;
                }
                if ( (int)v11[1189] > 5 )
                {
                  v136 = v11 + 16;
                  if ( v11[16] != 0 )
                  {
                    v137 = 0;
                    do
                    {
                      ++v136;
                      ++v137;
                    }
                    while ( *v136 != 0 );
                    v138 = v171 / v137;
                    v172 = v137;
                    v171 = v138;
                    if ( v138 > 0x10 )
                      goto LABEL_337;
                    if ( v137 > 0 )
                    {
                      v139 = (char *)v11 + 1391;
                      v140 = v137;
                      v141 = v138;
                      do
                      {
                        strcpy(v139, Default);
                        strncat(v139, &v182[v130], v141);
                        sub_10015489(v139, 79, 48);
                        sub_10015489(v139, 73, 49);
                        v130 += v141;
                        v139 += 17;
                        --v140;
                      }
                      while ( v140 != 0 );
                      v11 = v170;
                      v13 = v168;
                      v8 = a2;
                      v166 = v130;
                    }
                  }
                }
              }
              if ( sub_1005F937(v8, (int)v11) != 0 || v11[2] == 1 && (int)v11[1189] < 1 )
              {
                v142 = v11[395];
                if ( v142 != 0 )
                {
                  if ( v13 > 5 )
                  {
                    v143 = v167 / v142;
                  }
                  else if ( *v11 != 0 )
                  {
                    v143 = sub_10060245(v13);
                  }
                  else
                  {
                    v143 = sub_1005FFB2(v13);
                  }
                  v167 = v143;
                  if ( v143 > 0x10 )
                    goto LABEL_337;
                  v171 = 0;
                  if ( (int)v11[395] > 0 )
                  {
                    v144 = (char *)(v11 + 396);
                    v145 = v143;
                    do
                    {
                      strcpy(v144, Default);
                      strncat(v144, &v182[v130], v145);
                      sub_10015489(v144, 79, 48);
                      sub_10015489(v144, 73, 49);
                      v130 += v145;
                      v144 += 17;
                      ++v171;
                    }
                    while ( v171 < v11[395] );
                    v13 = v168;
                    v8 = a2;
                    v166 = v130;
                  }
                }
                else
                {
                  v11[395] = 1;
                  v11[27] = v11[5];
                  strcpy((char *)v11 + 1584, (const char *)v11 + 1204);
                  if ( v11[16] != 0 )
                  {
                    ++v11[395];
                    v11[28] = v11[16];
                    strcpy((char *)v11 + 1601, (const char *)v11 + 1391);
                  }
                }
              }
              if ( v13 > 5 )
                goto LABEL_313;
              v170 = nullptr;
              if ( (int)v11[300] > 0 )
              {
                v146 = v170;
                v147 = (char *)v11 + 1391;
                v148 = v11 + 16;
                do
                {
                  sub_1001551D(v147 - 187);
                  sub_1001551D(v147);
                  if ( (int)v11[1189] <= 4 )
                  {
                    sub_10084094(v147 - 187, *(v148 - 11));
                    sub_10084094(v147, *v148);
                  }
                  v146 = (_DWORD *)((char *)v146 + 1);
                  ++v148;
                  v147 += 17;
                }
                while ( (int)v146 < v11[300] );
                v13 = v168;
                v8 = a2;
                v130 = v166;
              }
              v170 = nullptr;
              if ( (int)v11[395] <= 0 )
                goto LABEL_313;
              v149 = v170;
              v150 = (char *)(v11 + 396);
              v151 = v11 + 27;
              do
              {
                sub_1001551D(v150);
                if ( (int)v11[1189] <= 4 )
                  sub_10084094(v150, *v151);
                v149 = (_DWORD *)((char *)v149 + 1);
                ++v151;
                v150 += 17;
              }
              while ( (int)v149 < v11[395] );
              v130 = v166;
              goto LABEL_312;
            }
            if ( v131 != 0 )
            {
              v170 = nullptr;
              if ( (int)v11[300] > 0 )
              {
                v152 = (int)v170;
                v153 = (char *)v11 + 1391;
                v167 = (int)(v11 + 16);
                do
                {
                  strcpy(v153 - 187, Default);
                  strncat(v153 - 187, &v182[v166], v178[v152 + 18]);
                  sub_10015489(v153 - 187, 79, 48);
                  sub_10015489(v153 - 187, 73, 49);
                  v130 = v178[v152 + 18] + v166;
                  v154 = v167;
                  v87 = *(_DWORD *)v167 == 0;
                  v166 = v130;
                  if ( !v87 )
                  {
                    strcpy(v153, Default);
                    strncat(v153, &v182[v130], v178[v152 + 7]);
                    sub_10015489(v153, 79, 48);
                    sub_10015489(v153, 73, 49);
                    v154 = v167;
                    v130 += v178[v152 + 7];
                    v166 = v130;
                  }
                  ++v152;
                  v153 += 17;
                  v167 = v154 + 4;
                }
                while ( v152 < v11[300] );
                v13 = v168;
                v8 = a2;
              }
            }
            if ( sub_1005F937(v8, (int)v11) != 0 )
            {
              if ( v11[2] != 1 || v11[395] != 0 )
              {
                v170 = nullptr;
                if ( (int)v11[395] > 0 )
                {
                  v155 = (int)v170;
                  v156 = (char *)(v11 + 396);
                  do
                  {
                    strcpy(v156, Default);
                    strncat(v156, &v182[v130], v178[v155]);
                    sub_10015489(v156, 79, 48);
                    sub_10015489(v156, 73, 49);
                    v130 += v178[v155++];
                    v156 += 17;
                  }
                  while ( v155 < v11[395] );
                  v166 = v130;
LABEL_312:
                  v8 = a2;
                  v13 = v168;
                }
              }
              else
              {
                v11[395] = 1;
                v11[27] = v11[5];
                strcpy((char *)v11 + 1584, (const char *)v11 + 1204);
                if ( v11[16] != 0 )
                {
                  ++v11[395];
                  v11[28] = v11[16];
                  strcpy((char *)v11 + 1601, (const char *)v11 + 1391);
                }
              }
            }
LABEL_313:
            if ( sub_1005F815(v8, (int)v11) )
            {
              strcpy((char *)v11 + 148, Default);
              strncat((char *)v11 + 148, &v182[v130], v177);
              v130 += v177;
              v166 = v130;
              if ( v13 >= 2 )
                sub_10065341((char *)v11 + 148, (char *)v11 + 148);
            }
            LOBYTE(v157) = sub_1005FF6F(v8, v11);
            if ( v157 != 0 )
            {
              strcpy((char *)v11 + 661, Default);
              strncat((char *)v11 + 661, &v182[v130], v174);
              v130 += v174;
              v166 = v130;
              if ( v13 < 2 )
              {
                sub_10015489((_BYTE *)v11 + 661, 79, 48);
                sub_10015489((_BYTE *)v11 + 661, 73, 49);
                sub_10015489((_BYTE *)v11 + 661, 76, 46);
              }
              else
              {
                sub_10065341((char *)v11 + 661, (char *)v11 + 661);
              }
            }
            LOBYTE(v158) = sub_1005F706(v8, v11);
            if ( v158 != 0 )
            {
              strcpy((char *)v11 + 2591, Default);
              strncat((char *)v11 + 2591, &v182[v130], v176);
              v166 = v176 + v130;
              if ( v13 < 2 )
              {
                if ( v13 > 0 )
                {
                  sub_10015489((_BYTE *)v11 + 2591, 79, 48);
                  sub_10015489((_BYTE *)v11 + 2591, 73, 49);
                }
              }
              else
              {
                sub_10065341((char *)v11 + 2591, (char *)v11 + 2591);
              }
            }
            if ( sub_1005F759(v8, v11) )
            {
              v159 = 0;
              v167 = 0;
              if ( (int)v11[617] > 0 )
              {
                v160 = (char *)(v11 + 618);
                do
                {
                  strcpy(v160, Default);
                  v161 = *(_DWORD *)&Buffer[4 * v159 + 20];
                  strncat(v160, &v182[v166], v161 + 1);
                  v166 += v161 + 1;
                  if ( v13 >= 2 )
                    sub_10065341(v160, v160);
                  v159 = v167 + 1;
                  v160 += 17;
                  v167 = v159;
                }
                while ( v159 < v11[617] );
              }
            }
            if ( v182[v166] == 0 )
            {
              v162 = 0;
              if ( (int)v11[497] > 0 )
              {
                v163 = (char *)(v11 + 498);
                do
                {
                  sub_1005F607((int)v163, Buffer, 20);
                  strcpy(v163, Buffer);
                  ++v162;
                  v163 += 65;
                }
                while ( v162 < v11[497] );
              }
              v11[35] = 0;
              *a6 = v11;
              return 0;
            }
          }
        }
      }
    }
  }
LABEL_337:
  free(v11);
  return 1;
}
