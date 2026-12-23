int __stdcall sub_10267DD0(int a1, int a2)
{
  int v2; // esi
  int v3; // esi
  unsigned int v4; // eax
  unsigned int i; // edx
  __int16 v6; // cx
  _WORD *v7; // ebx
  unsigned int v8; // eax
  unsigned int j; // edx
  __int16 v10; // cx
  _WORD *v11; // ebx
  unsigned int v12; // eax
  unsigned int k; // edx
  __int16 v14; // cx
  int v15; // esi
  const wchar_t *v16; // ebx
  int v17; // esi
  unsigned int v18; // eax
  unsigned int m; // edx
  wchar_t v20; // cx
  int v21; // ebx
  __int16 v22; // si
  int v23; // esi
  char *v24; // ebx
  unsigned int v25; // eax
  unsigned int ii; // edx
  __int16 v27; // cx
  int v28; // esi
  char *v29; // ebx
  unsigned int v30; // eax
  unsigned int jj; // edx
  __int16 v32; // cx
  int v33; // eax
  int v34; // esi
  _WORD *v35; // ebx
  unsigned int v36; // eax
  unsigned int kk; // edx
  __int16 v38; // cx
  int v39; // eax
  int v40; // eax
  int v41; // esi
  unsigned int v42; // eax
  unsigned int mm; // edx
  wchar_t v44; // cx
  int v45; // esi
  unsigned int v46; // eax
  unsigned int nn; // edx
  wchar_t v48; // cx
  int v49; // esi
  unsigned int v50; // eax
  unsigned int i1; // edx
  wchar_t v52; // cx
  int v53; // eax
  int v54; // esi
  unsigned int v55; // eax
  unsigned int i2; // edx
  __int16 v57; // cx
  __int16 v58; // bx
  int v59; // esi
  _WORD *v60; // ebx
  int v61; // esi
  unsigned int v62; // eax
  unsigned int i4; // edx
  __int16 v64; // cx
  _WORD *v65; // ebx
  unsigned int v66; // eax
  unsigned int i5; // edx
  __int16 v68; // cx
  unsigned __int16 n; // [esp+Ch] [ebp-52Ch]
  int i3; // [esp+Ch] [ebp-52Ch]
  _WORD v72[130]; // [esp+10h] [ebp-528h] BYREF
  wchar_t Buffer[80]; // [esp+114h] [ebp-424h] BYREF
  wchar_t v74[80]; // [esp+1B4h] [ebp-384h] BYREF
  wchar_t v75[80]; // [esp+254h] [ebp-2E4h] BYREF
  _WORD v76[16]; // [esp+2F4h] [ebp-244h] BYREF
  __int16 v77; // [esp+314h] [ebp-224h]
  _DWORD v78[8]; // [esp+318h] [ebp-220h] BYREF
  __int16 v79; // [esp+338h] [ebp-200h]
  _DWORD v80[8]; // [esp+33Ch] [ebp-1FCh] BYREF
  _DWORD v81[8]; // [esp+35Ch] [ebp-1DCh] BYREF
  _DWORD v82[8]; // [esp+37Ch] [ebp-1BCh] BYREF
  _DWORD v83[7]; // [esp+39Ch] [ebp-19Ch] BYREF
  __int16 v84; // [esp+3B8h] [ebp-180h]
  _DWORD v85[7]; // [esp+3BCh] [ebp-17Ch] BYREF
  _DWORD v86[7]; // [esp+3D8h] [ebp-160h] BYREF
  _DWORD v87[7]; // [esp+3F4h] [ebp-144h] BYREF
  _DWORD v88[7]; // [esp+410h] [ebp-128h] BYREF
  _DWORD v89[7]; // [esp+42Ch] [ebp-10Ch] BYREF
  _DWORD v90[6]; // [esp+448h] [ebp-F0h] BYREF
  __int16 v91; // [esp+460h] [ebp-D8h]
  _DWORD v92[6]; // [esp+464h] [ebp-D4h] BYREF
  _DWORD v93[6]; // [esp+47Ch] [ebp-BCh] BYREF
  _DWORD v94[6]; // [esp+494h] [ebp-A4h] BYREF
  _DWORD v95[5]; // [esp+4ACh] [ebp-8Ch] BYREF
  _DWORD v96[5]; // [esp+4C0h] [ebp-78h] BYREF
  _DWORD v97[4]; // [esp+4D4h] [ebp-64h] BYREF
  __int16 v98; // [esp+4E4h] [ebp-54h]
  _DWORD v99[4]; // [esp+4E8h] [ebp-50h] BYREF
  _DWORD v100[3]; // [esp+4F8h] [ebp-40h] BYREF
  _DWORD v101[2]; // [esp+504h] [ebp-34h] BYREF
  __int16 v102; // [esp+50Ch] [ebp-2Ch]
  _DWORD v103[4]; // [esp+510h] [ebp-28h] BYREF
  __int16 v104; // [esp+520h] [ebp-18h]
  _DWORD v105[3]; // [esp+524h] [ebp-14h] BYREF
  __int16 v106; // [esp+530h] [ebp-8h]

  v97[0] = -463936541;
  v97[1] = 457633774;
  v97[2] = 457637748;
  v97[3] = -1018759304;
  v98 = 19992;
  v105[0] = -463674377;
  v105[1] = -1303973906;
  v105[2] = 1984361332;
  v106 = -31899;
  v103[0] = -463936541;
  v103[1] = 1984360430;
  v103[2] = -1555628172;
  v103[3] = -2025392264;
  v104 = 19992;
  v89[0] = -1118903324;
  v89[1] = -750325778;
  v89[2] = 88531316;
  v89[3] = 122066040;
  v89[4] = -1169801108;
  v89[5] = -1454993567;
  v89[6] = 440498002;
  v99[0] = -1973761564;
  v99[1] = -1169756178;
  v99[2] = -1824071308;
  v99[3] = 122086776;
  v101[0] = -464460860;
  v101[1] = -1404637202;
  v102 = -140;
  v94[0] = -2109540380;
  v94[1] = -616108050;
  v94[2] = 1095143028;
  v94[3] = 1984317304;
  v94[4] = -1102674324;
  v94[5] = 1093830753;
  v100[0] = -1637949981;
  v100[1] = -1102647314;
  v100[2] = -1299236236;
  v90[0] = -465509238;
  v90[1] = 88535022;
  v90[2] = 440857460;
  v90[3] = -1102689253;
  v90[4] = 187403116;
  v90[5] = -1303969951;
  v91 = 30571;
  v83[0] = -464722794;
  v83[1] = 591851502;
  v83[2] = 2118536564;
  v83[3] = -2092525448;
  v83[4] = -549044116;
  v83[5] = 591826273;
  v83[6] = 440468306;
  v84 = 2866;
  v78[0] = -464984958;
  v78[1] = 2118578158;
  v78[2] = 440813172;
  v78[3] = -549041032;
  v78[4] = 591825260;
  v78[5] = -2092527519;
  v78[6] = 591466322;
  v78[7] = -901662394;
  v79 = 12859;
  v88[0] = -1118903324;
  v88[1] = 2017914862;
  v88[2] = 1682374516;
  v88[3] = 591808376;
  v88[4] = 88482156;
  v88[5] = 1179029601;
  v88[6] = 994146130;
  v82[0] = -1454727452;
  v82[1] = 1682370542;
  v82[2] = 994505588;
  v82[3] = -1102697021;
  v82[4] = 1190564972;
  v82[5] = 591855457;
  v82[6] = -1102989676;
  v82[7] = -898102458;
  v93[0] = -2109540380;
  v93[1] = -398004242;
  v93[2] = 4606068;
  v93[3] = 239472504;
  v93[4] = -1102682516;
  v93[5] = -1305330591;
  v87[0] = -1118903324;
  v87[1] = 4648942;
  v87[2] = 2101757556;
  v87[3] = 1179019896;
  v87[4] = -1304016020;
  v87[5] = 88516961;
  v87[6] = -2025752750;
  v86[0] = -1118903324;
  v86[1] = 2085023726;
  v86[2] = 88538996;
  v86[3] = 591808376;
  v86[4] = 88489324;
  v86[5] = 1179002209;
  v86[6] = 1984001874;
  v81[0] = -1454727452;
  v81[1] = 88535022;
  v81[2] = 1984361332;
  v81[3] = -1102695997;
  v81[4] = 1190535532;
  v81[5] = 591855457;
  v81[6] = -1102989680;
  v81[7] = -898102458;
  v95[0] = -1773746972;
  v95[1] = 457633774;
  v95[2] = -1018760332;
  v95[3] = -1102691619;
  v95[4] = -897583252;
  v96[0] = -1773746972;
  v96[1] = -1975062546;
  v96[2] = 88535924;
  v96[3] = -1102644334;
  v96[4] = -893150612;
  v92[0] = -2109540380;
  v92[1] = 88535022;
  v92[2] = 994508660;
  v92[3] = -1975085448;
  v92[4] = -1102704276;
  v92[5] = 187876961;
  v85[0] = -1118903324;
  v85[1] = -2092503058;
  v85[2] = 88538996;
  v85[3] = 4626040;
  v85[4] = 1984325228;
  v85[5] = -1555643807;
  v85[6] = 994146130;
  v80[0] = -1454727452;
  v80[1] = 88535022;
  v80[2] = 994505588;
  v80[3] = -1102681424;
  v80[4] = -1557674388;
  v80[5] = 4652897;
  v80[6] = -1102989713;
  v80[7] = -898102458;
  memset(v76, 0, sizeof(v76));
  v77 = 0;
  v2 = sub_1026D080(a1, a2, v97);
  if ( sub_10260D10() )
  {
    memset(v72, 0, 0x102u);
    if ( sub_10260C80(v72, 0x81u) == 1 )
    {
      v3 = sub_1026D080(v2, a2, v105);
      if ( v72[0] != 0 )
      {
        v4 = sub_1027AFE0(v72);
        for ( i = 0; i < v4; *(_BYTE *)(v3 + a2) = 0 )
        {
          v6 = v72[i++];
          *(_WORD *)(v3 + a2) = v6;
          v3 += 2;
        }
      }
    }
    else
    {
      v7 = sub_1025FBE0();
      v3 = sub_1026D080(v2, a2, v105);
      if ( v7 != nullptr && *v7 != 0 )
      {
        v8 = sub_1027AFE0(v7);
        for ( j = 0; j < v8; *(_BYTE *)(v3 + a2) = 0 )
        {
          v10 = v7[j++];
          *(_WORD *)(v3 + a2) = v10;
          v3 += 2;
        }
      }
    }
  }
  else
  {
    v11 = sub_1025FBE0();
    v3 = sub_1026D080(v2, a2, v105);
    if ( v11 != nullptr && *v11 != 0 )
    {
      v12 = sub_1027AFE0(v11);
      for ( k = 0; k < v12; *(_BYTE *)(v3 + a2) = 0 )
      {
        v14 = v11[k++];
        *(_WORD *)(v3 + a2) = v14;
        v3 += 2;
      }
    }
  }
  v15 = sub_1026D080(v3, a2, v103);
  v16 = sub_1025FBF0();
  v17 = sub_1026D080(v15, a2, v83);
  if ( v16 != nullptr && *v16 != 0 )
  {
    v18 = sub_1027AFE0(v16);
    for ( m = 0; m < v18; *(_BYTE *)(v17 + a2) = 0 )
    {
      v20 = v16[m++];
      *(_WORD *)(v17 + a2) = v20;
      v17 += 2;
    }
  }
  v21 = sub_1026D080(v17, a2, v78);
  v22 = sub_10260180();
  if ( v22 == (unsigned __int16)sub_10284CE0() )
  {
    for ( n = 0; n < (unsigned __int16)sub_10260180(); ++n )
    {
      v23 = sub_1026D080(v21, a2, v89);
      v24 = sub_1025FCB0(n);
      if ( v24 != nullptr && *(_WORD *)v24 != 0 )
      {
        v25 = sub_1027AFE0(v24);
        for ( ii = 0; ii < v25; *(_BYTE *)(a2 + v23) = 0 )
        {
          v27 = *(_WORD *)&v24[2 * ii++];
          *(_WORD *)(a2 + v23) = v27;
          v23 += 2;
        }
      }
      v28 = sub_1026D080(v23, a2, v99);
      v29 = sub_1025FCE0(n);
      if ( v29 != nullptr && *(_WORD *)v29 != 0 )
      {
        v30 = sub_1027AFE0(v29);
        for ( jj = 0; jj < v30; *(_BYTE *)(v28 + a2) = 0 )
        {
          v32 = *(_WORD *)&v29[2 * jj++];
          *(_WORD *)(a2 + v28) = v32;
          v28 += 2;
        }
      }
      v33 = sub_1026D080(v28, a2, v101);
      v34 = sub_1026D080(v33, a2, v94);
      v35 = (_WORD *)sub_10284D00(n);
      if ( v35 != nullptr && *v35 != 0 )
      {
        v36 = sub_1027AFE0(v35);
        for ( kk = 0; kk < v36; *(_BYTE *)(v34 + a2) = 0 )
        {
          v38 = v35[kk++];
          *(_WORD *)(v34 + a2) = v38;
          v34 += 2;
        }
      }
      v39 = sub_1026D080(v34, a2, v100);
      v21 = sub_1026D080(v39, a2, v90);
    }
  }
  LOBYTE(v40) = sub_10260C00();
  if ( v40 == 1 )
  {
    memset(v75, 0, sizeof(v75));
    memset(v74, 0, sizeof(v74));
    memset(Buffer, 0, sizeof(Buffer));
    if ( sub_10260A80(v75, 0x50u) )
    {
      v41 = sub_1026D080(v21, a2, v88);
      if ( v75[0] != 0 )
      {
        v42 = sub_1027AFE0(v75);
        for ( mm = 0; mm < v42; *(_BYTE *)(v41 + a2) = 0 )
        {
          v44 = v75[mm++];
          *(_WORD *)(v41 + a2) = v44;
          v41 += 2;
        }
      }
      v21 = sub_1026D080(v41, a2, v82);
    }
    if ( sub_10260920(v74, 0x50u) )
    {
      v45 = sub_1026D080(v21, a2, v93);
      if ( v74[0] != 0 )
      {
        v46 = sub_1027AFE0(v74);
        for ( nn = 0; nn < v46; *(_BYTE *)(v45 + a2) = 0 )
        {
          v48 = v74[nn++];
          *(_WORD *)(v45 + a2) = v48;
          v45 += 2;
        }
      }
      v21 = sub_1026D080(v45, a2, v87);
    }
    if ( sub_10260800(Buffer, 0x50u) )
    {
      v49 = sub_1026D080(v21, a2, v86);
      if ( Buffer[0] != 0 )
      {
        v50 = sub_1027AFE0(Buffer);
        for ( i1 = 0; i1 < v50; *(_BYTE *)(v49 + a2) = 0 )
        {
          v52 = Buffer[i1++];
          *(_WORD *)(v49 + a2) = v52;
          v49 += 2;
        }
      }
      v21 = sub_1026D080(v49, a2, v81);
    }
  }
  v53 = sub_1026E020();
  sub_1027A650(v53, v76, 16);
  v54 = sub_1026D080(v21, a2, v96);
  if ( v76[0] != 0 )
  {
    v55 = sub_1027AFE0(v76);
    for ( i2 = 0; i2 < v55; *(_BYTE *)(a2 + v54) = 0 )
    {
      v57 = v76[i2++];
      *(_WORD *)(a2 + v54) = v57;
      v54 += 2;
    }
  }
  v58 = 0;
  v59 = sub_1026D080(v54, a2, v92);
  for ( i3 = 0; (unsigned __int16)i3 < (unsigned __int16)sub_102895A0(); v58 = ++i3 )
  {
    if ( v58 != 0 )
      break;
    v60 = (_WORD *)sub_102895C0(0);
    v61 = sub_1026D080(v59, a2, v85);
    if ( v60 != nullptr && *v60 != 0 )
    {
      v62 = sub_1027AFE0(v60);
      for ( i4 = 0; i4 < v62; *(_BYTE *)(a2 + v61) = 0 )
      {
        v64 = v60[i4++];
        *(_WORD *)(a2 + v61) = v64;
        v61 += 2;
      }
    }
    v59 = sub_1026D080(v61, a2, v80);
  }
  v65 = (_WORD *)sub_1027C230(v95, 0, 0, 0);
  if ( v65 != nullptr && *v65 != 0 )
  {
    v66 = sub_1027AFE0(v65);
    for ( i5 = 0; i5 < v66; *(_BYTE *)(a2 + v59) = 0 )
    {
      v68 = v65[i5++];
      *(_WORD *)(a2 + v59) = v68;
      v59 += 2;
    }
  }
  sub_1027BC80(v65);
  return v59;
}
