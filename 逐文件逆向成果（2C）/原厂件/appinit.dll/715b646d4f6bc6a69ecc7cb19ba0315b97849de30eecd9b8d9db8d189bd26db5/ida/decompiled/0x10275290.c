int sub_10275290()
{
  CHAR v1[4]; // [esp+4h] [ebp-E8h] BYREF
  int v2; // [esp+8h] [ebp-E4h]
  int v3; // [esp+Ch] [ebp-E0h]
  int v4; // [esp+10h] [ebp-DCh]
  char v5; // [esp+14h] [ebp-D8h]
  CHAR v6[4]; // [esp+18h] [ebp-D4h] BYREF
  int v7; // [esp+1Ch] [ebp-D0h]
  int v8; // [esp+20h] [ebp-CCh]
  int v9; // [esp+24h] [ebp-C8h]
  char v10; // [esp+28h] [ebp-C4h]
  CHAR v11[4]; // [esp+2Ch] [ebp-C0h] BYREF
  int v12; // [esp+30h] [ebp-BCh]
  int v13; // [esp+34h] [ebp-B8h]
  int v14; // [esp+38h] [ebp-B4h]
  char v15; // [esp+3Ch] [ebp-B0h]
  CHAR v16[4]; // [esp+40h] [ebp-ACh] BYREF
  int v17; // [esp+44h] [ebp-A8h]
  int v18; // [esp+48h] [ebp-A4h]
  int v19; // [esp+4Ch] [ebp-A0h]
  char v20; // [esp+50h] [ebp-9Ch]
  CHAR LibFileName[4]; // [esp+54h] [ebp-98h] BYREF
  int v22; // [esp+58h] [ebp-94h]
  int v23; // [esp+5Ch] [ebp-90h]
  int v24; // [esp+60h] [ebp-8Ch]
  char v25; // [esp+64h] [ebp-88h]
  CHAR v26[4]; // [esp+68h] [ebp-84h] BYREF
  int v27; // [esp+6Ch] [ebp-80h]
  int v28; // [esp+70h] [ebp-7Ch]
  int v29; // [esp+74h] [ebp-78h]
  CHAR v30[4]; // [esp+78h] [ebp-74h] BYREF
  int v31; // [esp+7Ch] [ebp-70h]
  int v32; // [esp+80h] [ebp-6Ch]
  int v33; // [esp+84h] [ebp-68h]
  CHAR v34[4]; // [esp+88h] [ebp-64h] BYREF
  int v35; // [esp+8Ch] [ebp-60h]
  int v36; // [esp+90h] [ebp-5Ch]
  int v37; // [esp+94h] [ebp-58h]
  CHAR v38[4]; // [esp+98h] [ebp-54h] BYREF
  int v39; // [esp+9Ch] [ebp-50h]
  int v40; // [esp+A0h] [ebp-4Ch]
  __int16 v41; // [esp+A4h] [ebp-48h]
  char v42; // [esp+A6h] [ebp-46h]
  CHAR v43[4]; // [esp+A8h] [ebp-44h] BYREF
  int v44; // [esp+ACh] [ebp-40h]
  int v45; // [esp+B0h] [ebp-3Ch]
  __int16 v46; // [esp+B4h] [ebp-38h]
  char v47; // [esp+B6h] [ebp-36h]
  CHAR v48[4]; // [esp+B8h] [ebp-34h] BYREF
  int v49; // [esp+BCh] [ebp-30h]
  int v50; // [esp+C0h] [ebp-2Ch]
  __int16 v51; // [esp+C4h] [ebp-28h]
  char v52; // [esp+C6h] [ebp-26h]
  CHAR v53[4]; // [esp+C8h] [ebp-24h] BYREF
  int v54; // [esp+CCh] [ebp-20h]
  int v55; // [esp+D0h] [ebp-1Ch]
  __int16 v56; // [esp+D4h] [ebp-18h]
  CHAR v57[4]; // [esp+D8h] [ebp-14h] BYREF
  int v58; // [esp+DCh] [ebp-10h]
  int v59; // [esp+E0h] [ebp-Ch]
  __int16 v60; // [esp+E4h] [ebp-8h]

  if ( dword_104D3EDC == 0 )
  {
    *(_DWORD *)LibFileName = -1436852709;
    v22 = 1921264976;
    v23 = 84962511;
    v24 = -783419462;
    v25 = 123;
    sub_1027BF70(LibFileName, 0, 0, 0);
    dword_104D3EDC = (int)LoadLibraryExA(LibFileName, nullptr, 0);
  }
  if ( dword_104D3EE0 == 0 )
  {
    *(_DWORD *)v48 = 459086758;
    v49 = 562360193;
    v50 = 1921316937;
    v51 = 31939;
    v52 = 16;
    sub_1027BF70(v48, 0, 0, 0);
    dword_104D3EE0 = (int)LoadLibraryExA(v48, nullptr, 0);
  }
  if ( dword_104D3EE4 == 0 )
  {
    *(_DWORD *)v16 = -1436852709;
    v17 = 1921264936;
    v18 = 454061090;
    v19 = -1823606811;
    v20 = 17;
    sub_1027BF70(v16, 0, 0, 0);
    dword_104D3EE4 = (int)LoadLibraryExA(v16, nullptr, 0);
  }
  if ( dword_104D3EE8 == 0 )
  {
    *(_DWORD *)v11 = -1436852709;
    v12 = 461647148;
    v13 = 454061265;
    v14 = 1037825982;
    v15 = 113;
    sub_1027BF70(v11, 0, 0, 0);
    dword_104D3EE8 = (int)LoadLibraryExA(v11, nullptr, 0);
  }
  if ( dword_104D3EF8 == 0 )
  {
    *(_DWORD *)v57 = -463674377;
    v58 = -393990837;
    v59 = 591817801;
    v60 = -21314;
    sub_1027BF70(v57, 0, 0, 0);
    dword_104D3EF8 = (int)LoadLibraryExA(v57, nullptr, 0);
  }
  if ( dword_104D3EFC == 0 )
  {
    *(_DWORD *)v34 = -1973761564;
    v35 = -1253692059;
    v36 = -779835953;
    v37 = 2128179892;
    sub_1027BF70(v34, 0, 0, 0);
    dword_104D3EFC = (int)LoadLibraryExA(v34, nullptr, 0);
  }
  if ( dword_104D3F00 == 0 )
  {
    *(_DWORD *)v6 = -1436852709;
    v7 = 1921264936;
    v8 = 454061263;
    v9 = 1682831333;
    v10 = -122;
    sub_1027BF70(v6, 0, 0, 0);
    dword_104D3F00 = (int)LoadLibraryExA(v6, nullptr, 0);
  }
  if ( dword_104D3F04 == 0 )
  {
    *(_DWORD *)v53 = -463674377;
    v54 = -393990878;
    v55 = -1253675850;
    v56 = 19139;
    sub_1027BF70(v53, 0, 0, 0);
    dword_104D3F04 = (int)LoadLibraryExA(v53, nullptr, 0);
  }
  if ( dword_104D3F08 == 0 )
  {
    *(_DWORD *)v1 = -1436852709;
    v2 = 1921264936;
    v3 = 890268854;
    v4 = 88995746;
    v5 = 13;
    sub_1027BF70(v1, 0, 0, 0);
    dword_104D3F08 = (int)LoadLibraryExA(v1, nullptr, 0);
  }
  if ( dword_104D3EEC == 0 )
  {
    *(_DWORD *)v30 = -1973761564;
    v31 = 457583981;
    v32 = 1686414825;
    v33 = 14226082;
    sub_1027BF70(v30, 0, 0, 0);
    dword_104D3EEC = (int)LoadLibraryExA(v30, nullptr, 0);
  }
  if ( dword_104D3F10 == 0 )
  {
    *(_DWORD *)v26 = -1973761564;
    v27 = -1253692116;
    v28 = 2089068023;
    v29 = 98136756;
    sub_1027BF70(v26, 0, 0, 0);
    dword_104D3F10 = (int)LoadLibraryExA(v26, nullptr, 0);
  }
  if ( dword_104D3F14 == 0 )
  {
    *(_DWORD *)v43 = 459086758;
    v44 = 562360189;
    v45 = 1921316937;
    v46 = 627;
    v47 = 16;
    sub_1027BF70(v43, 0, 0, 0);
    dword_104D3F14 = (int)LoadLibraryExA(v43, nullptr, 0);
  }
  if ( dword_104D3F1C == 0 )
  {
    *(_DWORD *)v38 = 459086758;
    v39 = 562360193;
    v40 = 1686432721;
    v41 = 21432;
    v42 = 16;
    sub_1027BF70(v38, 0, 0, 0);
    dword_104D3F1C = (int)LoadLibraryExA(v38, nullptr, 0);
  }
  return 1;
}
