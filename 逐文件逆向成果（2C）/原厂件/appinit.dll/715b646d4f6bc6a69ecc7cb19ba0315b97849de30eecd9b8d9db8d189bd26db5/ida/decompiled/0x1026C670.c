int __stdcall sub_1026C670(int a1, int a2)
{
  int v2; // ebx
  char v3; // al
  int v4; // ecx
  unsigned int v5; // ecx
  int v6; // esi
  size_t v7; // kr00_4
  wchar_t *v8; // eax
  wchar_t *v9; // ebx
  unsigned int v10; // edi
  unsigned int i; // edx
  wchar_t v12; // cx
  int v14; // [esp+0h] [ebp-530h]
  int v15; // [esp+Ch] [ebp-524h] BYREF
  char Destination[1004]; // [esp+10h] [ebp-520h] BYREF
  _DWORD v17[10]; // [esp+3FCh] [ebp-134h] BYREF
  _DWORD v18[9]; // [esp+424h] [ebp-10Ch] BYREF
  char v19[4]; // [esp+448h] [ebp-E8h] BYREF
  int v20; // [esp+44Ch] [ebp-E4h]
  __int16 v21; // [esp+450h] [ebp-E0h]
  char v22; // [esp+452h] [ebp-DEh]
  char v23[4]; // [esp+454h] [ebp-DCh] BYREF
  int v24; // [esp+458h] [ebp-D8h]
  __int16 v25; // [esp+45Ch] [ebp-D4h]
  char v26; // [esp+45Eh] [ebp-D2h]
  char v27[4]; // [esp+460h] [ebp-D0h] BYREF
  int v28; // [esp+464h] [ebp-CCh]
  __int16 v29; // [esp+468h] [ebp-C8h]
  char v30; // [esp+46Ah] [ebp-C6h]
  char v31[4]; // [esp+46Ch] [ebp-C4h] BYREF
  int v32; // [esp+470h] [ebp-C0h]
  __int16 v33; // [esp+474h] [ebp-BCh]
  char v34; // [esp+476h] [ebp-BAh]
  char v35[4]; // [esp+478h] [ebp-B8h] BYREF
  int v36; // [esp+47Ch] [ebp-B4h]
  __int16 v37; // [esp+480h] [ebp-B0h]
  char v38; // [esp+482h] [ebp-AEh]
  char v39[4]; // [esp+484h] [ebp-ACh] BYREF
  int v40; // [esp+488h] [ebp-A8h]
  __int16 v41; // [esp+48Ch] [ebp-A4h]
  char v42[4]; // [esp+490h] [ebp-A0h] BYREF
  int v43; // [esp+494h] [ebp-9Ch]
  __int16 v44; // [esp+498h] [ebp-98h]
  char v45[4]; // [esp+49Ch] [ebp-94h] BYREF
  int v46; // [esp+4A0h] [ebp-90h]
  __int16 v47; // [esp+4A4h] [ebp-8Ch]
  char v48[4]; // [esp+4A8h] [ebp-88h] BYREF
  int v49; // [esp+4ACh] [ebp-84h]
  __int16 v50; // [esp+4B0h] [ebp-80h]
  char v51[4]; // [esp+4B4h] [ebp-7Ch] BYREF
  int v52; // [esp+4B8h] [ebp-78h]
  char v53; // [esp+4BCh] [ebp-74h]
  char v54[4]; // [esp+4C0h] [ebp-70h] BYREF
  int v55; // [esp+4C4h] [ebp-6Ch]
  char v56; // [esp+4C8h] [ebp-68h]
  char v57[4]; // [esp+4CCh] [ebp-64h] BYREF
  int v58; // [esp+4D0h] [ebp-60h]
  char v59; // [esp+4D4h] [ebp-5Ch]
  char v60[4]; // [esp+4D8h] [ebp-58h] BYREF
  int v61; // [esp+4DCh] [ebp-54h]
  char v62; // [esp+4E0h] [ebp-50h]
  char v63[4]; // [esp+4E4h] [ebp-4Ch] BYREF
  int v64; // [esp+4E8h] [ebp-48h]
  char v65; // [esp+4ECh] [ebp-44h]
  char v66[4]; // [esp+4F0h] [ebp-40h] BYREF
  int v67; // [esp+4F4h] [ebp-3Ch]
  char v68; // [esp+4F8h] [ebp-38h]
  char v69[4]; // [esp+4FCh] [ebp-34h] BYREF
  int v70; // [esp+500h] [ebp-30h]
  char v71[4]; // [esp+504h] [ebp-2Ch] BYREF
  int v72; // [esp+508h] [ebp-28h]
  char v73[4]; // [esp+50Ch] [ebp-24h] BYREF
  int v74; // [esp+510h] [ebp-20h]
  char Source[4]; // [esp+514h] [ebp-1Ch] BYREF
  int v76; // [esp+518h] [ebp-18h]
  char v77[4]; // [esp+51Ch] [ebp-14h] BYREF
  __int16 v78; // [esp+520h] [ebp-10h]
  char v79; // [esp+522h] [ebp-Eh]
  char v80[8]; // [esp+524h] [ebp-Ch] BYREF

  v18[0] = -1535735068;
  v18[1] = 591851502;
  v18[2] = 1179045492;
  v18[3] = 88493176;
  v18[4] = 591798636;
  v18[5] = 1061595489;
  v18[6] = 1682003282;
  v18[7] = -1102985914;
  v18[8] = -1305102789;
  v17[0] = 1349687012;
  v17[1] = 1179054062;
  v17[2] = 54937204;
  v17[3] = -398054024;
  v17[4] = 1061560684;
  v17[5] = -398040479;
  v17[6] = 88195410;
  v17[7] = -1304314810;
  v17[8] = -2092853701;
  v17[9] = -2025751761;
  *(_DWORD *)Source = -481111581;
  v76 = 814674670;
  *(_DWORD *)v73 = -481111581;
  v74 = 818113262;
  *(_DWORD *)v66 = -1571596773;
  v67 = 1982066613;
  v68 = -89;
  *(_DWORD *)v48 = -464460860;
  v49 = 1984326325;
  v50 = -26969;
  *(_DWORD *)v35 = 458300250;
  v36 = -1095961965;
  v37 = -9527;
  v38 = -114;
  *(_DWORD *)v45 = -464460860;
  v46 = 2101774323;
  v47 = -29091;
  *(_DWORD *)v31 = 458300250;
  v32 = -1097955341;
  v33 = -29091;
  v34 = -123;
  *(_DWORD *)v63 = -1571596773;
  v64 = 1834741542;
  v65 = -68;
  *(_DWORD *)v60 = -1571596773;
  v61 = 1841557342;
  v62 = -55;
  *(_DWORD *)v27 = 458300250;
  v28 = -1092475098;
  v29 = -29137;
  v30 = 91;
  *(_DWORD *)v23 = 458300250;
  v24 = -1098545261;
  v25 = -26935;
  v26 = 46;
  *(_DWORD *)v71 = -481111581;
  v72 = -1759276306;
  *(_DWORD *)v42 = -464460860;
  v43 = 1413900845;
  v44 = -9719;
  *(_DWORD *)v57 = -1571596773;
  v58 = 56356646;
  v59 = -15;
  qmemcpy(v80, "^\x1BU\x1BSjF", 7);
  *(_DWORD *)v19 = 458300250;
  v20 = -1102754978;
  v21 = 30288;
  v22 = -30;
  *(_DWORD *)v77 = 458562398;
  v78 = -162;
  v79 = 70;
  *(_DWORD *)v39 = -464460860;
  v40 = -616108982;
  v41 = 17310;
  *(_DWORD *)v54 = -1571596773;
  v55 = -693309494;
  v56 = 9;
  *(_DWORD *)v51 = -1571596773;
  v52 = -91885750;
  v53 = -15;
  *(_DWORD *)v69 = -481111581;
  v70 = -865089810;
  v2 = sub_10260240();
  memset(Destination, 0, 0x3E9u);
  if ( (v2 & 0x80u) != 0 )
  {
    sub_1027BF70(Source, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, Source);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x100) != 0 )
  {
    sub_1027BF70(v73, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v73);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 8) != 0 )
  {
    sub_1027BF70(v66, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v66);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x200) != 0 )
  {
    sub_1027BF70(v48, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v48);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x400) != 0 )
  {
    sub_1027BF70(v35, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v35);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 2) != 0 )
  {
    sub_1027BF70(v45, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v45);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x40) != 0 )
  {
    sub_1027BF70(v31, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v31);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x800) != 0 )
  {
    sub_1027BF70(v63, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v63);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 1) != 0 )
  {
    sub_1027BF70(v60, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v60);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x10) != 0 )
  {
    sub_1027BF70(v27, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v27);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x1000) != 0 )
  {
    sub_1027BF70(v23, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v23);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x20) != 0 )
  {
    sub_1027BF70(v71, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v71);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x2000) != 0 )
  {
    sub_1027BF70(v42, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v42);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x4000) != 0 )
  {
    sub_1027BF70(v57, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v57);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x8000) != 0 )
  {
    sub_1027BF70(v80, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v80);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x10000) != 0 )
  {
    sub_1027BF70(v19, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v19);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x100000) != 0 )
  {
    sub_1027BF70(v77, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v77);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x20000) != 0 )
  {
    sub_1027BF70(v39, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v39);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x40000) != 0 )
  {
    sub_1027BF70(v54, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v54);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 4) != 0 )
  {
    sub_1027BF70(v51, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v51);
    strcat_s(Destination, 0x3E8u, "|");
  }
  if ( (v2 & 0x80000) != 0 )
  {
    sub_1027BF70(v69, 0, 0, 0);
    sub_1027AB90(Destination, 0x3E8u, v69);
    strcat_s(Destination, 0x3E8u, "|");
  }
  v4 = &Destination[strlen(Destination) + 1] - &Destination[1];
  if ( v4 == 0 )
    return a1;
  v5 = v4 - 1;
  if ( v5 >= 0x3E9 )
    __report_rangecheckfailure(v14);
  Destination[v5] = v3;
  v6 = sub_1026D080(a1, a2, v18);
  v7 = strlen(Destination);
  v15 = 0;
  if ( Destination[0] != 0 && sub_1027A910((int)&v15, nullptr, 0, Destination, v7) != 0 )
  {
    v8 = (wchar_t *)malloc(2 * v15 + 2);
    v9 = v8;
    if ( v8 != nullptr )
    {
      memset(v8, 0, 2 * v15 + 2);
      if ( sub_1027A910((int)&v15, v9, v15 + 1, Destination, v7) != 0 && *v9 != 0 )
      {
        v10 = sub_1027AFE0(v9);
        for ( i = 0; i < v10; *(_BYTE *)(v6 + a2) = 0 )
        {
          v12 = v9[i++];
          *(_WORD *)(v6 + a2) = v12;
          v6 += 2;
        }
      }
      free(v9);
    }
  }
  return sub_1026D080(v6, a2, v17);
}
