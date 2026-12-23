char *__cdecl sub_1003F7E1(int a1, int a2, int a3, int a4)
{
  int v4; // edi
  int v5; // esi
  int v6; // ebp
  BOOL i; // eax
  _DWORD *v8; // eax
  __int64 v9; // rax
  unsigned int v10; // ecx
  unsigned int v11; // ebp
  unsigned int v12; // esi
  unsigned int v13; // ecx
  int v14; // eax
  char v15; // al
  char v16; // al
  __int64 v18; // rax
  unsigned int v19; // ecx
  unsigned int v20; // eax
  int v21; // eax
  unsigned int v23; // ebp
  unsigned int v24; // esi
  unsigned int v25; // eax
  int v26; // esi
  int v27; // eax
  int v28; // esi
  int v29; // ebp
  char *v30; // ebp
  int v31; // eax
  int v32; // eax
  size_t v33; // esi
  int v34; // eax
  int v35; // ecx
  int v36; // eax
  const char *v37; // [esp-14h] [ebp-20F8h]
  int v38; // [esp+10h] [ebp-20D4h]
  unsigned int v39; // [esp+10h] [ebp-20D4h]
  unsigned int v40; // [esp+14h] [ebp-20D0h]
  int v41; // [esp+14h] [ebp-20D0h]
  int v42; // [esp+18h] [ebp-20CCh] BYREF
  int v43; // [esp+1Ch] [ebp-20C8h] BYREF
  int v44; // [esp+20h] [ebp-20C4h] BYREF
  void *v45; // [esp+24h] [ebp-20C0h] BYREF
  char v46[12]; // [esp+28h] [ebp-20BCh] BYREF
  char v47[12]; // [esp+34h] [ebp-20B0h] BYREF
  char v48[12]; // [esp+40h] [ebp-20A4h] BYREF
  char v49[12]; // [esp+4Ch] [ebp-2098h] BYREF
  char v50[12]; // [esp+58h] [ebp-208Ch] BYREF
  char v51[12]; // [esp+64h] [ebp-2080h] BYREF
  char v52[12]; // [esp+70h] [ebp-2074h] BYREF
  char v53[12]; // [esp+7Ch] [ebp-2068h] BYREF
  char v54[12]; // [esp+88h] [ebp-205Ch] BYREF
  char v55[12]; // [esp+94h] [ebp-2050h] BYREF
  char *v56; // [esp+A0h] [ebp-2044h]
  char v57[12]; // [esp+A4h] [ebp-2040h] BYREF
  char v58[12]; // [esp+B0h] [ebp-2034h] BYREF
  char v59[12]; // [esp+BCh] [ebp-2028h] BYREF
  char v60[12]; // [esp+C8h] [ebp-201Ch] BYREF
  char v61[12]; // [esp+D4h] [ebp-2010h] BYREF
  char v62[12]; // [esp+E0h] [ebp-2004h] BYREF
  char v63[12]; // [esp+ECh] [ebp-1FF8h] BYREF
  char v64[12]; // [esp+F8h] [ebp-1FECh] BYREF
  char v65[12]; // [esp+104h] [ebp-1FE0h] BYREF
  char v66[12]; // [esp+110h] [ebp-1FD4h] BYREF
  char v67[8]; // [esp+11Ch] [ebp-1FC8h] BYREF
  __int64 v68; // [esp+128h] [ebp-1FBCh] BYREF
  char v69[12]; // [esp+130h] [ebp-1FB4h] BYREF
  char v70[12]; // [esp+13Ch] [ebp-1FA8h] BYREF
  char v71[12]; // [esp+148h] [ebp-1F9Ch] BYREF
  char v72[12]; // [esp+154h] [ebp-1F90h] BYREF
  char v73[12]; // [esp+160h] [ebp-1F84h] BYREF
  char v74[12]; // [esp+16Ch] [ebp-1F78h] BYREF
  char v75[12]; // [esp+178h] [ebp-1F6Ch] BYREF
  char v76[12]; // [esp+184h] [ebp-1F60h] BYREF
  char v77[12]; // [esp+190h] [ebp-1F54h] BYREF
  char v78[12]; // [esp+19Ch] [ebp-1F48h] BYREF
  char v79[12]; // [esp+1A8h] [ebp-1F3Ch] BYREF
  char v80[12]; // [esp+1B4h] [ebp-1F30h] BYREF
  char v81[12]; // [esp+1C0h] [ebp-1F24h] BYREF
  char v82[12]; // [esp+1CCh] [ebp-1F18h] BYREF
  char v83[12]; // [esp+1D8h] [ebp-1F0Ch] BYREF
  char v84[12]; // [esp+1E4h] [ebp-1F00h] BYREF
  char v85[12]; // [esp+1F0h] [ebp-1EF4h] BYREF
  __int64 v86; // [esp+1FCh] [ebp-1EE8h] BYREF
  char v87[12]; // [esp+204h] [ebp-1EE0h] BYREF
  char v88[12]; // [esp+210h] [ebp-1ED4h] BYREF
  char v89[12]; // [esp+21Ch] [ebp-1EC8h] BYREF
  char v90[12]; // [esp+228h] [ebp-1EBCh] BYREF
  char v91[12]; // [esp+234h] [ebp-1EB0h] BYREF
  char v92[12]; // [esp+240h] [ebp-1EA4h] BYREF
  int v93; // [esp+24Ch] [ebp-1E98h] BYREF
  int v94[2]; // [esp+250h] [ebp-1E94h] BYREF
  char v95[12]; // [esp+258h] [ebp-1E8Ch] BYREF
  char v96[12]; // [esp+264h] [ebp-1E80h] BYREF
  char v97[24]; // [esp+270h] [ebp-1E74h] BYREF
  char v98[12]; // [esp+288h] [ebp-1E5Ch] BYREF
  char v99[12]; // [esp+294h] [ebp-1E50h] BYREF
  char v100[24]; // [esp+2A0h] [ebp-1E44h] BYREF
  char v101[24]; // [esp+2B8h] [ebp-1E2Ch] BYREF
  char v102[24]; // [esp+2D0h] [ebp-1E14h] BYREF
  char v103[24]; // [esp+2E8h] [ebp-1DFCh] BYREF
  char v104[200]; // [esp+300h] [ebp-1DE4h] BYREF
  char v105[200]; // [esp+3C8h] [ebp-1D1Ch] BYREF
  char v106[200]; // [esp+490h] [ebp-1C54h] BYREF
  char v107[200]; // [esp+558h] [ebp-1B8Ch] BYREF
  char v108[200]; // [esp+620h] [ebp-1AC4h] BYREF
  char Buffer[200]; // [esp+6E8h] [ebp-19FCh] BYREF
  char v110[200]; // [esp+7B0h] [ebp-1934h] BYREF
  char v111[200]; // [esp+878h] [ebp-186Ch] BYREF
  char v112[200]; // [esp+940h] [ebp-17A4h] BYREF
  char v113[200]; // [esp+A08h] [ebp-16DCh] BYREF
  char v114[200]; // [esp+AD0h] [ebp-1614h] BYREF
  char v115[200]; // [esp+B98h] [ebp-154Ch] BYREF
  char v116[200]; // [esp+C60h] [ebp-1484h] BYREF
  char v117[200]; // [esp+D28h] [ebp-13BCh] BYREF
  char v118[200]; // [esp+DF0h] [ebp-12F4h] BYREF
  char v119[200]; // [esp+EB8h] [ebp-122Ch] BYREF
  char v120[200]; // [esp+F80h] [ebp-1164h] BYREF
  char v121[200]; // [esp+1048h] [ebp-109Ch] BYREF
  char v122[200]; // [esp+1110h] [ebp-FD4h] BYREF
  char v123[200]; // [esp+11D8h] [ebp-F0Ch] BYREF
  char v124[252]; // [esp+12A0h] [ebp-E44h] BYREF
  char v125[200]; // [esp+139Ch] [ebp-D48h] BYREF
  char v126[200]; // [esp+1464h] [ebp-C80h] BYREF
  _BYTE v127[200]; // [esp+152Ch] [ebp-BB8h] BYREF
  _BYTE v128[200]; // [esp+15F4h] [ebp-AF0h] BYREF
  char v129[396]; // [esp+16BCh] [ebp-A28h] BYREF
  char Str[2004]; // [esp+1848h] [ebp-89Ch] BYREF
  char v131[200]; // [esp+201Ch] [ebp-C8h] BYREF

  v43 = 0;
  v68 = 0;
  v44 = 0;
  v42 = 0;
  v56 = nullptr;
  v38 = 0;
  v45 = nullptr;
  v4 = 0;
  v86 = 0;
  *(_QWORD *)v94 = 0;
  memset(v128, 0, sizeof(v128));
  memset(v127, 0, sizeof(v127));
  memset(v96, 0, sizeof(v96));
  memset(v95, 0, sizeof(v95));
  memset(v99, 0, sizeof(v99));
  memset(v98, 0, sizeof(v98));
  memset(Buffer, 0, sizeof(Buffer));
  memset(v121, 0, sizeof(v121));
  memset(v107, 0, sizeof(v107));
  memset(v116, 0, sizeof(v116));
  memset(v106, 0, sizeof(v106));
  memset(v112, 0, sizeof(v112));
  memset(v115, 0, sizeof(v115));
  memset(v111, 0, sizeof(v111));
  memset(v117, 0, sizeof(v117));
  memset(v119, 0, sizeof(v119));
  memset(v120, 0, sizeof(v120));
  memset(v110, 0, sizeof(v110));
  memset(v108, 0, sizeof(v108));
  memset(v114, 0, sizeof(v114));
  memset(v118, 0, sizeof(v118));
  memset(v113, 0, sizeof(v113));
  memset(v104, 0, sizeof(v104));
  memset(v47, 0, sizeof(v47));
  memset(v49, 0, sizeof(v49));
  memset(v50, 0, sizeof(v50));
  memset(v48, 0, sizeof(v48));
  memset(v51, 0, sizeof(v51));
  memset(v46, 0, sizeof(v46));
  memset(v105, 0, sizeof(v105));
  memset(Str, 0, 0x7D1u);
  memset(v122, 0, sizeof(v122));
  memset(v123, 0, sizeof(v123));
  memset(v80, 0, sizeof(v80));
  memset(v73, 0, sizeof(v73));
  memset(v85, 0, sizeof(v85));
  memset(v72, 0, sizeof(v72));
  memset(v83, 0, sizeof(v83));
  memset(v81, 0, sizeof(v81));
  memset(v79, 0, sizeof(v79));
  memset(v77, 0, sizeof(v77));
  memset(v75, 0, sizeof(v75));
  memset(v74, 0, sizeof(v74));
  memset(v82, 0, sizeof(v82));
  memset(v78, 0, sizeof(v78));
  memset(v84, 0, sizeof(v84));
  memset(v76, 0, sizeof(v76));
  memset(v88, 0, sizeof(v88));
  memset(v91, 0, sizeof(v91));
  memset(v129, 0, sizeof(v129));
  memset(v89, 0, sizeof(v89));
  memset(v97, 0, 0x15u);
  memset(v87, 0, sizeof(v87));
  memset(v90, 0, sizeof(v90));
  memset(v124, 0, 0xFAu);
  memset(v126, 0, sizeof(v126));
  memset(v125, 0, sizeof(v125));
  memset(v131, 0, sizeof(v131));
  memset(v92, 0, sizeof(v92));
  memset(v71, 0, sizeof(v71));
  memset(v69, 0, sizeof(v69));
  memset(v70, 0, sizeof(v70));
  memset(v63, 0, sizeof(v63));
  memset(v61, 0, sizeof(v61));
  memset(v59, 0, sizeof(v59));
  memset(v53, 0, sizeof(v53));
  memset(v55, 0, sizeof(v55));
  memset(v54, 0, sizeof(v54));
  memset(v60, 0, sizeof(v60));
  memset(v64, 0, sizeof(v64));
  memset(v58, 0, sizeof(v58));
  memset(v62, 0, sizeof(v62));
  memset(v57, 0, sizeof(v57));
  memset(v52, 0, sizeof(v52));
  memset(v65, 0, sizeof(v65));
  memset(v66, 0, sizeof(v66));
  memset(v101, 0, 0x15u);
  memset(v100, 0, 0x15u);
  memset(v103, 0, 0x15u);
  memset(v102, 0, 0x15u);
  if ( a3 == -1 )
  {
    v4 = a2;
  }
  else
  {
    if ( a3 >= dword_10513490 )
      return nullptr;
    v5 = dword_10513498;
    v6 = 0;
    for ( i = sub_100224D0(dword_10513498); !i && v6 < 2000; i = sub_100224D0(v5) )
    {
      v4 = *(_DWORD *)(sub_10022532(v5) + 140);
      v8 = *(&dword_105134A8 + v4);
      if ( v8 != nullptr
        && (a4 >= 6 || v8[4892] == 0)
        && (a4 > 7 || v8[64] != 2)
        && (a4 >= 12 || v8[1804] != 2)
        && ++v38 > a3 )
      {
        break;
      }
      v5 = sub_100225FE(v5);
      ++v6;
    }
    if ( v5 == 0 || v6 >= 2000 )
      return nullptr;
  }
  if ( v4 < 2000 && *(&dword_105134A8 + v4) != nullptr )
  {
    sub_1004B8C9(v4);
    if ( a4 >= 12 || *((_DWORD *)*(&dword_105134A8 + v4) + 1804) != 2 )
    {
      sprintf_s(Buffer, 0xC7u, "%s", (const char *)*(&dword_105134A8 + v4) + 4);
      if ( a4 >= 13 )
      {
        LODWORD(v9) = *(&dword_105134A8 + v4);
        v10 = *(_DWORD *)(v9 + 160);
        HIDWORD(v9) = *(_DWORD *)(v9 + 164);
      }
      else
      {
        v9 = sub_1003D872(v4);
        v10 = v9;
      }
      sprintf_s(v107, 0xC7u, "%I64d", __PAIR64__(HIDWORD(v9), v10));
      v11 = sub_10043022(v4);
      v12 = sub_1004B87C(v4);
      if ( v12 > v11 )
        v12 = v11;
      v39 = sub_1004C212(v4);
      v13 = sub_1004ABC7(v4);
      v40 = v13;
      if ( a4 <= 16 )
      {
        v14 = v39;
        if ( v11 >= 0x1FFFFE )
          v11 = 2097150;
        if ( v12 >= 0x1FFFFE )
          v12 = 2097150;
        if ( v39 >= 0x1FFFFE )
          v14 = 2097150;
        if ( v13 >= 0x1FFFFE )
          v13 = 2097150;
        v39 = v14;
        v40 = v13;
      }
      sprintf_s(v116, 0xC7u, "%lu", v11);
      sprintf_s(v106, 0xC7u, "%lu", v12);
      sprintf_s(v112, 0xC7u, "%lu", v39);
      sprintf_s(v111, 0xC7u, "%lu", v40);
      sprintf_s(v115, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 29));
      sprintf_s(v117, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 61));
      sprintf_s(v113, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 62));
      sprintf_s(v119, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 66));
      sprintf_s(v120, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 63));
      sprintf_s(v110, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 1801));
      sub_1003D5C0(v4, v118, 0xC8u, "$$$");
      sprintf_s(v108, 0xC7u, "%ld", *((_DWORD *)*(&dword_105134A8 + v4) + 1802));
      sprintf_s(v114, 0xC7u, "%ld", *((_DWORD *)*(&dword_105134A8 + v4) + 1803));
      sprintf_s(v105, 0xC7u, "%s", (const char *)*(&dword_105134A8 + v4) + 7185);
      sprintf_s(Str, 0x7D1u, "%s", (const char *)*(&dword_105134A8 + v4) + 5184);
      v15 = Str[395];
      if ( a4 < 11 )
        v15 = 0;
      Str[395] = v15;
      v16 = Str[98];
      if ( a4 < 6 )
        v16 = 0;
      Str[2000] = 0;
      Str[98] = v16;
      if ( a4 == 2 )
        return sub_10023853("!!!", 17);
      if ( a4 >= 13 )
      {
        LODWORD(v18) = *(&dword_105134A8 + v4);
        v19 = *(_DWORD *)(v18 + 152);
        HIDWORD(v18) = *(_DWORD *)(v18 + 156);
      }
      else
      {
        v18 = (int)sub_10042464(v4);
        v19 = v18;
      }
      sprintf_s(v121, 0xC7u, "%I64d", __PAIR64__(HIDWORD(v18), v19));
      memset(v104, 0, sizeof(v104));
      sub_1003D3E0(v4, v104, 0xC8u, "#", "$$$");
      memset(v124, 0, 0xFAu);
      sub_100434F6(v4, v124, 0xFAu, (int)"$$$");
      sprintf_s(v49, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 36));
      v20 = *((_DWORD *)*(&dword_105134A8 + v4) + 35);
      if ( a4 <= 16 && v20 >= 0x1FFFFE )
        v20 = 2097150;
      sprintf_s(v47, 0xBu, "%lu", v20);
      sprintf_s(v50, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 64));
      sprintf_s(v48, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 65));
      v21 = *(_DWORD *)*(&dword_105134A8 + v4);
      if ( v21 == 0xFFFFFFF )
        v21 = -1;
      sprintf_s(v51, 0xBu, "%ld", v21);
      sprintf_s(v46, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 1804));
      if ( v104[0] == 0 )
        sprintf_s(v104, 0xC7u, "%s", (const char *)asc_102DD8D4);
      if ( v124[0] == 0 )
        sprintf_s(v124, 0xF9u, "%s", (const char *)asc_102DD8D4);
      if ( v105[0] == 0 )
        sprintf_s(v105, 0xC7u, "%s", (const char *)asc_102DD8D4);
      if ( Str[0] == 0 )
        sprintf_s(Str, 0x7D0u, "%s", (const char *)asc_102DD8D4);
      if ( a4 == 1 )
        return sub_10023853("!!!", 25);
      sprintf_s(v122, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 20));
      sprintf_s(v123, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 21));
      if ( a4 == 0 )
        return sub_10023853("!!!", 27);
      if ( a4 < 3 )
        return v56;
      v23 = sub_100497C9(v4);
      v24 = sub_1004348E(v4) - v23;
      v25 = sub_10082490(v4);
      if ( v24 > v25 )
        v24 = v25;
      if ( a4 <= 16 )
      {
        if ( v23 >= 0x1FFFFE )
          v23 = 2097150;
        if ( v24 >= 0x1FFFFE )
          v24 = 2097150;
      }
      sprintf_s(v63, 0xBu, "%ld", 0);
      sprintf_s(v61, 0xBu, "%ld", 0);
      sprintf_s(v59, 0xBu, "%ld", -1);
      sprintf_s(v53, 0xBu, "%ld", 0);
      sprintf_s(v55, 0xBu, "%lu", 0);
      sprintf_s(v54, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 1800));
      sprintf_s(v60, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4884));
      sprintf_s(v64, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4885));
      sprintf_s(v58, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4886));
      sprintf_s(v62, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4887));
      sprintf_s(v52, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4890));
      sprintf_s(v57, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4888));
      sprintf_s(v65, 0xBu, "%lu", v23);
      sprintf_s(v66, 0xBu, "%lu", v24);
      sprintf_s(v67, 0xBu, "%d", 0);
      switch ( a4 )
      {
        case 3:
          return sub_10023853("!!!", 39);
        case 4:
          return sub_10023853("!!!", 42);
        case 5:
        case 6:
          return sub_10023853("!!!", 43);
        default:
          break;
      }
      v26 = *((_DWORD *)*(&dword_105134A8 + v4) + 4892);
      sprintf_s(v126, 0xC7u, "%d", v26);
      sprintf_s(v125, 0xC7u, "%lu", *((_DWORD *)*(&dword_105134A8 + v4) + 4893));
      v27 = sub_1004AB16(v4);
      sprintf_s(v131, 0xC7u, "%lu", v27);
      if ( v26 == 2 )
      {
        v28 = sub_100495C8(v4);
        v29 = sub_100490F1(v4);
        v41 = sub_1004B8AD(v4);
      }
      else
      {
        v28 = 0;
        v29 = 0;
        v41 = 0;
      }
      sprintf_s(v71, 0xBu, "%lu", v28);
      sprintf_s(v69, 0xBu, "%lu", v29);
      sprintf_s(v70, 0xBu, "%lu", v41);
      if ( a4 == 7 )
        return sub_10023853("!!!", 48);
      sprintf_s(v80, 0xBu, "%ld", *((_DWORD *)*(&dword_105134A8 + v4) + 4895));
      sprintf_s(v73, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4896));
      sprintf_s(v85, 0xBu, "%ld", *((_DWORD *)*(&dword_105134A8 + v4) + 4897));
      sprintf_s(v72, 0xBu, "%ld", *((_DWORD *)*(&dword_105134A8 + v4) + 4898));
      sprintf_s(v83, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4899));
      sprintf_s(v81, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4900));
      sprintf_s(v79, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4901));
      v31 = sub_100495B1(v4);
      sprintf_s(v77, 0xBu, "%d", v31);
      sprintf_s(v75, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4902));
      sprintf_s(v74, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4903));
      sprintf_s(v82, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4904));
      sprintf_s(v78, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4905));
      sprintf_s(v84, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4906));
      v32 = sub_1003D8CC(*((_DWORD *)*(&dword_105134A8 + v4) + 19));
      sprintf_s(v76, 0xBu, "%d", v32);
      if ( a4 == 8 || a4 == 9 )
        v30 = sub_10023853("!!!", 62);
      else
        v30 = v56;
      if ( a4 < 10 )
      {
LABEL_102:
        if ( a4 >= 11 )
        {
          sprintf_s(v92, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 5008));
          if ( a4 == 11 || a4 == 12 || a4 == 13 )
            v30 = sub_10023853("!!!", 70);
        }
        if ( a4 >= 14 )
        {
          v35 = (int)*(&dword_105134A8 + v4);
          if ( *(_DWORD *)(v35 + 19624) == 0
            && sub_100252B0((char *)(v35 + 4), (char *)(v35 + 7185), *(_DWORD *)(v35 + 72), &v86, v94) != 0 )
          {
            v86 = 0;
          }
          sprintf_s(v101, 0x14u, "%I64d", v86);
          sprintf_s(v100, 0x14u, "%I64d", *(_QWORD *)v94);
          if ( a4 == 14 )
            v30 = sub_10023853("!!!", 72);
        }
        if ( a4 >= 15 )
        {
          sub_100029F6(v128, (const char *)*(&dword_105134A8 + v4) + 20080, 199);
          v37 = (char *)*(&dword_105134A8 + v4) + 20136;
          v128[199] = 0;
          sub_100029F6(v127, v37, 199);
          v36 = (int)*(&dword_105134A8 + v4);
          v127[199] = 0;
          sprintf_s(v96, 0xCu, "%d", *(_DWORD *)(v36 + 20128));
          sprintf_s(v95, 0xCu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 5033));
          sprintf_s(v99, 0xCu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 5037));
          sprintf_s(v98, 0xCu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 5038));
          if ( a4 == 15 )
            v30 = sub_10023853("!!!", 78);
        }
        if ( a4 < 16 )
          return v30;
        sprintf_s(v103, 0x15u, "%I64d", *((_QWORD *)*(&dword_105134A8 + v4) + 2520));
        sprintf_s(v102, 0x15u, "%I64d", *((_QWORD *)*(&dword_105134A8 + v4) + 2521));
        if ( a4 != 16 && a4 != 17 )
          return v30;
        return sub_10023853("!!!", 80);
      }
      sprintf_s(v129, 0x18Cu, "%s", (const char *)*(&dword_105134A8 + v4) + 19636);
      if ( a4 < 11 )
      {
        v33 = 395;
        if ( strlen(Str) != 0 && strlen(Str) <= 0x18B )
          v33 = 395 - strlen(Str);
        v129[v33] = 0;
      }
      sprintf_s(v88, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4907));
      sprintf_s(v91, 0xBu, "%d", *((_DWORD *)*(&dword_105134A8 + v4) + 4908));
      if ( sub_1004249D(v4, 0, &v93) == 0 )
      {
        sub_10082454(v93, &v45);
        if ( v45 != nullptr )
        {
          sub_1007F904(v45, &v43, &v68, &v44);
          sub_1008008E(v45, &v42);
          if ( v42 != 2 )
          {
            v34 = v43;
            goto LABEL_100;
          }
          v34 = 0;
          v44 = 0;
        }
        else
        {
          v34 = 0;
          v44 = 0;
          v42 = 0;
        }
        v68 = 0;
        v43 = 0;
LABEL_100:
        sprintf_s(v89, 0xBu, "%d", v34);
        sprintf_s(v97, 0x14u, "%I64d", v68);
        sprintf_s(v87, 0xBu, "%d", v44);
        sprintf_s(v90, 0xBu, "%d", v42);
        if ( a4 == 10 )
          v30 = sub_10023853("!!!", 69);
        goto LABEL_102;
      }
    }
  }
  return nullptr;
}
