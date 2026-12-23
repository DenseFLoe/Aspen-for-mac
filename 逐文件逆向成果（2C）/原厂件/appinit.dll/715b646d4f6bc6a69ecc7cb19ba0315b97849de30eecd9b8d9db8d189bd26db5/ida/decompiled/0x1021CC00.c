char __cdecl sub_1021CC00(void **a1, int a2)
{
  LPSTR CommandLineA; // eax
  _DWORD *v4; // eax
  size_t v5; // [esp-4h] [ebp-280h]
  int v6; // [esp+0h] [ebp-27Ch] BYREF
  _DWORD v7[20]; // [esp+10h] [ebp-26Ch] BYREF
  int v8; // [esp+60h] [ebp-21Ch]
  _DWORD v9[26]; // [esp+78h] [ebp-204h] BYREF
  size_t v10; // [esp+E0h] [ebp-19Ch]
  _BYTE *v11; // [esp+E4h] [ebp-198h]
  void **v12; // [esp+E8h] [ebp-194h]
  int v13; // [esp+ECh] [ebp-190h]
  void **v14; // [esp+F0h] [ebp-18Ch]
  _DWORD *v15; // [esp+F4h] [ebp-188h]
  char *v16; // [esp+F8h] [ebp-184h]
  int v17; // [esp+FCh] [ebp-180h]
  size_t v18; // [esp+100h] [ebp-17Ch]
  size_t v19; // [esp+104h] [ebp-178h]
  int v20; // [esp+10Ch] [ebp-170h]
  _DWORD *v21; // [esp+110h] [ebp-16Ch]
  void *v22; // [esp+114h] [ebp-168h]
  void **v23; // [esp+118h] [ebp-164h]
  void **v24; // [esp+11Ch] [ebp-160h]
  size_t v25; // [esp+120h] [ebp-15Ch]
  size_t v26; // [esp+124h] [ebp-158h]
  size_t v27; // [esp+128h] [ebp-154h]
  size_t v28; // [esp+12Ch] [ebp-150h]
  char *v29; // [esp+130h] [ebp-14Ch]
  size_t v30; // [esp+134h] [ebp-148h]
  size_t v31; // [esp+138h] [ebp-144h]
  size_t v32; // [esp+13Ch] [ebp-140h]
  size_t v33; // [esp+140h] [ebp-13Ch]
  size_t Size; // [esp+144h] [ebp-138h]
  int v35; // [esp+148h] [ebp-134h]
  char *Str; // [esp+14Ch] [ebp-130h]
  void **v37; // [esp+150h] [ebp-12Ch]
  BOOL v38; // [esp+154h] [ebp-128h]
  size_t v39; // [esp+158h] [ebp-124h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+15Ch] [ebp-120h]
  void **v41; // [esp+160h] [ebp-11Ch]
  char v42; // [esp+166h] [ebp-116h] BYREF
  char v43; // [esp+167h] [ebp-115h] BYREF
  int v44; // [esp+168h] [ebp-114h]
  int v45; // [esp+16Ch] [ebp-110h]
  bool v46; // [esp+173h] [ebp-109h]
  char v48; // [esp+175h] [ebp-107h]
  bool v49; // [esp+176h] [ebp-106h]
  char v50; // [esp+177h] [ebp-105h]
  _DWORD v51[6]; // [esp+190h] [ebp-ECh] BYREF
  _DWORD v52[6]; // [esp+1A8h] [ebp-D4h] BYREF
  int v53[6]; // [esp+1C0h] [ebp-BCh] BYREF
  _DWORD v54[6]; // [esp+1D8h] [ebp-A4h] BYREF
  void *v55[6]; // [esp+1F0h] [ebp-8Ch] BYREF
  size_t v56[6]; // [esp+208h] [ebp-74h] BYREF
  int v57[6]; // [esp+220h] [ebp-5Ch] BYREF
  _DWORD v58[6]; // [esp+238h] [ebp-44h] BYREF
  void *Src[4]; // [esp+250h] [ebp-2Ch] BYREF
  int v60; // [esp+260h] [ebp-1Ch]
  unsigned int v61; // [esp+264h] [ebp-18h]
  int *v62; // [esp+26Ch] [ebp-10h]
  int v63; // [esp+278h] [ebp-4h]

  v62 = &v6;
  v44 = 0;
  v50 = 0;
  v19 = strlen(&byte_102D48B1);
  v18 = v19;
  std::string::assign(a1, (void *)&byte_102D48B1, v19);
  v63 = 0;
  lpCriticalSection = &stru_1041000C;
  EnterCriticalSection(&stru_1041000C);
  LOBYTE(v63) = 1;
  if ( byte_1040FAF5 == 1 )
  {
    if ( a2 == 1 )
      sub_10213610(a1, (void **)&unk_1041003C);
    else
      sub_10213610(a1, (void **)&unk_10410024);
    v50 = 1;
    v48 = 1;
    LOBYTE(v63) = 0;
    LeaveCriticalSection(lpCriticalSection);
    return v48;
  }
  else
  {
    if ( sub_1021B3D0((int)dword_1040FF88) )
    {
      v50 = 1;
    }
    else
    {
      v9[23] = sub_1021B1D0(dword_1040FF88, Src, (int)&unk_1040FDCC);
      LOBYTE(v63) = 2;
      v17 = v60;
      if ( v60 != 0 )
      {
        v39 = sub_1021FE00(".", -1);
        if ( v39 == -1 )
        {
          v13 = v60;
          v41 = Src;
          v37 = Src;
          v38 = v61 >= 0x10;
          v46 = v61 >= 0x10;
          if ( v61 >= 0x10 )
          {
            v14 = (void **)*v41;
            v37 = v14;
          }
          v12 = v37;
          v11 = (char *)v37 + v13 - 1;
          if ( *v11 != 92 )
            sub_10219340((size_t *)Src, 92);
          v10 = strlen("SLM");
          Size = v10;
          sub_10200730((size_t *)Src, (void *)"SLM", v10);
        }
        else
        {
          v9[19] = Src;
          v16 = &v43;
          sub_10213270(v54, (int)Src, 0, v39, (int)&v43);
          v44 |= 1u;
          v15 = v54;
          sub_10204270((int)Src, (int)v54);
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v54);
        }
        v9[18] = sub_101F83B0(v55, (void *)&byte_102D48B1);
        LOBYTE(v63) = 3;
        v9[25] = sub_101F83B0(v57, (void *)&byte_102D48B1);
        LOBYTE(v63) = 4;
        sub_102147F0(v55, (void **)v57);
        v33 = strlen("_");
        v32 = v33;
        sub_10200730((size_t *)Src, (void *)"_", v33);
        Str = (char *)sub_102189E0(v55);
        v31 = strlen(Str);
        v30 = v31;
        sub_10200730((size_t *)Src, Str, v31);
        v9[24] = sub_10216C50(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
                   v57);
        LOBYTE(v63) = 5;
        if ( sub_1021FC80("w3wp") == 0 )
        {
          CommandLineA = GetCommandLineA();
          v9[22] = sub_101F83B0(v58, CommandLineA);
          LOBYTE(v63) = 6;
          v45 = sub_1021FD70("-ap \"", 0);
          if ( v45 > 0 )
          {
            v45 += 5;
            v35 = sub_1021FD70("\"", v45);
            if ( v35 > 0 )
            {
              v9[21] = v58;
              v29 = &v42;
              sub_10213270(v56, (int)v58, v45, v35 - v45, (int)&v42);
              v44 |= 2u;
              LOBYTE(v63) = 7;
              v5 = v56[4];
              v4 = sub_102189E0(v56);
              sub_10200730((size_t *)Src, v4, v5);
              LOBYTE(v63) = 6;
              Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v56);
            }
          }
          LOBYTE(v63) = 5;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v58);
        }
        sub_10213610((void **)&unk_10410024, Src);
        v28 = strlen("_SLM.log");
        v27 = v28;
        sub_10200730((size_t *)&unk_10410024, (void *)"_SLM.log", v28);
        sub_10213610((void **)&unk_1041003C, Src);
        v26 = strlen("_Sentinel.log");
        v25 = v26;
        sub_10200730((size_t *)&unk_1041003C, (void *)"_Sentinel.log", v26);
        if ( a2 == 1 )
          sub_10213610(a1, (void **)&unk_1041003C);
        else
          sub_10213610(a1, (void **)&unk_10410024);
        byte_1040FAF5 = 1;
        v50 = 1;
        LOBYTE(v63) = 4;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v53);
        LOBYTE(v63) = 3;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v57);
        LOBYTE(v63) = 2;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v55);
      }
      else
      {
        v24 = (void **)sub_1021B1D0(dword_1040FF88, v52, (int)&unk_1040FDB4);
        v23 = v24;
        LOBYTE(v63) = 8;
        sub_10213610(a1, v24);
        LOBYTE(v63) = 2;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v52);
        v22 = a1[4];
        if ( v22 != nullptr )
        {
          v9[20] = sub_102130A0(v7, 1);
          LOBYTE(v63) = 9;
          v21 = sub_102189E0(a1);
          sub_1020CC50(v7, (int)v21, 10, 64);
          v49 = v8 != 0;
          if ( v8 != 0 )
          {
            sub_10218EB0((char *)v7);
          }
          else
          {
            v20 = sub_1021FA40(v51, v6);
            sub_10204270((int)a1, v20);
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v51);
          }
          v50 = 1;
          LOBYTE(v63) = 2;
          sub_10209A30(v9);
          unknown_libname_3((std::ios_base *)v9);
        }
      }
      LOBYTE(v63) = 1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
    }
    LOBYTE(v63) = 0;
    LeaveCriticalSection(lpCriticalSection);
    return v50;
  }
}
