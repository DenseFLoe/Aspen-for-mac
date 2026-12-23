int __stdcall sub_1026B4B0(int a1, int a2)
{
  __int16 v2; // bx
  int v3; // edi
  _WORD *v4; // ebx
  int v5; // edi
  unsigned int v6; // eax
  unsigned int j; // edx
  __int16 v8; // cx
  int v9; // eax
  _WORD *v10; // ebx
  int v11; // edi
  unsigned int v12; // eax
  unsigned int k; // edx
  __int16 v14; // cx
  __int16 v15; // bx
  _WORD *v16; // ebx
  int v17; // edi
  unsigned int v18; // eax
  unsigned int n; // edx
  __int16 v20; // cx
  __int16 v21; // bx
  _WORD *v22; // ebx
  int v23; // edi
  unsigned int v24; // eax
  unsigned int jj; // edx
  __int16 v26; // cx
  _WORD *v27; // ebx
  unsigned int v28; // eax
  unsigned int kk; // edx
  __int16 v30; // cx
  __int16 v31; // bx
  _WORD *v32; // ebx
  int v33; // eax
  int v34; // edi
  unsigned int v35; // eax
  unsigned int nn; // edx
  __int16 v37; // cx
  int v38; // eax
  _WORD *v39; // ebx
  unsigned int v40; // eax
  unsigned int i1; // edx
  __int16 v42; // cx
  _WORD *v43; // ebx
  unsigned int v44; // eax
  unsigned int i2; // edx
  __int16 v46; // cx
  int i; // [esp+Ch] [ebp-18Ch]
  int m; // [esp+Ch] [ebp-18Ch]
  int ii; // [esp+Ch] [ebp-18Ch]
  int mm; // [esp+Ch] [ebp-18Ch]
  _DWORD v52[8]; // [esp+10h] [ebp-188h] BYREF
  _DWORD v53[7]; // [esp+30h] [ebp-168h] BYREF
  __int16 v54; // [esp+4Ch] [ebp-14Ch]
  _DWORD v55[7]; // [esp+50h] [ebp-148h] BYREF
  __int16 v56; // [esp+6Ch] [ebp-12Ch]
  _DWORD v57[7]; // [esp+70h] [ebp-128h] BYREF
  _DWORD v58[6]; // [esp+8Ch] [ebp-10Ch] BYREF
  __int16 v59; // [esp+A4h] [ebp-F4h]
  _DWORD v60[6]; // [esp+A8h] [ebp-F0h] BYREF
  __int16 v61; // [esp+C0h] [ebp-D8h]
  _DWORD v62[6]; // [esp+C4h] [ebp-D4h] BYREF
  __int16 v63; // [esp+DCh] [ebp-BCh]
  _DWORD v64[6]; // [esp+E0h] [ebp-B8h] BYREF
  _DWORD v65[6]; // [esp+F8h] [ebp-A0h] BYREF
  _DWORD v66[6]; // [esp+110h] [ebp-88h] BYREF
  _DWORD v67[5]; // [esp+128h] [ebp-70h] BYREF
  _DWORD v68[5]; // [esp+13Ch] [ebp-5Ch] BYREF
  _DWORD v69[4]; // [esp+150h] [ebp-48h] BYREF
  __int16 v70; // [esp+160h] [ebp-38h]
  _DWORD v71[4]; // [esp+164h] [ebp-34h] BYREF
  __int16 v72; // [esp+174h] [ebp-24h]
  _DWORD v73[3]; // [esp+178h] [ebp-20h] BYREF
  __int16 v74; // [esp+184h] [ebp-14h]
  _DWORD v75[3]; // [esp+188h] [ebp-10h] BYREF

  v71[0] = -463936541;
  v71[1] = 2118578158;
  v71[2] = -548995212;
  v71[3] = -699992200;
  v72 = 19992;
  v67[0] = -1773746972;
  v67[1] = -548999186;
  v67[2] = -699993228;
  v67[3] = -1102691656;
  v67[4] = -897583252;
  v52[0] = -1454727452;
  v52[1] = -1303973906;
  v52[2] = 1413935988;
  v52[3] = -1102706488;
  v52[4] = -1021080468;
  v52[5] = 1984364385;
  v52[6] = -1102971866;
  v52[7] = -896959930;
  v66[0] = -2109540380;
  v66[1] = -901320722;
  v66[2] = -1303969932;
  v66[3] = -2025448072;
  v66[4] = -1102695572;
  v66[5] = 193934945;
  v68[0] = -1773746972;
  v68[1] = 994504686;
  v68[2] = 1413935988;
  v68[3] = -1102644260;
  v68[4] = -896622996;
  v65[0] = -2109540380;
  v65[1] = 1413935086;
  v65[2] = 1984364404;
  v65[3] = 994480760;
  v65[4] = -1102684308;
  v65[5] = 187876961;
  v73[0] = -463674377;
  v73[1] = -1303973906;
  v73[2] = 994505588;
  v74 = -31854;
  v69[0] = -463936541;
  v69[1] = 994504686;
  v69[2] = 1413939060;
  v69[3] = -2025392264;
  v70 = 19992;
  v62[0] = -465509238;
  v62[1] = 1179054062;
  v62[2] = 591852404;
  v62[3] = -1102670138;
  v62[4] = -1291981972;
  v62[5] = 88538977;
  v63 = 30690;
  v55[0] = -464722794;
  v55[1] = 591851502;
  v55[2] = 239533940;
  v55[3] = -549001352;
  v55[4] = 88490092;
  v55[5] = 4589409;
  v55[6] = -2025782446;
  v56 = -19918;
  v60[0] = -465509238;
  v60[1] = -2092503058;
  v60[2] = -2092502156;
  v60[3] = -1102697703;
  v60[4] = 190530924;
  v60[5] = -1303969951;
  v61 = 30684;
  v57[0] = -1118903324;
  v57[1] = -2092503058;
  v57[2] = 809911924;
  v57[3] = 1648773496;
  v57[4] = -1303976340;
  v57[5] = -549010847;
  v57[6] = -2025752750;
  v58[0] = -465509238;
  v58[1] = -2092503058;
  v58[2] = -2092502156;
  v58[3] = -1102697193;
  v58[4] = -1299888788;
  v58[5] = -582549663;
  v59 = 30684;
  v53[0] = -464722794;
  v53[1] = -2092503058;
  v53[2] = 809959284;
  v53[3] = 1682327928;
  v53[4] = -582600596;
  v53[5] = -783891871;
  v53[6] = -2025782446;
  v54 = -19918;
  v2 = 0;
  v3 = sub_1026D080(a1, a2, v71);
  for ( i = 0; (unsigned __int16)i < (unsigned __int16)sub_1027EAD0(); v2 = ++i )
  {
    if ( v2 != 0 )
      break;
    v4 = (_WORD *)sub_1027EB20(0);
    v5 = sub_1026D080(v3, a2, v52);
    if ( v4 != nullptr && *v4 != 0 )
    {
      v6 = sub_1027AFE0(v4);
      for ( j = 0; j < v6; *(_BYTE *)(v5 + a2) = 0 )
      {
        v8 = v4[j++];
        *(_WORD *)(v5 + a2) = v8;
        v5 += 2;
      }
    }
    v3 = sub_1026D080(v5, a2, v66);
  }
  if ( sub_1026E130(0x100000) != 0 )
  {
    v9 = sub_1027EBB0();
    if ( v9 < 1 )
      v9 = 0;
    v10 = (_WORD *)sub_1027C230((char *)&unk_103E1F68 + 20 * v9, 0, 0, 0);
    v11 = sub_1026D080(v3, a2, v68);
    if ( v10 != nullptr && *v10 != 0 )
    {
      v12 = sub_1027AFE0(v10);
      for ( k = 0; k < v12; *(_BYTE *)(v11 + a2) = 0 )
      {
        v14 = v10[k++];
        *(_WORD *)(v11 + a2) = v14;
        v11 += 2;
      }
    }
    v3 = sub_1026D080(v11, a2, v65);
    sub_1027BC80(v10);
  }
  v15 = 0;
  for ( m = 0; (unsigned __int16)m < (unsigned __int16)sub_10284650(); v15 = ++m )
  {
    if ( (unsigned __int16)v15 >= 4u )
      break;
    v16 = (_WORD *)sub_10284670(v15);
    v17 = sub_1026D080(v3, a2, v73);
    if ( v16 != nullptr && *v16 != 0 )
    {
      v18 = sub_1027AFE0(v16);
      for ( n = 0; n < v18; *(_BYTE *)(v17 + a2) = 0 )
      {
        v20 = v16[n++];
        *(_WORD *)(v17 + a2) = v20;
        v17 += 2;
      }
    }
    v3 = sub_1026D080(v17, a2, v69);
  }
  v21 = 0;
  for ( ii = 0; (unsigned __int16)ii < (unsigned __int16)sub_10286A80(); v21 = ++ii )
  {
    if ( v21 != 0 )
      break;
    v22 = (_WORD *)sub_10286AA0(0);
    v23 = sub_1026D080(v3, a2, v62);
    if ( v22 != nullptr && *v22 != 0 )
    {
      v24 = sub_1027AFE0(v22);
      for ( jj = 0; jj < v24; *(_BYTE *)(v23 + a2) = 0 )
      {
        v26 = v22[jj++];
        *(_WORD *)(v23 + a2) = v26;
        v23 += 2;
      }
    }
    v3 = sub_1026D080(v23, a2, v55);
  }
  if ( sub_1026E130(6) == 1 )
  {
    v27 = (_WORD *)sub_1027C230(v60, 0, 0, 0);
    if ( v27 != nullptr && *v27 != 0 )
    {
      v28 = sub_1027AFE0(v27);
      for ( kk = 0; kk < v28; *(_BYTE *)(v3 + a2) = 0 )
      {
        v30 = v27[kk++];
        *(_WORD *)(v3 + a2) = v30;
        v3 += 2;
      }
    }
    sub_1027BC80(v27);
    v31 = 0;
    for ( mm = 0; (unsigned __int16)mm < (unsigned __int16)sub_1028A290(); v31 = ++mm )
    {
      if ( (unsigned __int16)v31 >= 0xAu )
        break;
      v32 = (_WORD *)sub_1028A2B0(v31);
      v64[0] = -2109540380;
      v64[1] = -616108050;
      v64[2] = 1095143028;
      v64[3] = 1984317304;
      v64[4] = -1102674324;
      v64[5] = 1093830753;
      v75[0] = -1637949981;
      v75[1] = -1102647314;
      v75[2] = -1299236236;
      v33 = sub_1026D080(v3, a2, v58);
      v34 = sub_1026D080(v33, a2, v64);
      if ( v32 != nullptr && *v32 != 0 )
      {
        v35 = sub_1027AFE0(v32);
        for ( nn = 0; nn < v35; *(_BYTE *)(v34 + a2) = 0 )
        {
          v37 = v32[nn++];
          *(_WORD *)(v34 + a2) = v37;
          v34 += 2;
        }
      }
      v38 = sub_1026D080(v34, a2, v75);
      v3 = sub_1026D080(v38, a2, v53);
    }
    v39 = (_WORD *)sub_1027C230(v57, 0, 0, 0);
    if ( v39 != nullptr && *v39 != 0 )
    {
      v40 = sub_1027AFE0(v39);
      for ( i1 = 0; i1 < v40; *(_BYTE *)(v3 + a2) = 0 )
      {
        v42 = v39[i1++];
        *(_WORD *)(v3 + a2) = v42;
        v3 += 2;
      }
    }
    sub_1027BC80(v39);
  }
  v43 = (_WORD *)sub_1027C230(v67, 0, 0, 0);
  if ( v43 != nullptr && *v43 != 0 )
  {
    v44 = sub_1027AFE0(v43);
    for ( i2 = 0; i2 < v44; *(_BYTE *)(v3 + a2) = 0 )
    {
      v46 = v43[i2++];
      *(_WORD *)(v3 + a2) = v46;
      v3 += 2;
    }
  }
  sub_1027BC80(v43);
  return v3;
}
