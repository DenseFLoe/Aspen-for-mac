void __cdecl sub_101FEA80(void **a1, int a2, int a3, int a4, size_t Size, unsigned int a6, int a7)
{
  int v7; // edi
  CHAR *v8; // edx
  char *v9; // esi
  __int128 v10; // xmm0
  unsigned int v11; // ecx
  char *v12; // esi
  void *v13; // edx
  __int128 v14; // xmm0
  unsigned int v15; // ecx
  void *v16; // edx
  void **i; // esi
  void **v18; // eax
  int v19; // edi
  int v20; // eax
  bool v21; // cf
  void *v22; // eax
  int v23; // eax
  void *v24; // edx
  void *v25; // edx
  const CHAR *v26; // eax
  HANDLE FirstFileA; // eax
  void **v28; // eax
  void *v29; // edx
  unsigned int v30; // edi
  int v31; // eax
  int v32; // eax
  size_t v33; // ecx
  void **v34; // eax
  void *v35; // edx
  int v36; // eax
  size_t v37; // ecx
  void **v38; // eax
  void *v39; // edx
  int *v40; // ecx
  _DWORD *v41; // eax
  void **v42; // eax
  void *v43; // edx
  unsigned int v44; // edi
  int v45; // eax
  int v46; // eax
  size_t v47; // ecx
  void **v48; // eax
  void *v49; // edx
  int v50; // eax
  size_t v51; // ecx
  void **v52; // eax
  void *v53; // edx
  void *v54; // edx
  CHAR *v55; // edx
  int v56; // [esp+0h] [ebp-1F8h] BYREF
  int v57; // [esp+10h] [ebp-1E8h]
  HANDLE hFindFile; // [esp+14h] [ebp-1E4h]
  int v59; // [esp+18h] [ebp-1E0h]
  void *v60; // [esp+1Ch] [ebp-1DCh] BYREF
  char *v61; // [esp+20h] [ebp-1D8h]
  char *v62; // [esp+24h] [ebp-1D4h]
  int v63; // [esp+28h] [ebp-1D0h]
  struct _WIN32_FIND_DATAA FindFileData; // [esp+2Ch] [ebp-1CCh] BYREF
  void *v65[5]; // [esp+16Ch] [ebp-8Ch] BYREF
  unsigned int v66; // [esp+180h] [ebp-78h]
  char v67[16]; // [esp+184h] [ebp-74h] BYREF
  int v68; // [esp+194h] [ebp-64h]
  int v69; // [esp+198h] [ebp-60h]
  LPCSTR lpFileName[4]; // [esp+19Ch] [ebp-5Ch] BYREF
  __int64 v71; // [esp+1ACh] [ebp-4Ch]
  void *Src[4]; // [esp+1B4h] [ebp-44h] BYREF
  size_t v73[2]; // [esp+1C4h] [ebp-34h]
  void *Block[4]; // [esp+1CCh] [ebp-2Ch] BYREF
  __int64 v75; // [esp+1DCh] [ebp-1Ch]
  int *v76; // [esp+1E8h] [ebp-10h]
  int v77; // [esp+1F4h] [ebp-4h]

  v76 = &v56;
  v7 = 0;
  v59 = a7;
  v63 = 0;
  v77 = 1;
  if ( Size == 0 )
    goto LABEL_125;
  v69 = 15;
  v68 = 8;
  strcpy(v67, "lservrc_");
  v60 = nullptr;
  v61 = nullptr;
  v62 = nullptr;
  v71 = 0xF00000004LL;
  strcpy((char *)lpFileName, ".lic");
  LOBYTE(v77) = 4;
  sub_101F6C90((int *)&v60, 0, (int)lpFileName);
  LOBYTE(v77) = 3;
  if ( HIDWORD(v71) >= 0x10 )
  {
    v8 = (CHAR *)lpFileName[0];
    if ( (unsigned int)(HIDWORD(v71) + 1) >= 0x1000 )
    {
      v8 = *((CHAR **)lpFileName[0] - 1);
      if ( (unsigned int)(lpFileName[0] - (LPCSTR)v8 - 4) > 0x1F )
        goto LABEL_127;
    }
    operator delete(v8);
  }
  v75 = 0xF00000004LL;
  strcpy((char *)Block, ".slf");
  v9 = v61;
  LOBYTE(v77) = 5;
  if ( v61 == v62 )
  {
    sub_101F6C90((int *)&v60, (int)v61, (int)Block);
    v11 = HIDWORD(v75);
    v12 = v61;
  }
  else
  {
    v10 = *(_OWORD *)Block;
    *(_DWORD *)v61 = 0;
    v11 = 15;
    *((_DWORD *)v9 + 4) = 0;
    *((_DWORD *)v9 + 5) = 0;
    *(_OWORD *)v9 = v10;
    LOBYTE(Block[0]) = 0;
    *((_QWORD *)v9 + 2) = v75;
    v12 = v9 + 24;
    v61 = v12;
  }
  LOBYTE(v77) = 3;
  if ( v11 >= 0x10 )
  {
    v13 = Block[0];
    if ( v11 + 1 >= 0x1000 )
    {
      v13 = *((void **)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v13 - 4) > 0x1F )
        goto LABEL_127;
    }
    operator delete(v13);
  }
  strcpy((char *)Block, ".aealic");
  v75 = 0xF00000007LL;
  LOBYTE(v77) = 6;
  if ( v12 == v62 )
  {
    sub_101F6C90((int *)&v60, (int)v12, (int)Block);
    v15 = HIDWORD(v75);
  }
  else
  {
    v14 = *(_OWORD *)Block;
    *(_DWORD *)v12 = 0;
    v15 = 15;
    *((_DWORD *)v12 + 4) = 0;
    *((_DWORD *)v12 + 5) = 0;
    *(_OWORD *)v12 = v14;
    LOBYTE(Block[0]) = 0;
    *((_QWORD *)v12 + 2) = v75;
    v61 = v12 + 24;
  }
  LOBYTE(v77) = 3;
  if ( v15 >= 0x10 )
  {
    v16 = Block[0];
    if ( v15 + 1 < 0x1000
      || (v16 = *((void **)Block[0] - 1), (unsigned int)((char *)Block[0] - (char *)v16 - 4) <= 0x1F) )
    {
      operator delete(v16);
      goto LABEL_20;
    }
LABEL_127:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_20:
  for ( i = (void **)v60; i != (void **)v61; i += 6 )
  {
    if ( 0x7FFFFFFF - Size < 8 )
      unknown_libname_19();
    v18 = (void **)&a1;
    if ( a6 >= 0x10 )
      v18 = a1;
    sub_101F8580((char *)v65, v57, (int)&a1, v18, Size, &dword_102D50E0, 8u);
    v19 = v7 | 1;
    LOBYTE(v77) = 7;
    v20 = sub_10200730(v65, (void *)"*", 1u);
    Block[0] = nullptr;
    v75 = 0;
    *(_OWORD *)Block = *(_OWORD *)v20;
    v75 = *(_QWORD *)(v20 + 16);
    *(_DWORD *)(v20 + 16) = 0;
    *(_DWORD *)(v20 + 20) = 15;
    *(_BYTE *)v20 = 0;
    v21 = (unsigned int)i[5] < 0x10;
    v22 = i;
    LOBYTE(v77) = 8;
    if ( !v21 )
      v22 = *i;
    v23 = sub_10200730(Block, v22, (size_t)i[4]);
    lpFileName[0] = nullptr;
    v7 = v19 | 6;
    v71 = 0;
    *(_OWORD *)lpFileName = *(_OWORD *)v23;
    v71 = *(_QWORD *)(v23 + 16);
    *(_DWORD *)(v23 + 16) = 0;
    *(_DWORD *)(v23 + 20) = 15;
    *(_BYTE *)v23 = 0;
    LOBYTE(v77) = 10;
    if ( HIDWORD(v75) >= 0x10 )
    {
      v24 = Block[0];
      if ( (unsigned int)(HIDWORD(v75) + 1) >= 0x1000 )
      {
        v24 = *((void **)Block[0] - 1);
        if ( (unsigned int)((char *)Block[0] - (char *)v24 - 4) > 0x1F )
          goto LABEL_127;
      }
      operator delete(v24);
    }
    v75 = 0xF00000000LL;
    LOBYTE(Block[0]) = 0;
    LOBYTE(v77) = 11;
    if ( v66 >= 0x10 )
    {
      v25 = v65[0];
      if ( v66 + 1 >= 0x1000 )
      {
        v25 = *((void **)v65[0] - 1);
        if ( (unsigned int)((char *)v65[0] - (char *)v25 - 4) > 0x1F )
          goto LABEL_127;
      }
      operator delete(v25);
    }
    v26 = (const CHAR *)lpFileName;
    if ( HIDWORD(v71) >= 0x10 )
      v26 = lpFileName[0];
    FirstFileA = FindFirstFileA(v26, &FindFileData);
    hFindFile = FirstFileA;
    if ( FirstFileA != (HANDLE)-1 )
    {
      Src[0] = nullptr;
      v73[0] = 0;
      v73[1] = 15;
      LOBYTE(v77) = 12;
      std::string::assign(
        Src,
        FindFileData.cFileName,
        &FindFileData.cFileName[strlen(FindFileData.cFileName) + 1] - &FindFileData.cFileName[1]);
      Block[0] = nullptr;
      v75 = 0xF00000000LL;
      if ( v73[0] < 8 )
        unknown_libname_24();
      v28 = Src;
      if ( v73[1] >= 0x10 )
        v28 = (void **)Src[0];
      std::string::assign(Block, v28 + 2, v73[0] - 8);
      v63 = v7 | 8;
      if ( v73[1] >= 0x10 )
      {
        v29 = Src[0];
        if ( v73[1] + 1 >= 0x1000 )
        {
          v29 = *((void **)Src[0] - 1);
          if ( (unsigned int)((char *)Src[0] - (char *)v29 - 4) > 0x1F )
LABEL_130:
            _invalid_parameter_noinfo_noreturn();
        }
        operator delete(v29);
      }
      v30 = (unsigned int)i[5];
      v31 = (int)i;
      *(_OWORD *)Src = *(_OWORD *)Block;
      *(_QWORD *)v73 = v75;
      if ( v30 >= 0x10 )
        v31 = (int)*i;
      if ( sub_101F7410(v31, (unsigned int)i[4], (int)".lic", 4) )
        goto LABEL_51;
      v32 = (int)i;
      if ( v30 >= 0x10 )
        v32 = (int)*i;
      if ( sub_101F7410(v32, (unsigned int)i[4], (int)".slf", 4) )
      {
LABEL_51:
        Block[0] = nullptr;
        v75 = 0xF00000000LL;
        v33 = v73[0] - 4;
        if ( v73[0] < 4 )
          v33 = v73[0];
        v34 = Src;
        if ( v73[1] >= 0x10 )
          v34 = (void **)Src[0];
        std::string::assign(Block, v34, v33);
        v7 = v63 | 0x10;
        if ( v73[1] >= 0x10 )
        {
          v35 = Src[0];
          if ( v73[1] + 1 >= 0x1000 )
          {
            v35 = *((void **)Src[0] - 1);
            if ( (unsigned int)((char *)Src[0] - (char *)v35 - 4) > 0x1F )
              goto LABEL_130;
          }
          operator delete(v35);
        }
        *(_OWORD *)Src = *(_OWORD *)Block;
        *(_QWORD *)v73 = v75;
      }
      else
      {
        v7 = v63;
      }
      v36 = (int)i;
      if ( (unsigned int)i[5] >= 0x10 )
        v36 = (int)*i;
      if ( sub_101F7410(v36, (unsigned int)i[4], (int)&dword_102D50FC, 7) )
      {
        Block[0] = nullptr;
        v75 = 0xF00000000LL;
        v37 = v73[0] - 7;
        if ( v73[0] < 7 )
          v37 = v73[0];
        v38 = Src;
        if ( v73[1] >= 0x10 )
          v38 = (void **)Src[0];
        std::string::assign(Block, v38, v37);
        v7 |= 0x20u;
        if ( v73[1] >= 0x10 )
        {
          v39 = Src[0];
          if ( v73[1] + 1 >= 0x1000 )
          {
            v39 = *((void **)Src[0] - 1);
            if ( (unsigned int)((char *)Src[0] - (char *)v39 - 4) > 0x1F )
              goto LABEL_130;
          }
          operator delete(v39);
        }
        *(_OWORD *)Src = *(_OWORD *)Block;
        *(_QWORD *)v73 = v75;
      }
      v40 = (int *)v59;
      v41 = *(_DWORD **)(v59 + 4);
      if ( v41 == *(_DWORD **)(v59 + 8) )
      {
LABEL_74:
        sub_101F6B30(v40, (int)v41, Src);
        goto LABEL_75;
      }
      while ( 1 )
      {
        sub_101F8270(v41, Src);
        *(_DWORD *)(v59 + 4) += 24;
LABEL_75:
        if ( !FindNextFileA(hFindFile, &FindFileData) )
          break;
        std::string::assign(Src, FindFileData.cFileName, strlen(FindFileData.cFileName));
        Block[0] = nullptr;
        v75 = 0xF00000000LL;
        if ( v73[0] < 8 )
          unknown_libname_24();
        v42 = Src;
        if ( v73[1] >= 0x10 )
          v42 = (void **)Src[0];
        std::string::assign(Block, v42 + 2, v73[0] - 8);
        v63 = v7 | 0x40;
        if ( v73[1] >= 0x10 )
        {
          v43 = Src[0];
          if ( v73[1] + 1 >= 0x1000 )
          {
            v43 = *((void **)Src[0] - 1);
            if ( (unsigned int)((char *)Src[0] - (char *)v43 - 4) > 0x1F )
              goto LABEL_130;
          }
          operator delete(v43);
        }
        v44 = (unsigned int)i[5];
        v45 = (int)i;
        *(_OWORD *)Src = *(_OWORD *)Block;
        *(_QWORD *)v73 = v75;
        if ( v44 >= 0x10 )
          v45 = (int)*i;
        if ( sub_101F7410(v45, (unsigned int)i[4], (int)".lic", 4) )
          goto LABEL_89;
        v46 = (int)i;
        if ( v44 >= 0x10 )
          v46 = (int)*i;
        if ( sub_101F7410(v46, (unsigned int)i[4], (int)".slf", 4) )
        {
LABEL_89:
          Block[0] = nullptr;
          v75 = 0xF00000000LL;
          v47 = v73[0] - 4;
          if ( v73[0] < 4 )
            v47 = v73[0];
          v48 = Src;
          if ( v73[1] >= 0x10 )
            v48 = (void **)Src[0];
          std::string::assign(Block, v48, v47);
          v7 = v63 | 0x80;
          if ( v73[1] >= 0x10 )
          {
            v49 = Src[0];
            if ( v73[1] + 1 >= 0x1000 )
            {
              v49 = *((void **)Src[0] - 1);
              if ( (unsigned int)((char *)Src[0] - (char *)v49 - 4) > 0x1F )
                goto LABEL_130;
            }
            operator delete(v49);
          }
          *(_OWORD *)Src = *(_OWORD *)Block;
          *(_QWORD *)v73 = v75;
        }
        else
        {
          v7 = v63;
        }
        v50 = (int)i;
        if ( (unsigned int)i[5] >= 0x10 )
          v50 = (int)*i;
        if ( sub_101F7410(v50, (unsigned int)i[4], (int)&dword_102D50FC, 7) )
        {
          Block[0] = nullptr;
          v75 = 0xF00000000LL;
          v51 = v73[0] - 7;
          if ( v73[0] < 7 )
            v51 = v73[0];
          v52 = Src;
          if ( v73[1] >= 0x10 )
            v52 = (void **)Src[0];
          std::string::assign(Block, v52, v51);
          v7 |= 0x100u;
          if ( v73[1] >= 0x10 )
          {
            v53 = Src[0];
            if ( v73[1] + 1 >= 0x1000 )
            {
              v53 = *((void **)Src[0] - 1);
              if ( (unsigned int)((char *)Src[0] - (char *)v53 - 4) > 0x1F )
                goto LABEL_130;
            }
            operator delete(v53);
          }
          *(_OWORD *)Src = *(_OWORD *)Block;
          *(_QWORD *)v73 = v75;
        }
        v40 = (int *)v59;
        v41 = *(_DWORD **)(v59 + 4);
        if ( v41 == *(_DWORD **)(v59 + 8) )
          goto LABEL_74;
      }
      LOBYTE(v77) = 11;
      if ( v73[1] >= 0x10 )
      {
        v54 = Src[0];
        if ( v73[1] + 1 >= 0x1000 )
        {
          v54 = *((void **)Src[0] - 1);
          if ( (unsigned int)((char *)Src[0] - (char *)v54 - 4) > 0x1F )
            goto LABEL_130;
        }
        operator delete(v54);
      }
      FirstFileA = hFindFile;
    }
    FindClose(FirstFileA);
    LOBYTE(v77) = 3;
    if ( HIDWORD(v71) >= 0x10 )
    {
      v55 = (CHAR *)lpFileName[0];
      if ( (unsigned int)(HIDWORD(v71) + 1) >= 0x1000 )
      {
        v55 = *((CHAR **)lpFileName[0] - 1);
        if ( (unsigned int)(lpFileName[0] - (LPCSTR)v55 - 4) > 0x1F )
          goto LABEL_130;
      }
      operator delete(v55);
    }
  }
  if ( v60 != nullptr )
  {
    sub_101F6AC0((int)v60, (int)v61);
    sub_10200A40(v60, (v62 - (_BYTE *)v60) / 24);
  }
LABEL_125:
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&a1);
}
