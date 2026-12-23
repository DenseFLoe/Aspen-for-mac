std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_10221900(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        char a2)
{
  _DWORD *v2; // eax
  _DWORD *v3; // eax
  _DWORD *v4; // eax
  _DWORD *v5; // eax
  _DWORD *v6; // eax
  _DWORD *v7; // eax
  _DWORD *v8; // eax
  _DWORD *v9; // eax
  int v11[2]; // [esp+0h] [ebp-3D8h] BYREF
  _DWORD *v12; // [esp+8h] [ebp-3D0h] BYREF
  _DWORD v13[2]; // [esp+Ch] [ebp-3CCh] BYREF
  int *v14; // [esp+14h] [ebp-3C4h]
  int v15; // [esp+18h] [ebp-3C0h]
  int *v16; // [esp+1Ch] [ebp-3BCh]
  _DWORD *v17; // [esp+20h] [ebp-3B8h]
  _DWORD **v18; // [esp+24h] [ebp-3B4h]
  int *v19; // [esp+28h] [ebp-3B0h]
  _DWORD *v20; // [esp+2Ch] [ebp-3ACh]
  _DWORD **v21; // [esp+30h] [ebp-3A8h]
  int *v22; // [esp+34h] [ebp-3A4h]
  int *v23; // [esp+38h] [ebp-3A0h]
  _BYTE v24[4]; // [esp+3Ch] [ebp-39Ch] BYREF
  int *v25; // [esp+40h] [ebp-398h]
  _DWORD **v26; // [esp+44h] [ebp-394h]
  _DWORD *v27; // [esp+48h] [ebp-390h]
  int *v28; // [esp+4Ch] [ebp-38Ch]
  _DWORD **v29; // [esp+50h] [ebp-388h]
  _DWORD *v30; // [esp+54h] [ebp-384h]
  int *v31; // [esp+58h] [ebp-380h]
  _DWORD **v32; // [esp+5Ch] [ebp-37Ch]
  _DWORD *v33; // [esp+60h] [ebp-378h]
  int *v34; // [esp+64h] [ebp-374h]
  _DWORD **v35; // [esp+68h] [ebp-370h]
  _DWORD *v36; // [esp+6Ch] [ebp-36Ch]
  int *v37; // [esp+70h] [ebp-368h]
  _DWORD **v38; // [esp+74h] [ebp-364h]
  _DWORD *v39; // [esp+78h] [ebp-360h]
  int *v40; // [esp+7Ch] [ebp-35Ch]
  _DWORD **v41; // [esp+80h] [ebp-358h]
  int *v42; // [esp+84h] [ebp-354h]
  int *v43; // [esp+88h] [ebp-350h]
  _DWORD *v44; // [esp+8Ch] [ebp-34Ch]
  _DWORD **v45; // [esp+90h] [ebp-348h]
  _DWORD v46[3]; // [esp+94h] [ebp-344h] BYREF
  _DWORD v47[3]; // [esp+A0h] [ebp-338h] BYREF
  _DWORD v48[3]; // [esp+ACh] [ebp-32Ch] BYREF
  _DWORD v49[3]; // [esp+B8h] [ebp-320h] BYREF
  _DWORD v50[3]; // [esp+C4h] [ebp-314h] BYREF
  _DWORD v51[3]; // [esp+D0h] [ebp-308h] BYREF
  _DWORD v52[3]; // [esp+DCh] [ebp-2FCh] BYREF
  _DWORD v53[3]; // [esp+E8h] [ebp-2F0h] BYREF
  _DWORD *v54; // [esp+F4h] [ebp-2E4h]
  Concurrency::details::WorkItem *v55; // [esp+F8h] [ebp-2E0h]
  _DWORD *v56; // [esp+FCh] [ebp-2DCh]
  Concurrency::details::WorkItem *v57; // [esp+100h] [ebp-2D8h]
  _DWORD *v58; // [esp+104h] [ebp-2D4h]
  Concurrency::details::WorkItem *v59; // [esp+108h] [ebp-2D0h]
  Concurrency::details::WorkItem *v60; // [esp+10Ch] [ebp-2CCh]
  Concurrency::details::WorkItem *v61; // [esp+110h] [ebp-2C8h]
  _DWORD *v62; // [esp+114h] [ebp-2C4h]
  Concurrency::details::WorkItem *v63; // [esp+118h] [ebp-2C0h]
  _DWORD *v64; // [esp+11Ch] [ebp-2BCh]
  Concurrency::details::WorkItem *v65; // [esp+120h] [ebp-2B8h]
  _DWORD *v66; // [esp+124h] [ebp-2B4h]
  Concurrency::details::WorkItem *v67; // [esp+128h] [ebp-2B0h]
  _DWORD *v68; // [esp+12Ch] [ebp-2ACh]
  Concurrency::details::WorkItem *v69; // [esp+130h] [ebp-2A8h]
  _DWORD *v70; // [esp+134h] [ebp-2A4h]
  Concurrency::details::WorkItem *v71; // [esp+138h] [ebp-2A0h]
  _DWORD *v72; // [esp+13Ch] [ebp-29Ch]
  _DWORD *v73; // [esp+140h] [ebp-298h]
  _DWORD *v74; // [esp+144h] [ebp-294h]
  _DWORD *v75; // [esp+148h] [ebp-290h]
  _DWORD *v76; // [esp+14Ch] [ebp-28Ch]
  _DWORD *v77; // [esp+150h] [ebp-288h]
  int v78; // [esp+154h] [ebp-284h]
  _DWORD *v79; // [esp+158h] [ebp-280h]
  _DWORD *v80; // [esp+15Ch] [ebp-27Ch]
  _DWORD v81[3]; // [esp+160h] [ebp-278h] BYREF
  unsigned __int8 v82; // [esp+16Fh] [ebp-269h]
  int v83[6]; // [esp+170h] [ebp-268h] BYREF
  int v84[6]; // [esp+188h] [ebp-250h] BYREF
  int v85[6]; // [esp+1A0h] [ebp-238h] BYREF
  int v86[6]; // [esp+1B8h] [ebp-220h] BYREF
  int v87[6]; // [esp+1D0h] [ebp-208h] BYREF
  int v88[6]; // [esp+1E8h] [ebp-1F0h] BYREF
  int v89[6]; // [esp+200h] [ebp-1D8h] BYREF
  int v90[6]; // [esp+218h] [ebp-1C0h] BYREF
  int v91[6]; // [esp+230h] [ebp-1A8h] BYREF
  _DWORD v92[6]; // [esp+248h] [ebp-190h] BYREF
  int v93[6]; // [esp+260h] [ebp-178h] BYREF
  int v94[6]; // [esp+278h] [ebp-160h] BYREF
  _DWORD v95[6]; // [esp+290h] [ebp-148h] BYREF
  _DWORD v96[6]; // [esp+2A8h] [ebp-130h] BYREF
  int v97[6]; // [esp+2C0h] [ebp-118h] BYREF
  _DWORD v98[6]; // [esp+2D8h] [ebp-100h] BYREF
  int v99[6]; // [esp+2F0h] [ebp-E8h] BYREF
  _DWORD v100[6]; // [esp+308h] [ebp-D0h] BYREF
  int v101[6]; // [esp+320h] [ebp-B8h] BYREF
  _DWORD v102[6]; // [esp+338h] [ebp-A0h] BYREF
  int v103[6]; // [esp+350h] [ebp-88h] BYREF
  _DWORD v104[6]; // [esp+368h] [ebp-70h] BYREF
  _DWORD v105[6]; // [esp+380h] [ebp-58h] BYREF
  int v106[6]; // [esp+398h] [ebp-40h] BYREF
  size_t Src[6]; // [esp+3B0h] [ebp-28h] BYREF
  int v108; // [esp+3D4h] [ebp-4h]

  v78 = 0;
  v23 = v11;
  sub_101F83B0(v11, "SLMLOG: Entering MakeHardwareLock");
  sub_10217C80(v11[0], v11[1], (int)v12, v13[0], v13[1]);
  sub_10211590(Src, v82);
  sub_10218B60(Src);
  v108 = 0;
  if ( dword_10410084 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + TlsIndex) + 4) )
  {
    _Init_thread_header(&dword_10410084);
    if ( dword_10410084 == -1 )
    {
      v60 = (Concurrency::details::WorkItem *)dword_10410078;
      Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)dword_10410078);
      atexit(sub_102D2490);
      _Init_thread_footer(&dword_10410084);
    }
  }
  unknown_libname_168(v24);
  if ( byte_1041008C == 0 )
  {
    byte_1041008C = sub_102205B0(dword_10410078);
    unknown_libname_168(&unk_10410088);
  }
  if ( byte_1041008C != 0 )
  {
    v25 = v11;
    sub_101F83B0(v11, "SLMLOG: before MakeHardwareLock:FilterDevicesByRemovable");
    sub_10217C80(v11[0], v11[1], (int)v12, v13[0], v13[1]);
    v61 = (Concurrency::details::WorkItem *)v81;
    Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v81);
    LOBYTE(v108) = 1;
    v14 = v81;
    v26 = &v12;
    sub_102204A0(&v12, dword_10410078);
    sub_10220CD0(0, v12, (_DWORD *)v13[0], v13[1], v14);
    v28 = v11;
    sub_101F83B0(v11, "SLMLOG: after MakeHardwareLock:FilterDevicesByRemovable");
    sub_10217C80(v11[0], v11[1], (int)v12, v13[0], v13[1]);
    if ( a2 < 0 )
    {
      v59 = (Concurrency::details::WorkItem *)v48;
      Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v48);
      LOBYTE(v108) = 2;
      sub_101F83B0(v104, "HID");
      LOBYTE(v108) = 3;
      v14 = v48;
      v29 = &v12;
      sub_102204A0(&v12, v81);
      sub_10220B20((int)v104, v12, (_DWORD *)v13[0], v13[1], v14);
      LOBYTE(v108) = 2;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v104);
      sub_101F83B0(v103, "HID");
      LOBYTE(v108) = 4;
      v30 = v13;
      sub_102204A0(v13, v48);
      v58 = sub_10221640(v88, v103, (int *)v13[0], (int *)v13[1]);
      v80 = v58;
      LOBYTE(v108) = 5;
      v14 = (int *)v58[4];
      v2 = sub_102189E0(v58);
      sub_10200730(Src, v2, (size_t)v14);
      LOBYTE(v108) = 4;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v88);
      LOBYTE(v108) = 2;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v103);
      LOBYTE(v108) = 1;
      sub_102230F0(v15);
    }
    v31 = v11;
    sub_101F83B0(v11, "SLMLOG: after MakeHardwareLock:FilterDevicesByEnumerator(HID)");
    sub_10217C80(v11[0], v11[1], (int)v12, v13[0], v13[1]);
    if ( (a2 & 0x40) != 0 )
    {
      v57 = (Concurrency::details::WorkItem *)v47;
      Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v47);
      LOBYTE(v108) = 6;
      sub_101F83B0(v102, "USB");
      LOBYTE(v108) = 7;
      v14 = v47;
      v32 = &v12;
      sub_102204A0(&v12, v81);
      sub_10220B20((int)v102, v12, (_DWORD *)v13[0], v13[1], v14);
      LOBYTE(v108) = 6;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v102);
      sub_101F83B0(v101, "USB: ");
      LOBYTE(v108) = 8;
      v33 = v13;
      sub_102204A0(v13, v47);
      v56 = sub_10221640(v87, v101, (int *)v13[0], (int *)v13[1]);
      v79 = v56;
      LOBYTE(v108) = 9;
      v14 = (int *)v56[4];
      v3 = sub_102189E0(v56);
      sub_10200730(Src, v3, (size_t)v14);
      LOBYTE(v108) = 8;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v87);
      LOBYTE(v108) = 6;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v101);
      LOBYTE(v108) = 1;
      sub_102230F0(v15);
    }
    v34 = v11;
    sub_101F83B0(v11, "SLMLOG: after MakeHardwareLock: FilterDevicesByEnumerator(USB)");
    sub_10217C80(v11[0], v11[1], (int)v12, v13[0], v13[1]);
    if ( (a2 & 0x20) != 0 )
    {
      v55 = (Concurrency::details::WorkItem *)v46;
      Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v46);
      LOBYTE(v108) = 10;
      sub_101F83B0(v100, "LPTENUM");
      LOBYTE(v108) = 11;
      v14 = v46;
      v35 = &v12;
      sub_102204A0(&v12, v81);
      sub_10220B20((int)v100, v12, (_DWORD *)v13[0], v13[1], v14);
      LOBYTE(v108) = 10;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v100);
      sub_101F83B0(v99, "LPT");
      LOBYTE(v108) = 12;
      v36 = v13;
      sub_102204A0(v13, v46);
      v54 = sub_10221640(v86, v99, (int *)v13[0], (int *)v13[1]);
      v72 = v54;
      LOBYTE(v108) = 13;
      v14 = (int *)v54[4];
      v4 = sub_102189E0(v54);
      sub_10200730(Src, v4, (size_t)v14);
      LOBYTE(v108) = 12;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v86);
      LOBYTE(v108) = 10;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v99);
      LOBYTE(v108) = 1;
      sub_102230F0(v15);
    }
    v37 = v11;
    sub_101F83B0(v11, "SLMLOG: after MakeHardwareLock:  FilterDevicesByEnumerator(LPTENUM)");
    sub_10217C80(v11[0], v11[1], (int)v12, v13[0], v13[1]);
    if ( (a2 & 0x10) != 0 )
    {
      v71 = (Concurrency::details::WorkItem *)v53;
      Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v53);
      LOBYTE(v108) = 14;
      sub_101F83B0(v98, "IDE");
      LOBYTE(v108) = 15;
      v14 = v53;
      v38 = &v12;
      sub_102204A0(&v12, v81);
      sub_10220B20((int)v98, v12, (_DWORD *)v13[0], v13[1], v14);
      LOBYTE(v108) = 14;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v98);
      sub_101F83B0(v106, "IDE");
      LOBYTE(v108) = 16;
      v39 = v13;
      sub_102204A0(v13, v53);
      v70 = sub_10221640(v85, v106, (int *)v13[0], (int *)v13[1]);
      v73 = v70;
      LOBYTE(v108) = 17;
      v14 = (int *)v70[4];
      v5 = sub_102189E0(v70);
      sub_10200730(Src, v5, (size_t)v14);
      LOBYTE(v108) = 16;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v85);
      LOBYTE(v108) = 14;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v106);
      LOBYTE(v108) = 1;
      sub_102230F0(v15);
    }
    v40 = v11;
    sub_101F83B0(v11, "SLMLOG: after MakeHardwareLock:FilterDevicesByEnumerator(IDE)");
    sub_10217C80(v11[0], v11[1], (int)v12, v13[0], v13[1]);
    if ( (a2 & 8) != 0 )
    {
      v69 = (Concurrency::details::WorkItem *)v52;
      Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v52);
      LOBYTE(v108) = 18;
      sub_101F83B0(v105, "STORAGE");
      LOBYTE(v108) = 19;
      v14 = v52;
      v41 = &v12;
      sub_102204A0(&v12, v81);
      sub_10220B20((int)v105, v12, (_DWORD *)v13[0], v13[1], v14);
      LOBYTE(v108) = 18;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v105);
      sub_101F83B0(v91, "Storage: ");
      LOBYTE(v108) = 20;
      v27 = v13;
      sub_102204A0(v13, v52);
      v68 = sub_10221640(v84, v91, (int *)v13[0], (int *)v13[1]);
      v74 = v68;
      LOBYTE(v108) = 21;
      v14 = (int *)v68[4];
      v6 = sub_102189E0(v68);
      sub_10200730(Src, v6, (size_t)v14);
      LOBYTE(v108) = 20;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v84);
      LOBYTE(v108) = 18;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v91);
      LOBYTE(v108) = 1;
      sub_102230F0(v15);
    }
    v22 = v11;
    sub_101F83B0(v11, "SLMLOG: after MakeHardwareLock:FilterDevicesByEnumerator(STORAGE)");
    sub_10217C80(v11[0], v11[1], (int)v12, v13[0], v13[1]);
    if ( (a2 & 4) != 0 )
    {
      v67 = (Concurrency::details::WorkItem *)v51;
      Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v51);
      LOBYTE(v108) = 22;
      sub_101F83B0(v92, "ACPI");
      LOBYTE(v108) = 23;
      v14 = v51;
      v21 = &v12;
      sub_102204A0(&v12, v81);
      sub_10220B20((int)v92, v12, (_DWORD *)v13[0], v13[1], v14);
      LOBYTE(v108) = 22;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v92);
      sub_101F83B0(v93, "ACPI");
      LOBYTE(v108) = 24;
      v20 = v13;
      sub_102204A0(v13, v51);
      v66 = sub_10221640(v83, v93, (int *)v13[0], (int *)v13[1]);
      v75 = v66;
      LOBYTE(v108) = 25;
      v14 = (int *)v66[4];
      v7 = sub_102189E0(v66);
      sub_10200730(Src, v7, (size_t)v14);
      LOBYTE(v108) = 24;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v83);
      LOBYTE(v108) = 22;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v93);
      LOBYTE(v108) = 1;
      sub_102230F0(v15);
    }
    v19 = v11;
    sub_101F83B0(v11, "SLMLOG: after MakeHardwareLock:FilterDevicesByEnumerator(ACPI)");
    sub_10217C80(v11[0], v11[1], (int)v12, v13[0], v13[1]);
    if ( (a2 & 2) != 0 )
    {
      v65 = (Concurrency::details::WorkItem *)v50;
      Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v50);
      LOBYTE(v108) = 26;
      sub_101F83B0(v96, "PCI");
      LOBYTE(v108) = 27;
      v14 = v50;
      v18 = &v12;
      sub_102204A0(&v12, v81);
      sub_10220B20((int)v96, v12, (_DWORD *)v13[0], v13[1], v14);
      LOBYTE(v108) = 26;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v96);
      sub_101F83B0(v94, "PCI");
      LOBYTE(v108) = 28;
      v17 = v13;
      sub_102204A0(v13, v50);
      v64 = sub_10221640(v90, v94, (int *)v13[0], (int *)v13[1]);
      v76 = v64;
      LOBYTE(v108) = 29;
      v14 = (int *)v64[4];
      v8 = sub_102189E0(v64);
      sub_10200730(Src, v8, (size_t)v14);
      LOBYTE(v108) = 28;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v90);
      LOBYTE(v108) = 26;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v94);
      LOBYTE(v108) = 1;
      sub_102230F0(v15);
    }
    v16 = v11;
    sub_101F83B0(v11, "SLMLOG: after MakeHardwareLock:FilterDevicesByEnumerator(PCI)");
    sub_10217C80(v11[0], v11[1], (int)v12, v13[0], v13[1]);
    if ( (a2 & 1) != 0 )
    {
      v63 = (Concurrency::details::WorkItem *)v49;
      Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v49);
      LOBYTE(v108) = 30;
      sub_101F83B0(v95, "ROOT");
      LOBYTE(v108) = 31;
      v14 = v49;
      v45 = &v12;
      sub_102204A0(&v12, v81);
      sub_10220B20((int)v95, v12, (_DWORD *)v13[0], v13[1], v14);
      LOBYTE(v108) = 30;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v95);
      sub_101F83B0(v97, "ROOT");
      LOBYTE(v108) = 32;
      v44 = v13;
      sub_102204A0(v13, v49);
      v62 = sub_10221640(v89, v97, (int *)v13[0], (int *)v13[1]);
      v77 = v62;
      LOBYTE(v108) = 33;
      v14 = (int *)v62[4];
      v9 = sub_102189E0(v62);
      sub_10200730(Src, v9, (size_t)v14);
      LOBYTE(v108) = 32;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v89);
      LOBYTE(v108) = 30;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v97);
      LOBYTE(v108) = 1;
      sub_102230F0(v15);
    }
    v43 = v11;
    sub_101F83B0(v11, "SLMLOG: after MakeHardwareLock:FilterDevicesByEnumerator(ROOT)");
    sub_10217C80(v11[0], v11[1], (int)v12, v13[0], v13[1]);
    LOBYTE(v108) = 0;
    sub_102230F0(v15);
  }
  v42 = v11;
  sub_101F83B0(v11, "SLMLOG: Exiting MakeHardwareLock");
  sub_10217C80(v11[0], v11[1], (int)v12, v13[0], v13[1]);
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Src);
  v78 |= 1u;
  v108 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
  return a1;
}
