int sub_10263DC0()
{
  void *v0; // esi
  void *v1; // esi
  void *v2; // esi
  void *v3; // esi
  void *v4; // esi
  int v5; // ebx
  void *v6; // esi
  int v7; // edi
  const wchar_t *v8; // eax
  int v9; // edi
  void *v10; // eax
  int v11; // eax
  void *v12; // eax
  int v13; // edi
  __int16 v14; // si
  void *v15; // esi
  void *v16; // esi
  void *v17; // esi
  void *v18; // esi
  void *v19; // esi
  int v20; // ebx
  void *v21; // esi
  int v22; // edi
  char *v23; // eax
  int v24; // esi
  char *v25; // eax
  int v26; // esi
  int v27; // eax
  int v28; // eax
  void *v29; // esi
  void *v30; // esi
  void *v31; // esi
  void *v32; // esi
  void *v33; // esi
  int v34; // ebx
  void *v35; // esi
  int v36; // edi
  int v37; // esi
  int v38; // esi
  int v40; // [esp+Ch] [ebp-3B0h]
  int v41; // [esp+Ch] [ebp-3B0h]
  int v42; // [esp+10h] [ebp-3ACh]
  int v43; // [esp+10h] [ebp-3ACh]
  int v44; // [esp+10h] [ebp-3ACh]
  int v45; // [esp+14h] [ebp-3A8h]
  int v46; // [esp+14h] [ebp-3A8h]
  int v47; // [esp+14h] [ebp-3A8h]
  int v48; // [esp+18h] [ebp-3A4h]
  int v49; // [esp+18h] [ebp-3A4h]
  int v50; // [esp+18h] [ebp-3A4h]
  int v51; // [esp+1Ch] [ebp-3A0h]
  int v52; // [esp+20h] [ebp-39Ch]
  int i; // [esp+20h] [ebp-39Ch]
  wchar_t v54[80]; // [esp+24h] [ebp-398h] BYREF
  wchar_t v55[80]; // [esp+C4h] [ebp-2F8h] BYREF
  wchar_t Buffer[80]; // [esp+164h] [ebp-258h] BYREF
  _DWORD v57[8]; // [esp+204h] [ebp-1B8h] BYREF
  __int16 v58; // [esp+224h] [ebp-198h]
  _DWORD v59[8]; // [esp+228h] [ebp-194h] BYREF
  _DWORD v60[8]; // [esp+248h] [ebp-174h] BYREF
  _DWORD v61[7]; // [esp+268h] [ebp-154h] BYREF
  __int16 v62; // [esp+284h] [ebp-138h]
  _DWORD v63[7]; // [esp+288h] [ebp-134h] BYREF
  _DWORD v64[7]; // [esp+2A4h] [ebp-118h] BYREF
  _DWORD v65[7]; // [esp+2C0h] [ebp-FCh] BYREF
  _DWORD v66[7]; // [esp+2DCh] [ebp-E0h] BYREF
  _DWORD v67[6]; // [esp+2F8h] [ebp-C4h] BYREF
  __int16 v68; // [esp+310h] [ebp-ACh]
  _DWORD v69[6]; // [esp+314h] [ebp-A8h] BYREF
  _DWORD v70[6]; // [esp+32Ch] [ebp-90h] BYREF
  _DWORD v71[5]; // [esp+344h] [ebp-78h] BYREF
  _DWORD v72[4]; // [esp+358h] [ebp-64h] BYREF
  __int16 v73; // [esp+368h] [ebp-54h]
  _DWORD v74[4]; // [esp+36Ch] [ebp-50h] BYREF
  __int16 v75; // [esp+37Ch] [ebp-40h]
  _DWORD v76[4]; // [esp+380h] [ebp-3Ch] BYREF
  _DWORD v77[3]; // [esp+390h] [ebp-2Ch] BYREF
  __int16 v78; // [esp+39Ch] [ebp-20h]
  _DWORD v79[3]; // [esp+3A0h] [ebp-1Ch] BYREF
  _DWORD v80[2]; // [esp+3ACh] [ebp-10h] BYREF
  __int16 v81; // [esp+3B4h] [ebp-8h]

  v74[0] = -463936541;
  v74[1] = 457633774;
  v74[2] = 457637748;
  v74[3] = -1018759304;
  v75 = 19992;
  v77[0] = -463674377;
  v77[1] = -1303973906;
  v77[2] = 1984361332;
  v78 = -31899;
  v72[0] = -463936541;
  v72[1] = 1984360430;
  v72[2] = -1555628172;
  v72[3] = -2025392264;
  v73 = 19992;
  v66[0] = -1118903324;
  v66[1] = -750325778;
  v66[2] = 88531316;
  v66[3] = 122066040;
  v66[4] = -1169801108;
  v66[5] = -1454993567;
  v66[6] = 440498002;
  v76[0] = -1973761564;
  v76[1] = -1169756178;
  v76[2] = -1824071308;
  v76[3] = 122086776;
  v80[0] = -464460860;
  v80[1] = -1404637202;
  v81 = -140;
  v70[0] = -2109540380;
  v70[1] = -616108050;
  v70[2] = 1095143028;
  v70[3] = 1984317304;
  v70[4] = -1102674324;
  v70[5] = 1093830753;
  v79[0] = -1637949981;
  v79[1] = -1102647314;
  v79[2] = -1299236236;
  v67[0] = -465509238;
  v67[1] = 88535022;
  v67[2] = 440857460;
  v67[3] = -1102689253;
  v67[4] = 187403116;
  v67[5] = -1303969951;
  v68 = 30571;
  v61[0] = -464722794;
  v61[1] = 591851502;
  v61[2] = 2118536564;
  v61[3] = -2092525448;
  v61[4] = -549044116;
  v61[5] = 591826273;
  v61[6] = 440468306;
  v62 = 2866;
  v57[0] = -464984958;
  v57[1] = 2118578158;
  v57[2] = 440813172;
  v57[3] = -549041032;
  v57[4] = 591825260;
  v57[5] = -2092527519;
  v57[6] = 591466322;
  v57[7] = -901662394;
  v58 = 12859;
  v65[0] = -1118903324;
  v65[1] = 2017914862;
  v65[2] = 1682374516;
  v65[3] = 591808376;
  v65[4] = 88482156;
  v65[5] = 1179029601;
  v65[6] = 994146130;
  v60[0] = -1454727452;
  v60[1] = 1682370542;
  v60[2] = 994505588;
  v60[3] = -1102697021;
  v60[4] = 1190564972;
  v60[5] = 591855457;
  v60[6] = -1102989676;
  v60[7] = -898102458;
  v69[0] = -2109540380;
  v69[1] = -398004242;
  v69[2] = 4606068;
  v69[3] = 239472504;
  v69[4] = -1102682516;
  v69[5] = -1305330591;
  v64[0] = -1118903324;
  v64[1] = 4648942;
  v64[2] = 2101757556;
  v64[3] = 1179019896;
  v64[4] = -1304016020;
  v64[5] = 88516961;
  v64[6] = -2025752750;
  v63[0] = -1118903324;
  v63[1] = 2085023726;
  v63[2] = 88538996;
  v63[3] = 591808376;
  v63[4] = 88489324;
  v63[5] = 1179002209;
  v63[6] = 1984001874;
  v59[0] = -1454727452;
  v59[1] = 88535022;
  v59[2] = 1984361332;
  v59[3] = -1102695997;
  v59[4] = 1190535532;
  v59[5] = 591855457;
  v59[6] = -1102989680;
  v59[7] = -898102458;
  v71[0] = -1773746972;
  v71[1] = 457633774;
  v71[2] = -1018760332;
  v71[3] = -1102691619;
  v71[4] = -897583252;
  v0 = (void *)sub_1027C230(v74, 0, 0, 0);
  v42 = sub_1027AFE0(v0);
  sub_1027BC80(v0);
  v1 = (void *)sub_1027C230(v71, 0, 0, 0);
  v45 = sub_1027AFE0(v1);
  sub_1027BC80(v1);
  v2 = (void *)sub_1027C230(v61, 0, 0, 0);
  v48 = sub_1027AFE0(v2);
  sub_1027BC80(v2);
  v3 = (void *)sub_1027C230(v57, 0, 0, 0);
  v52 = sub_1027AFE0(v3);
  sub_1027BC80(v3);
  v4 = (void *)sub_1027C230(v77, 0, 0, 0);
  v5 = sub_1027AFE0(v4);
  sub_1027BC80(v4);
  v6 = (void *)sub_1027C230(v72, 0, 0, 0);
  v7 = sub_1027AFE0(v6);
  sub_1027BC80(v6);
  v8 = sub_1025FBF0();
  v9 = v42 + v45 + v48 + v52 + v5 + v7 + sub_1027AFE0(v8);
  if ( sub_10260D10() )
  {
    v10 = sub_1025FBE0();
    v11 = sub_1027AFE0(v10);
    v9 += 258;
  }
  else
  {
    v12 = sub_1025FBE0();
    v11 = sub_1027AFE0(v12);
  }
  v13 = v11 + v9;
  v51 = v13;
  v14 = sub_10260180();
  if ( v14 == (unsigned __int16)sub_10284CE0() )
  {
    for ( i = 0; (unsigned __int16)i < (unsigned __int16)sub_10260180(); v51 = v13 )
    {
      v15 = (void *)sub_1027C230(v66, 0, 0, 0);
      v40 = sub_1027AFE0(v15);
      sub_1027BC80(v15);
      v16 = (void *)sub_1027C230(v76, 0, 0, 0);
      v49 = sub_1027AFE0(v16);
      sub_1027BC80(v16);
      v17 = (void *)sub_1027C230(v80, 0, 0, 0);
      v46 = sub_1027AFE0(v17);
      sub_1027BC80(v17);
      v18 = (void *)sub_1027C230(v70, 0, 0, 0);
      v43 = sub_1027AFE0(v18);
      sub_1027BC80(v18);
      v19 = (void *)sub_1027C230(v79, 0, 0, 0);
      v20 = sub_1027AFE0(v19);
      sub_1027BC80(v19);
      v21 = (void *)sub_1027C230(v67, 0, 0, 0);
      v22 = sub_1027AFE0(v21);
      sub_1027BC80(v21);
      v23 = sub_1025FCB0(i);
      v24 = sub_1027AFE0(v23);
      v25 = sub_1025FCE0(i);
      v26 = sub_1027AFE0(v25) + v24;
      v27 = sub_10284D00(i++);
      v13 = v26 + v40 + v49 + v46 + v43 + v20 + v22 + sub_1027AFE0(v27) + v51;
    }
  }
  LOBYTE(v28) = sub_10260C00();
  if ( v28 != 1 )
    return v13;
  sub_10260A80(v54, 0x50u);
  sub_10260920(v55, 0x50u);
  sub_10260800(Buffer, 0x50u);
  v29 = (void *)sub_1027C230(v65, 0, 0, 0);
  v50 = sub_1027AFE0(v29);
  sub_1027BC80(v29);
  v30 = (void *)sub_1027C230(v60, 0, 0, 0);
  v47 = sub_1027AFE0(v30);
  sub_1027BC80(v30);
  v31 = (void *)sub_1027C230(v69, 0, 0, 0);
  v44 = sub_1027AFE0(v31);
  sub_1027BC80(v31);
  v32 = (void *)sub_1027C230(v64, 0, 0, 0);
  v41 = sub_1027AFE0(v32);
  sub_1027BC80(v32);
  v33 = (void *)sub_1027C230(v63, 0, 0, 0);
  v34 = sub_1027AFE0(v33);
  sub_1027BC80(v33);
  v35 = (void *)sub_1027C230(v59, 0, 0, 0);
  v36 = sub_1027AFE0(v35);
  sub_1027BC80(v35);
  v37 = sub_1027AFE0(Buffer);
  v38 = sub_1027AFE0(v55) + v37;
  return v51 + v50 + v47 + v44 + v41 + v34 + v36 + v38 + sub_1027AFE0(v54);
}
