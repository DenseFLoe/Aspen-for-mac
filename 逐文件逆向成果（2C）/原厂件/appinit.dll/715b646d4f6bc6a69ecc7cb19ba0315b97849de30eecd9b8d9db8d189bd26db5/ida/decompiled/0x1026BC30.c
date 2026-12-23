int __stdcall sub_1026BC30(int a1, int a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  _WORD *v5; // ebx
  int v6; // edi
  unsigned int v7; // eax
  unsigned int i; // edx
  __int16 v9; // cx
  int v10; // eax
  __int16 v11; // bx
  int v12; // edi
  _WORD *v13; // ebx
  int v14; // edi
  unsigned int v15; // eax
  unsigned int k; // edx
  __int16 v17; // cx
  int v18; // eax
  _WORD *v19; // ebx
  int v20; // edi
  unsigned int v21; // eax
  unsigned int m; // edx
  __int16 v23; // cx
  int v24; // eax
  int v25; // edi
  char *v26; // eax
  wchar_t *v27; // eax
  wchar_t *v28; // ebx
  unsigned int v29; // eax
  unsigned int n; // edx
  wchar_t v31; // cx
  int v32; // eax
  int v33; // edi
  int *v34; // eax
  _WORD *v35; // ebx
  unsigned int v36; // eax
  unsigned int ii; // edx
  __int16 v38; // cx
  _WORD *v39; // ebx
  unsigned int v40; // eax
  unsigned int jj; // edx
  __int16 v42; // cx
  wchar_t *v43; // ebx
  unsigned int v44; // eax
  unsigned int kk; // edx
  wchar_t v46; // cx
  char *v47; // eax
  wchar_t *v48; // eax
  wchar_t *v49; // ebx
  unsigned int v50; // eax
  unsigned int mm; // edx
  wchar_t v52; // cx
  unsigned __int16 v53; // bx
  _WORD *v54; // ebx
  int v55; // edi
  unsigned int v56; // eax
  unsigned int nn; // edx
  __int16 v58; // cx
  _WORD *v59; // ebx
  unsigned int v60; // eax
  unsigned int i1; // edx
  __int16 v62; // cx
  _WORD *v63; // ebx
  unsigned int v64; // eax
  unsigned int i2; // edx
  __int16 v66; // cx
  char *SrcBuf; // [esp+Ch] [ebp-218h]
  char *SrcBufa; // [esp+Ch] [ebp-218h]
  int *v70; // [esp+10h] [ebp-214h]
  int j; // [esp+14h] [ebp-210h] BYREF
  wchar_t Buffer[8]; // [esp+18h] [ebp-20Ch] BYREF
  int v73; // [esp+28h] [ebp-1FCh]
  __int16 v74; // [esp+2Ch] [ebp-1F8h]
  _DWORD v75[10]; // [esp+30h] [ebp-1F4h] BYREF
  _DWORD v76[9]; // [esp+58h] [ebp-1CCh] BYREF
  _DWORD v77[8]; // [esp+7Ch] [ebp-1A8h] BYREF
  __int16 v78; // [esp+9Ch] [ebp-188h]
  _DWORD v79[7]; // [esp+A0h] [ebp-184h] BYREF
  __int16 v80; // [esp+BCh] [ebp-168h]
  _DWORD v81[6]; // [esp+C0h] [ebp-164h] BYREF
  __int16 v82; // [esp+D8h] [ebp-14Ch]
  _DWORD v83[6]; // [esp+DCh] [ebp-148h] BYREF
  __int16 v84; // [esp+F4h] [ebp-130h]
  _DWORD v85[6]; // [esp+F8h] [ebp-12Ch] BYREF
  __int16 v86; // [esp+110h] [ebp-114h]
  _DWORD v87[6]; // [esp+114h] [ebp-110h] BYREF
  __int16 v88; // [esp+12Ch] [ebp-F8h]
  _DWORD v89[6]; // [esp+130h] [ebp-F4h] BYREF
  __int16 v90; // [esp+148h] [ebp-DCh]
  _DWORD v91[6]; // [esp+14Ch] [ebp-D8h] BYREF
  _DWORD v92[6]; // [esp+164h] [ebp-C0h] BYREF
  _DWORD v93[6]; // [esp+17Ch] [ebp-A8h] BYREF
  _DWORD v94[5]; // [esp+194h] [ebp-90h] BYREF
  __int16 v95; // [esp+1A8h] [ebp-7Ch]
  _DWORD v96[5]; // [esp+1ACh] [ebp-78h] BYREF
  __int16 v97; // [esp+1C0h] [ebp-64h]
  _DWORD v98[5]; // [esp+1C4h] [ebp-60h] BYREF
  __int16 v99; // [esp+1D8h] [ebp-4Ch]
  _DWORD v100[4]; // [esp+1DCh] [ebp-48h] BYREF
  __int16 v101; // [esp+1ECh] [ebp-38h]
  _DWORD v102[4]; // [esp+1F0h] [ebp-34h] BYREF
  __int16 v103; // [esp+200h] [ebp-24h]
  _DWORD v104[3]; // [esp+204h] [ebp-20h] BYREF
  __int16 v105; // [esp+210h] [ebp-14h]
  _DWORD v106[3]; // [esp+214h] [ebp-10h] BYREF

  v93[0] = -2109540380;
  v93[1] = 2017914862;
  v93[2] = 88538996;
  v93[3] = -2092545672;
  v93[4] = -1102669204;
  v93[5] = 187849569;
  v98[0] = -465247330;
  v98[1] = 1179054062;
  v98[2] = 2017918836;
  v98[3] = 457611384;
  v98[4] = -901365652;
  v99 = 20321;
  v92[0] = -2109540380;
  v92[1] = -616108050;
  v92[2] = 1095143028;
  v92[3] = 1984317304;
  v92[4] = -1102674324;
  v92[5] = 1093830753;
  v106[0] = -1637949981;
  v106[1] = -1102647314;
  v106[2] = -1299236236;
  v89[0] = -465509238;
  v89[1] = 2017914862;
  v89[2] = 239530868;
  v89[3] = -1102689257;
  v89[4] = 197025388;
  v89[5] = -1303969951;
  v90 = 30571;
  v91[0] = -2109540380;
  v91[1] = 1682370542;
  v91[2] = 88538996;
  v91[3] = 88485240;
  v91[4] = -1102693524;
  v91[5] = 187840353;
  v104[0] = -463674377;
  v104[1] = -1303973906;
  v104[2] = 88535924;
  v105 = -31965;
  v102[0] = -463936541;
  v102[1] = 88535022;
  v102[2] = -448331916;
  v102[3] = -2025392264;
  v103 = 19992;
  v96[0] = -465247330;
  v96[1] = 457633774;
  v96[2] = 1363607412;
  v96[3] = 88485240;
  v96[4] = -901366932;
  v97 = 15457;
  v87[0] = -465509238;
  v87[1] = 1363603438;
  v87[2] = 2101801844;
  v87[3] = -1102694494;
  v87[4] = 199442540;
  v87[5] = -1303969951;
  v88 = 30571;
  v94[0] = -465247330;
  v94[1] = 1682370542;
  v94[2] = 2118582132;
  v94[3] = 893793656;
  v94[4] = -901366420;
  v95 = -32159;
  v85[0] = -465509238;
  v85[1] = 2118578158;
  v85[2] = -1018760332;
  v85[3] = -1102696006;
  v85[4] = 194801772;
  v85[5] = -1303969951;
  v86 = 30571;
  v83[0] = -465509238;
  v83[1] = 88535022;
  v83[2] = 1984361332;
  v83[3] = -1102694494;
  v83[4] = 194789484;
  v83[5] = -1303969951;
  v84 = 30571;
  v81[0] = -465509238;
  v81[1] = 88535022;
  v81[2] = 440857460;
  v81[3] = -1102670138;
  v81[4] = 192988780;
  v81[5] = -1303969951;
  v82 = 30571;
  v79[0] = -464722794;
  v79[1] = 1179054062;
  v79[2] = 2017882228;
  v79[3] = -448358280;
  v79[4] = 1682325612;
  v79[5] = 2017876577;
  v79[6] = 239141714;
  v80 = 2866;
  v77[0] = -464984958;
  v77[1] = 2017914862;
  v77[2] = 239486580;
  v77[3] = 1682328696;
  v77[4] = 2017877612;
  v77[5] = -448360351;
  v77[6] = 1178668882;
  v77[7] = -901675962;
  v78 = 12859;
  v76[0] = -1535735068;
  v76[1] = -548999186;
  v76[2] = -783931020;
  v76[3] = 1682321784;
  v76[4] = 88531564;
  v76[5] = 1984335969;
  v76[6] = 1531036498;
  v76[7] = -1102988218;
  v76[8] = -1305121221;
  v75[0] = 1349687012;
  v75[1] = -783880210;
  v75[2] = -616151436;
  v75[3] = 2118577784;
  v75[4] = 1984306796;
  v75[5] = -783924127;
  v75[6] = 2017572946;
  v75[7] = -1304306362;
  v75[8] = 1682008635;
  v75[9] = -2025751761;
  v70 = sub_102604B0();
  v2 = sub_1026D080(a1, a2, v93);
  v3 = sub_1026D080(v2, a2, v98);
  v4 = sub_1026D080(v3, a2, v92);
  v5 = (_WORD *)v70[1];
  v6 = v4;
  if ( v5 != nullptr && *v5 != 0 )
  {
    v7 = sub_1027AFE0(v5);
    for ( i = 0; i < v7; *(_BYTE *)(v6 + a2) = 0 )
    {
      v9 = v5[i++];
      *(_WORD *)(v6 + a2) = v9;
      v6 += 2;
    }
  }
  v10 = sub_1026D080(v6, a2, v106);
  v11 = 0;
  v12 = sub_1026D080(v10, a2, v89);
  for ( j = 0; (unsigned __int16)j < (unsigned __int16)sub_1026FB70(); v11 = ++j )
  {
    if ( v11 != 0 )
      break;
    v13 = (_WORD *)sub_1026FB90(0);
    v14 = sub_1026D080(v12, a2, v76);
    if ( v13 != nullptr && *v13 != 0 )
    {
      v15 = sub_1027AFE0(v13);
      for ( k = 0; k < v15; *(_BYTE *)(v14 + a2) = 0 )
      {
        v17 = v13[k++];
        *(_WORD *)(v14 + a2) = v17;
        v14 += 2;
      }
    }
    v12 = sub_1026D080(v14, a2, v75);
  }
  if ( (*(_BYTE *)v70 & 2) != 0 )
  {
    v18 = sub_1026D080(v12, a2, v91);
    v19 = (_WORD *)v70[2];
    v20 = sub_1026D080(v18, a2, v104);
    if ( v19 != nullptr && *v19 != 0 )
    {
      v21 = sub_1027AFE0(v19);
      for ( m = 0; m < v21; *(_BYTE *)(a2 + v20) = 0 )
      {
        v23 = v19[m++];
        *(_WORD *)(a2 + v20) = v23;
        v20 += 2;
      }
    }
    v24 = sub_1026D080(v20, a2, v102);
    v25 = sub_1026D080(v24, a2, v96);
    j = 0;
    v26 = (char *)v70[4];
    SrcBuf = v26;
    if ( v26 != nullptr && *v26 != 0 && sub_1027A910((int)&j, nullptr, 0, v26, 0x40u) != 0 )
    {
      v27 = (wchar_t *)malloc(2 * j + 2);
      v28 = v27;
      if ( v27 != nullptr )
      {
        memset(v27, 0, 2 * j + 2);
        if ( sub_1027A910((int)&j, v28, j + 1, SrcBuf, 0x40u) != 0 && *v28 != 0 )
        {
          v29 = sub_1027AFE0(v28);
          for ( n = 0; n < v29; *(_BYTE *)(a2 + v25) = 0 )
          {
            v31 = v28[n++];
            *(_WORD *)(a2 + v25) = v31;
            v25 += 2;
          }
        }
        free(v28);
      }
    }
    v32 = sub_1026D080(v25, a2, v87);
    v33 = sub_1026D080(v32, a2, v94);
    v34 = v70;
    v35 = (_WORD *)v70[6];
    if ( v35 != nullptr && *v35 != 0 )
    {
      v36 = sub_1027AFE0(v70[6]);
      for ( ii = 0; ii < v36; *(_BYTE *)(a2 + v33) = 0 )
      {
        v38 = v35[ii++];
        *(_WORD *)(a2 + v33) = v38;
        v33 += 2;
      }
      v34 = v70;
    }
    v39 = (_WORD *)v34[7];
    if ( v39 != nullptr && *v39 != 0 )
    {
      v40 = sub_1027AFE0(v34[7]);
      for ( jj = 0; jj < v40; *(_BYTE *)(a2 + v33) = 0 )
      {
        v42 = v39[jj++];
        *(_WORD *)(a2 + v33) = v42;
        v33 += 2;
      }
      v34 = v70;
    }
    if ( v34[9] != 0 )
    {
      v100[0] = -463936541;
      v100[1] = 491188206;
      v100[2] = 1363572596;
      v100[3] = 541521784;
      v101 = 12947;
      v43 = (wchar_t *)sub_1027C230(v100, 0, 0, 0);
      v73 = 0;
      *(_OWORD *)Buffer = 0;
      v74 = 0;
      swprintf(Buffer, 0xBu, v43, v70[8]);
      if ( Buffer[0] != 0 )
      {
        v44 = sub_1027AFE0(Buffer);
        for ( kk = 0; kk < v44; *(_BYTE *)(v33 + a2) = 0 )
        {
          v46 = Buffer[kk++];
          *(_WORD *)(v33 + a2) = v46;
          v33 += 2;
        }
      }
      sub_1027BC80(v43);
      v34 = v70;
    }
    v47 = (char *)v34[5];
    SrcBufa = v47;
    j = 0;
    if ( v47 != nullptr && *v47 != 0 && sub_1027A910((int)&j, nullptr, 0, v47, 0x40u) != 0 )
    {
      v48 = (wchar_t *)malloc(2 * j + 2);
      v49 = v48;
      if ( v48 != nullptr )
      {
        memset(v48, 0, 2 * j + 2);
        if ( sub_1027A910((int)&j, v49, j + 1, SrcBufa, 0x40u) != 0 && *v49 != 0 )
        {
          v50 = sub_1027AFE0(v49);
          for ( mm = 0; mm < v50; *(_BYTE *)(v33 + a2) = 0 )
          {
            v52 = v49[mm++];
            *(_WORD *)(v33 + a2) = v52;
            v33 += 2;
          }
        }
        free(v49);
      }
    }
    v53 = 0;
    v12 = sub_1026D080(v33, a2, v85);
    for ( j = 0; v53 < (unsigned __int16)sub_102894A0(); v53 = ++j )
    {
      if ( v53 != 0 )
        break;
      v54 = (_WORD *)sub_102894B0(0);
      v55 = sub_1026D080(v12, a2, v79);
      if ( v54 != nullptr && *v54 != 0 )
      {
        v56 = sub_1027AFE0(v54);
        for ( nn = 0; nn < v56; *(_BYTE *)(a2 + v55) = 0 )
        {
          v58 = v54[nn++];
          *(_WORD *)(a2 + v55) = v58;
          v55 += 2;
        }
      }
      v12 = sub_1026D080(v55, a2, v77);
    }
    sub_10289550();
    v59 = (_WORD *)sub_1027C230(v83, 0, 0, 0);
    if ( v59 != nullptr && *v59 != 0 )
    {
      v60 = sub_1027AFE0(v59);
      for ( i1 = 0; i1 < v60; *(_BYTE *)(a2 + v12) = 0 )
      {
        v62 = v59[i1++];
        *(_WORD *)(a2 + v12) = v62;
        v12 += 2;
      }
    }
    sub_1027BC80(v59);
  }
  v63 = (_WORD *)sub_1027C230(v81, 0, 0, 0);
  if ( v63 != nullptr && *v63 != 0 )
  {
    v64 = sub_1027AFE0(v63);
    for ( i2 = 0; i2 < v64; *(_BYTE *)(a2 + v12) = 0 )
    {
      v66 = v63[i2++];
      *(_WORD *)(a2 + v12) = v66;
      v12 += 2;
    }
  }
  sub_1027BC80(v63);
  sub_102605B0();
  return v12;
}
