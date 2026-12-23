_DWORD *__cdecl sub_102224B0(_DWORD *a1, int a2)
{
  int v3; // [esp-8h] [ebp-2A4h] BYREF
  int v4; // [esp-4h] [ebp-2A0h] BYREF
  int v5[4]; // [esp+0h] [ebp-29Ch] BYREF
  size_t v6; // [esp+10h] [ebp-28Ch]
  int *v7; // [esp+14h] [ebp-288h]
  int *v8; // [esp+1Ch] [ebp-280h]
  int *v9; // [esp+20h] [ebp-27Ch]
  int *v10; // [esp+24h] [ebp-278h]
  int *v11; // [esp+28h] [ebp-274h]
  int *v12; // [esp+2Ch] [ebp-270h]
  int *v13; // [esp+30h] [ebp-26Ch]
  int *v14; // [esp+34h] [ebp-268h]
  int *v15; // [esp+38h] [ebp-264h]
  int *v16; // [esp+3Ch] [ebp-260h]
  int *v17; // [esp+40h] [ebp-25Ch]
  int *v18; // [esp+44h] [ebp-258h]
  int *v19; // [esp+48h] [ebp-254h]
  int *v20; // [esp+4Ch] [ebp-250h]
  int *v21; // [esp+50h] [ebp-24Ch]
  int *v22; // [esp+54h] [ebp-248h]
  int *v23; // [esp+58h] [ebp-244h]
  void **v24; // [esp+5Ch] [ebp-240h]
  int *v25; // [esp+60h] [ebp-23Ch]
  int *v26; // [esp+64h] [ebp-238h]
  int *v27; // [esp+68h] [ebp-234h]
  int *v28; // [esp+6Ch] [ebp-230h]
  void *v29; // [esp+70h] [ebp-22Ch]
  _DWORD *v30; // [esp+74h] [ebp-228h]
  int *v31; // [esp+78h] [ebp-224h]
  int *v32; // [esp+7Ch] [ebp-220h]
  int *v33; // [esp+80h] [ebp-21Ch]
  int *v34; // [esp+84h] [ebp-218h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [esp+88h] [ebp-214h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [esp+8Ch] [ebp-210h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [esp+90h] [ebp-20Ch]
  size_t v38; // [esp+94h] [ebp-208h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // [esp+98h] [ebp-204h]
  _DWORD *v40; // [esp+9Ch] [ebp-200h]
  int v41; // [esp+A0h] [ebp-1FCh]
  size_t v42; // [esp+A4h] [ebp-1F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [esp+A8h] [ebp-1F4h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v44; // [esp+ACh] [ebp-1F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v45; // [esp+B0h] [ebp-1ECh]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [esp+B4h] [ebp-1E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // [esp+B8h] [ebp-1E4h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [esp+BCh] [ebp-1E0h]
  _DWORD *v49; // [esp+C0h] [ebp-1DCh]
  void **v50; // [esp+C4h] [ebp-1D8h]
  void **v51; // [esp+C8h] [ebp-1D4h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v52; // [esp+CCh] [ebp-1D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v53; // [esp+D0h] [ebp-1CCh]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v54; // [esp+D4h] [ebp-1C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v55; // [esp+D8h] [ebp-1C4h]
  _DWORD *v56; // [esp+DCh] [ebp-1C0h]
  int *v57; // [esp+E0h] [ebp-1BCh]
  int *v58; // [esp+E4h] [ebp-1B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v59; // [esp+E8h] [ebp-1B4h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v60; // [esp+ECh] [ebp-1B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v61; // [esp+F0h] [ebp-1ACh]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v62; // [esp+F4h] [ebp-1A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v63; // [esp+F8h] [ebp-1A4h]
  int v64; // [esp+FCh] [ebp-1A0h]
  int *v65; // [esp+100h] [ebp-19Ch]
  unsigned __int8 v66; // [esp+104h] [ebp-198h]
  _BYTE v67[3]; // [esp+105h] [ebp-197h] BYREF
  char v68; // [esp+108h] [ebp-194h]
  char v69; // [esp+109h] [ebp-193h]
  char v70; // [esp+10Ah] [ebp-192h]
  char v71; // [esp+10Bh] [ebp-191h]
  size_t v72[6]; // [esp+10Ch] [ebp-190h] BYREF
  _DWORD v73[6]; // [esp+124h] [ebp-178h] BYREF
  _DWORD v74[6]; // [esp+13Ch] [ebp-160h] BYREF
  _DWORD v75[6]; // [esp+154h] [ebp-148h] BYREF
  _DWORD v76[6]; // [esp+16Ch] [ebp-130h] BYREF
  _DWORD v77[6]; // [esp+184h] [ebp-118h] BYREF
  _DWORD v78[6]; // [esp+19Ch] [ebp-100h] BYREF
  _DWORD v79[6]; // [esp+1B4h] [ebp-E8h] BYREF
  _DWORD v80[6]; // [esp+1CCh] [ebp-D0h] BYREF
  _DWORD v81[6]; // [esp+1E4h] [ebp-B8h] BYREF
  _DWORD v82[6]; // [esp+1FCh] [ebp-A0h] BYREF
  _DWORD v83[6]; // [esp+214h] [ebp-88h] BYREF
  int v84[6]; // [esp+22Ch] [ebp-70h] BYREF
  _DWORD v85[6]; // [esp+244h] [ebp-58h] BYREF
  _DWORD v86[6]; // [esp+25Ch] [ebp-40h] BYREF
  void *v87[6]; // [esp+274h] [ebp-28h] BYREF
  int v88; // [esp+298h] [ebp-4h]

  v64 = 0;
  v23 = v5;
  sub_101F83B0(v5, "SLMLOG: Entering RawLockString()");
  sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
  sub_10211590(v87, v67[2]);
  sub_10218B60(v87);
  v88 = 0;
  if ( a2 == 0 )
    a2 = 525312;
  if ( (a2 & 0x800) != 0 )
  {
    v28 = v5;
    sub_101F83B0(v5, "SLMLOG: Before RawLockString:GetIPAddress()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
    v48 = sub_10221160((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81);
    v47 = v48;
    LOBYTE(v88) = 1;
    sub_10218C20((size_t *)v87, v48);
    LOBYTE(v88) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v81);
    v18 = v5;
    sub_101F83B0(v5, "SLMLOG: after RawLockString:GetIPAddress()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
  }
  if ( (a2 & 0x1000) != 0 )
  {
    v22 = v5;
    sub_101F83B0(v5, "SLMLOG: Before RawLockString:GetNetworkMAC()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
    v46 = sub_10221220((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80);
    v45 = v46;
    LOBYTE(v88) = 2;
    sub_10218C20((size_t *)v87, v46);
    LOBYTE(v88) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v80);
    v21 = v5;
    sub_101F83B0(v5, "SLMLOG: after RawLockString:GetNetworkMAC()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
  }
  if ( (a2 & 0x20000) != 0 )
  {
    v20 = v5;
    sub_101F83B0(v5, "SLMLOG: Before RawLockString:GetUserDomain()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
    sub_10211590(v86, v67[1]);
    sub_10218B60(v86);
    LOBYTE(v88) = 3;
    v44 = sub_102162F0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78);
    v42 = (size_t)v44;
    LOBYTE(v88) = 4;
    v43 = sub_10215CA0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79);
    v41 = (int)v43;
    LOBYTE(v88) = 5;
    v71 = sub_10230F40(v43, v42, v86);
    LOBYTE(v88) = 4;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v79);
    LOBYTE(v88) = 3;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v78);
    if ( v71 != 0 )
      sub_10218C20((size_t *)v87, v86);
    v19 = v5;
    sub_101F83B0(v5, "SLMLOG: after RawLockString:GetUserDomain()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
    LOBYTE(v88) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v86);
  }
  if ( (a2 & 0x80000) != 0 )
  {
    v17 = v5;
    sub_101F83B0(v5, "SLMLOG: before RawLockString:GetMachineDomain()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
    v40 = v85;
    sub_10213010(v85);
    sub_10218B60(v85);
    LOBYTE(v88) = 6;
    v39 = sub_10215CA0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77);
    v38 = (size_t)v39;
    LOBYTE(v88) = 7;
    v70 = sub_10230E10(v39, v85);
    LOBYTE(v88) = 6;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v77);
    if ( v70 != 0 )
      sub_10218C20((size_t *)v87, v85);
    v16 = v5;
    sub_101F83B0(v5, "SLMLOG: after RawLockString:GetMachineDomain()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
    LOBYTE(v88) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v85);
  }
  if ( (a2 & 0x400) != 0 )
  {
    v15 = v5;
    sub_101F83B0(v5, "SLMLOG: Before RawLockString:GetTCPIPDomain()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
    v37 = sub_10215FD0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76);
    v36 = v37;
    LOBYTE(v88) = 8;
    sub_10218C20((size_t *)v87, v37);
    LOBYTE(v88) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v76);
    v14 = v5;
    sub_101F83B0(v5, "SLMLOG: after RawLockString:GetTCPIPDomain()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
  }
  if ( (a2 & 0x10000) != 0 )
  {
    v13 = v5;
    sub_101F83B0(v5, "SLMLOG: Before RawLockString:GetUserName()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
    v35 = sub_102162F0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v75);
    v63 = v35;
    LOBYTE(v88) = 9;
    sub_10218C20((size_t *)v87, v35);
    LOBYTE(v88) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v75);
    v12 = v5;
    sub_101F83B0(v5, "SLMLOG: after RawLockString:GetUserName()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
  }
  if ( (a2 & 0x200) != 0 )
  {
    v62 = sub_10215A70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74);
    v61 = v62;
    LOBYTE(v88) = 10;
    sub_10218C20((size_t *)v87, v62);
    LOBYTE(v88) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v74);
    v11 = v5;
    sub_101F83B0(v5, "SLMLOG: after RawLockString:GetHostName()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
  }
  if ( (a2 & 0x2000) != 0 )
  {
    v60 = sub_10221420((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73);
    v59 = v60;
    LOBYTE(v88) = 11;
    sub_10218C20((size_t *)v87, v60);
    LOBYTE(v88) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v73);
    v10 = v5;
    sub_101F83B0(v5, "SLMLOG: after RawLockString:GetOSVersionHash()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
  }
  if ( (a2 & 0x200000) != 0 )
  {
    v9 = v5;
    sub_101F83B0(v5, "SLMLOG: Before RawLockString:DiskMAC()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
    v58 = v84;
    sub_10213010(v84);
    sub_10218B60(v84);
    LOBYTE(v88) = 12;
    v7 = v84;
    v6 = 10240;
    v34 = &v3;
    sub_101F8270(&v3, dword_10410060);
    v69 = sub_102209F0(v3, v4, v5[0], v5[1], v5[2], v5[3], v6, v7);
    if ( v69 != 0 )
      sub_10218C20((size_t *)v87, v84);
    v33 = v5;
    sub_101F83B0(v5, "SLMLOG: after RawLockString:DiskMAC()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
    LOBYTE(v88) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v84);
  }
  if ( (a2 & 0x100) != 0 )
  {
    v32 = v5;
    sub_101F83B0(v5, "SLMLOG: Before RawLockString:GetDiskGeometryHash()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
    v57 = v83;
    sub_10213010(v83);
    sub_10218B60(v83);
    LOBYTE(v88) = 13;
    v7 = v83;
    v31 = &v4;
    v65 = &v4;
    v56 = dword_10410060;
    v30 = dword_10410060;
    sub_10211860(&v4, v66, (int)v67);
    LOBYTE(v88) = 14;
    v29 = &unk_102D72FF;
    sub_102183F0(v65, (int)dword_10410060);
    LOBYTE(v88) = 13;
    v68 = sub_10220FE0(v4, v5[0], v5[1], v5[2], v5[3], v6, (void **)v7);
    if ( v68 != 0 )
      sub_10218C20((size_t *)v87, v83);
    v8 = v5;
    sub_101F83B0(v5, "SLMLOG: after RawLockString:GetDiskGeometryHash()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
    LOBYTE(v88) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v83);
  }
  v55 = sub_10221900((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72, a2);
  v54 = v55;
  LOBYTE(v88) = 15;
  sub_10218C20((size_t *)v87, v55);
  LOBYTE(v88) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v72);
  if ( (a2 & 0x40000) != 0 )
  {
    v27 = v5;
    sub_101F83B0(v5, "SLMLOG: Before RawLockString:GetMachineName()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
    v53 = sub_10215CA0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82);
    v52 = v53;
    LOBYTE(v88) = 16;
    sub_10218C20((size_t *)v87, v53);
    LOBYTE(v88) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v82);
    v26 = v5;
    sub_101F83B0(v5, "SLMLOG: after RawLockString:GetMachineName()");
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
  }
  v25 = v5;
  sub_10203FF0((char *)v5, "SLMLOG: Exiting RawLockString:lockCode ", v87);
  sub_10217C80(v5[0], v5[1], v5[2], v5[3], v6);
  v51 = v87;
  v50 = v87;
  v24 = v87;
  v49 = a1;
  sub_10213010(a1);
  sub_10218A30(a1, v87);
  v64 |= 1u;
  v88 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v87);
  return a1;
}
