char __cdecl sub_1021EE20(int *a1, int *a2, int *a3, _BYTE *a4, int *a5, _BYTE *a6)
{
  _DWORD v7[11]; // [esp+0h] [ebp-25Ch] BYREF
  char v8[12]; // [esp+2Ch] [ebp-230h] BYREF
  _DWORD *v9; // [esp+38h] [ebp-224h]
  _DWORD *v10; // [esp+3Ch] [ebp-220h]
  _DWORD *v11; // [esp+40h] [ebp-21Ch]
  _DWORD *v12; // [esp+44h] [ebp-218h]
  size_t v13[3]; // [esp+48h] [ebp-214h] BYREF
  _DWORD *v14; // [esp+54h] [ebp-208h]
  _DWORD **v15; // [esp+58h] [ebp-204h]
  _DWORD *v16; // [esp+5Ch] [ebp-200h] BYREF
  int v17[5]; // [esp+60h] [ebp-1FCh] BYREF
  _DWORD v18[2]; // [esp+74h] [ebp-1E8h] BYREF
  int v19; // [esp+7Ch] [ebp-1E0h]
  size_t *v20; // [esp+80h] [ebp-1DCh]
  _DWORD *v26; // [esp+98h] [ebp-1C4h]
  _DWORD v27[4]; // [esp+9Ch] [ebp-1C0h] BYREF
  int v28; // [esp+ACh] [ebp-1B0h]
  int v29; // [esp+B0h] [ebp-1ACh]
  int *v30; // [esp+B4h] [ebp-1A8h]
  int *v31; // [esp+B8h] [ebp-1A4h]
  int v32; // [esp+BCh] [ebp-1A0h]
  int v33; // [esp+C0h] [ebp-19Ch]
  int v34; // [esp+C4h] [ebp-198h]
  _DWORD *v40; // [esp+DCh] [ebp-180h]
  _DWORD v41[4]; // [esp+E0h] [ebp-17Ch] BYREF
  int v42; // [esp+F0h] [ebp-16Ch] BYREF
  int v43; // [esp+F4h] [ebp-168h]
  int *v44; // [esp+F8h] [ebp-164h]
  int *v45; // [esp+FCh] [ebp-160h]
  int v46; // [esp+100h] [ebp-15Ch]
  int v47; // [esp+104h] [ebp-158h]
  int v48; // [esp+108h] [ebp-154h]
  _DWORD *v54; // [esp+120h] [ebp-13Ch]
  _DWORD v55[3]; // [esp+124h] [ebp-138h] BYREF
  int v56; // [esp+130h] [ebp-12Ch]
  int *v57; // [esp+134h] [ebp-128h]
  int *v58; // [esp+138h] [ebp-124h]
  Concurrency::details::WorkItem *v59; // [esp+13Ch] [ebp-120h]
  int v60; // [esp+140h] [ebp-11Ch]
  Concurrency::details::WorkItem *v61; // [esp+144h] [ebp-118h]
  Concurrency::details::WorkItem *v62; // [esp+148h] [ebp-114h]
  _DWORD *v63; // [esp+14Ch] [ebp-110h]
  _DWORD *v64; // [esp+150h] [ebp-10Ch]
  _DWORD *v65; // [esp+154h] [ebp-108h]
  _DWORD v66[9]; // [esp+158h] [ebp-104h] BYREF
  BOOL v67; // [esp+17Ch] [ebp-E0h]
  BOOL v68; // [esp+180h] [ebp-DCh]
  int v69; // [esp+184h] [ebp-D8h]
  BOOL v70; // [esp+188h] [ebp-D4h]
  BOOL v71; // [esp+18Ch] [ebp-D0h]
  BOOL v72; // [esp+190h] [ebp-CCh]
  int *v73; // [esp+194h] [ebp-C8h]
  int v74; // [esp+198h] [ebp-C4h]
  BOOL v75; // [esp+19Ch] [ebp-C0h]
  BOOL v76; // [esp+1A0h] [ebp-BCh]
  BOOL v77; // [esp+1A4h] [ebp-B8h]
  int *v78; // [esp+1A8h] [ebp-B4h]
  int *v79; // [esp+1ACh] [ebp-B0h]
  int *v80; // [esp+1B0h] [ebp-ACh]
  unsigned __int8 v81; // [esp+1B4h] [ebp-A8h]
  char v82; // [esp+1B5h] [ebp-A7h] BYREF
  _BYTE v83[2]; // [esp+1B6h] [ebp-A6h] BYREF
  int v84[3]; // [esp+1B8h] [ebp-A4h] BYREF
  int v85; // [esp+1C4h] [ebp-98h]
  int v86[2]; // [esp+1C8h] [ebp-94h] BYREF
  _DWORD *v87; // [esp+1D0h] [ebp-8Ch]
  int v88; // [esp+1D4h] [ebp-88h] BYREF
  char v89; // [esp+1D8h] [ebp-84h]
  bool v90; // [esp+1D9h] [ebp-83h]
  bool v91; // [esp+1DAh] [ebp-82h]
  bool v92; // [esp+1DBh] [ebp-81h]
  bool v93; // [esp+1DCh] [ebp-80h]
  bool v94; // [esp+1DDh] [ebp-7Fh]
  bool v95; // [esp+1DEh] [ebp-7Eh]
  bool v96; // [esp+1DFh] [ebp-7Dh]
  bool v97; // [esp+1E0h] [ebp-7Ch]
  char v98; // [esp+1E1h] [ebp-7Bh]
  bool v99; // [esp+1E2h] [ebp-7Ah]
  bool v100; // [esp+1E3h] [ebp-79h]
  int v101; // [esp+1E4h] [ebp-78h] BYREF
  char v102; // [esp+1EAh] [ebp-72h]
  char v103; // [esp+1EBh] [ebp-71h] BYREF
  size_t v104[6]; // [esp+1ECh] [ebp-70h] BYREF
  size_t v105[6]; // [esp+204h] [ebp-58h] BYREF
  size_t v106[6]; // [esp+21Ch] [ebp-40h] BYREF
  _DWORD v107[6]; // [esp+234h] [ebp-28h] BYREF
  int v108; // [esp+258h] [ebp-4h]

  v85 = 0;
  v11 = v7;
  sub_101F83B0(v7, "SLMLOG:Entering ReadVariableSettings");
  sub_10217C80(v7[0], v7[1], v7[2], v7[3], v7[4]);
  v102 = 0;
  *a4 = 0;
  *a5 = 0;
  *a6 = byte_1040FAF2;
  sub_10211590(v107, v83[1]);
  sub_10218B60(v107);
  v108 = 0;
  if ( sub_1021C510((int)v107) )
  {
    v7[10] = v7;
    sub_101F83B0(v7, "SLMLOG: ReadVariableSettings Legacy AutoconfigurationServers found!");
    sub_10217C80(v7[0], v7[1], v7[2], v7[3], v7[4]);
    sub_1021BE00(v86, v81, (int)&v82, (int)v83);
    sub_1021FC40(v86);
    LOBYTE(v108) = 3;
    v59 = (Concurrency::details::WorkItem *)v17;
    Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v17);
    LOBYTE(v108) = 4;
    sub_10212C40(v17, dword_1040FC64);
    sub_10212C40(v17, dword_1040FC7C);
    sub_10212C40(v17, dword_1040FC94);
    sub_1022EBC0(v107);
    LOBYTE(v108) = 5;
    if ( (unsigned __int8)sub_1022F460(v17, v86) != 0 )
    {
      v58 = v86;
      v57 = v86;
      v56 = sub_1021BE90(v86, dword_1040FC64);
      sub_10213050(&v101, v56, (int)v57);
      v55[2] = v86;
      v78 = v86;
      v55[1] = v86[0];
      sub_10213050(v55, v86[0], (int)v86);
      v54 = v55;
      v77 = v101 == v55[0];
      v97 = v101 == v55[0];
      v76 = v101 != v55[0];
      v96 = v101 != v55[0];
      if ( v101 != v55[0] )
      {
        v80 = (int *)(v101 + 40);
        v74 = v101 + 40;
        v75 = *(_DWORD *)(v101 + 60) >= 0x10u;
        v95 = v75;
        if ( v75 )
        {
          v48 = *v80;
          v74 = v48;
        }
        v47 = v74;
        v46 = v74;
        v67 = unknown_libname_126(v74) == 1;
        *a4 = v67;
      }
      v45 = v86;
      v44 = v86;
      v43 = sub_1021BE90(v86, dword_1040FC7C);
      sub_10213050(&v42, v43, (int)v44);
      v101 = v42;
      v41[3] = v86;
      v41[2] = v86;
      v41[1] = v86[0];
      v41[0] = v86[0];
      v40 = v41;
      v72 = v42 == v86[0];
      v94 = v42 == v86[0];
      v71 = v42 != v86[0];
      v93 = v42 != v86[0];
      if ( v42 != v86[0] )
      {
        v79 = (int *)(v101 + 40);
        v69 = v101 + 40;
        v70 = *(_DWORD *)(v101 + 60) >= 0x10u;
        v92 = v70;
        if ( v70 )
        {
          v34 = *v79;
          v69 = v34;
        }
        v33 = v69;
        v32 = v69;
        *a5 = unknown_libname_126(v69);
      }
      v31 = v86;
      v30 = v86;
      v29 = sub_1021BE90(v86, dword_1040FC94);
      sub_10213050(v18, v29, (int)v30);
      v101 = v18[0];
      v27[3] = v86;
      v27[2] = v86;
      v27[1] = v86[0];
      v27[0] = v86[0];
      v26 = v27;
      v68 = v18[0] == v86[0];
      v91 = v18[0] == v86[0];
      v66[3] = v18[0] != v86[0];
      v90 = v18[0] != v86[0];
      if ( v18[0] != v86[0] )
      {
        sub_101F83B0(v104, ",");
        LOBYTE(v108) = 6;
        sub_10213C70(v101 + 40, a1, (int)v104);
        LOBYTE(v108) = 5;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v104);
      }
      v102 = 1;
    }
    LOBYTE(v108) = 4;
    sub_1022EC80(v8);
    LOBYTE(v108) = 3;
    sub_101F9610(v17);
    LOBYTE(v108) = 0;
    Concurrency::details::ListArray<Concurrency::details::VirtualProcessor>::~ListArray<Concurrency::details::VirtualProcessor>((Concurrency::details::ListArray<class Concurrency::details::VirtualProcessor> *)v86);
  }
  else if ( byte_1040FAF1 != 0 )
  {
    v73 = &dword_1040FF64;
    v28 = (dword_1040FF68 - dword_1040FF64) / 24;
    if ( v28 != 0 )
    {
      v87 = nullptr;
      v66[8] = &dword_1040FF64;
      v17[4] = (int)&dword_1040FF64;
      v17[3] = dword_1040FF64;
      sub_10213050(&v16, dword_1040FF64, (int)&dword_1040FF64);
      v15 = &v16;
      v87 = v16;
      while ( 1 )
      {
        v66[7] = &dword_1040FF64;
        v66[2] = &dword_1040FF64;
        v66[1] = dword_1040FF68;
        sub_10213050(v66, dword_1040FF68, (int)&dword_1040FF64);
        v65 = v66;
        v66[6] = v87 == (_DWORD *)v66[0];
        v100 = v87 == (_DWORD *)v66[0];
        v66[5] = v87 != (_DWORD *)v66[0];
        v99 = v87 != (_DWORD *)v66[0];
        if ( v87 == (_DWORD *)v66[0] )
          break;
        v64 = v87;
        v63 = v87;
        sub_10212C40(a1, v87);
        v14 = v87;
        v87 += 6;
        v7[7] = v14;
      }
    }
    *a6 = byte_1040FAF2;
    *a5 = 2;
    *a4 = 0;
    v102 = 1;
  }
  else
  {
    v62 = (Concurrency::details::WorkItem *)v84;
    Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v84);
    LOBYTE(v108) = 1;
    v103 = 0;
    v88 = 0;
    if ( sub_1021D500(v84, &v103) != 0 )
    {
      sub_102139E0(a2, (char **)v84);
      if ( v103 != 0 )
      {
        *a4 = 1;
        v9 = v7;
        sub_101F83B0(v7, "SLMLOG: ReadVariableSettings retNoNet = true LSForceHost environment variable");
        sub_10217C80(v7[0], v7[1], v7[2], v7[3], v7[4]);
      }
      *a5 = v88;
      v102 = 1;
    }
    else
    {
      v103 = 0;
      sub_10218E30(v84);
      if ( sub_1021DD50(v84, &v103) != 0 )
      {
        sub_102139E0(a1, (char **)v84);
        if ( v103 != 0 )
        {
          *a4 = 1;
          v10 = v7;
          sub_101F83B0(v7, "SLMLOG: ReadVariableSettings retNoNet = true LSHOST environment variable");
          sub_10217C80(v7[0], v7[1], v7[2], v7[3], v7[4]);
        }
        *a5 = v88;
        v102 = 1;
      }
      else
      {
        v103 = 0;
        sub_10218E30(v84);
        if ( sub_1021E1F0(v84, &v103, &v88) == 1 )
        {
          sub_102139E0(a1, (char **)v84);
          *a4 = v103;
          *a5 = v88;
          v102 = 1;
        }
      }
    }
    sub_10218E30(v84);
    v61 = (Concurrency::details::WorkItem *)v13;
    Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v13);
    LOBYTE(v108) = 2;
    v103 = 0;
    v88 = 0;
    v98 = sub_1021E960(v84, (size_t)v13, &v103, &v88, a6);
    if ( v98 != 0 && byte_1040FAF4 == 0 )
    {
      v66[4] = a2;
      v60 = (a2[1] - *a2) / 24;
      if ( v60 == 0 )
      {
        sub_102139E0(a3, (char **)a1);
        sub_102139E0(a1, (char **)v84);
        sub_102139E0(a3, (char **)v13);
        *a4 = v103;
        *a5 = v88;
        v102 = 1;
      }
    }
    LOBYTE(v108) = 1;
    sub_101F9610((int *)v13);
    LOBYTE(v108) = 0;
    sub_101F9610(v84);
  }
  sub_10211F10(v106, v102);
  v85 |= 1u;
  v20 = v106;
  LOBYTE(v108) = 7;
  v7[9] = v7;
  sub_101F6940(v7, "SLMLOG:Exiting ReadVariableSettings ret = ", v106);
  sub_10217C80(v7[0], v7[1], v7[2], v7[3], v7[4]);
  LOBYTE(v108) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v106);
  v19 = (char)*a4;
  sub_10211F10(v105, v19);
  v85 |= 4u;
  v18[1] = v105;
  LOBYTE(v108) = 8;
  v7[8] = v7;
  sub_101F6940(v7, "SLMLOG:Exiting ReadVariableSettings retNoNet = ", v105);
  sub_10217C80(v7[0], v7[1], v7[2], v7[3], v7[4]);
  LOBYTE(v108) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v105);
  v12 = v7;
  sub_101F83B0(v7, "SLMLOG:Exiting ReadVariableSettings");
  sub_10217C80(v7[0], v7[1], v7[2], v7[3], v7[4]);
  v89 = v102;
  v108 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v107);
  return v89;
}
