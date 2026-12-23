char __cdecl sub_10210450(int a1)
{
  __int64 v1; // rax
  unsigned int v2; // edx
  unsigned int v3; // esi
  int v4; // edx
  size_t v5; // esi
  void *v6; // edx
  size_t *v7; // edi
  __int128 v8; // xmm0
  unsigned int v9; // ecx
  char *v10; // edi
  void *v11; // edx
  __int128 v12; // xmm0
  size_t v13; // ecx
  void *v14; // edx
  char *v15; // edi
  size_t *v16; // ecx
  size_t *v17; // eax
  size_t *v18; // esi
  void **v19; // eax
  bool v20; // cf
  char *v21; // eax
  size_t *v22; // eax
  size_t *v23; // eax
  size_t *v24; // eax
  void *v25; // edx
  void *v26; // edx
  void *v27; // edx
  void *v28; // edx
  void **v29; // eax
  void *v30; // edx
  void *v31; // edx
  _BYTE *v32; // edi
  void **v33; // eax
  void *v34; // edx
  void *v35; // edx
  char *v36; // esi
  char *v37; // edi
  unsigned int v38; // ecx
  _DWORD *v39; // eax
  char *v40; // eax
  char *v41; // esi
  char *v42; // edi
  unsigned int v43; // ecx
  _DWORD *v44; // eax
  _DWORD *v46; // [esp-Ch] [ebp-E8h]
  void **v47; // [esp+Ch] [ebp-D0h]
  void *v48; // [esp+10h] [ebp-CCh] BYREF
  char *v49; // [esp+14h] [ebp-C8h]
  int v50; // [esp+18h] [ebp-C4h]
  int v51; // [esp+1Ch] [ebp-C0h]
  void *v52; // [esp+20h] [ebp-BCh] BYREF
  char *v53; // [esp+24h] [ebp-B8h]
  char *v54; // [esp+28h] [ebp-B4h]
  void *v55; // [esp+2Ch] [ebp-B0h] BYREF
  size_t *v56; // [esp+30h] [ebp-ACh]
  char *v57; // [esp+34h] [ebp-A8h]
  char v58; // [esp+3Bh] [ebp-A1h] BYREF
  void *v59[5]; // [esp+3Ch] [ebp-A0h] BYREF
  unsigned int v60; // [esp+50h] [ebp-8Ch]
  void *v61[4]; // [esp+54h] [ebp-88h] BYREF
  size_t v62; // [esp+64h] [ebp-78h]
  unsigned int v63; // [esp+68h] [ebp-74h]
  void *Src[4]; // [esp+6Ch] [ebp-70h] BYREF
  size_t Size; // [esp+7Ch] [ebp-60h]
  unsigned int v66; // [esp+80h] [ebp-5Ch]
  void *Block[4]; // [esp+84h] [ebp-58h] BYREF
  __int64 v68; // [esp+94h] [ebp-48h]
  void *v69[4]; // [esp+9Ch] [ebp-40h] BYREF
  __int64 v70; // [esp+ACh] [ebp-30h]
  void *v71[4]; // [esp+B4h] [ebp-28h] BYREF
  size_t v72[2]; // [esp+C4h] [ebp-18h]
  int v73; // [esp+D8h] [ebp-4h]

  v51 = 0;
  v58 = 0;
  sub_1021C6A0(&v58);
  if ( v58 != 0 || byte_1040FAF1 != 0 )
    return 1;
  v1 = 715827883LL * (*(_DWORD *)(a1 + 4) - *(_DWORD *)a1);
  v52 = nullptr;
  v2 = SHIDWORD(v1) >> 2;
  v53 = nullptr;
  v54 = nullptr;
  v3 = v2 + (v2 >> 31);
  if ( v3 != 0 )
  {
    if ( v3 > 0xAAAAAAA )
      unknown_libname_23();
    v52 = sub_10200570(v2 + (v2 >> 31));
    v53 = (char *)v52;
    v54 = (char *)v52 + 24 * v3;
    v47 = &v52;
    v46 = *(_DWORD **)(a1 + 4);
    v73 = 0;
    v53 = (char *)sub_1020E230(*(_DWORD **)a1, v46, v52);
  }
  v73 = 2;
  v48 = nullptr;
  v49 = nullptr;
  v50 = 0;
  sub_101FE9A0((int)&v48);
  sub_1020DD20((int *)&v52, v4, v53, v48, (int)v49, (int)v47);
  Src[0] = nullptr;
  Size = 0;
  v66 = 15;
  v5 = 0;
  v61[0] = nullptr;
  v62 = 0;
  v63 = 15;
  LOBYTE(v73) = 4;
  if ( (unsigned __int8)sub_1021C770(Src) != 0 && Size != 0 )
  {
    v55 = nullptr;
    v56 = nullptr;
    v57 = nullptr;
    v68 = 0xF00000004LL;
    strcpy((char *)Block, ".lic");
    LOBYTE(v73) = 6;
    sub_101F6C90((int *)&v55, 0, (int)Block);
    LOBYTE(v73) = 5;
    if ( HIDWORD(v68) >= 0x10 )
    {
      v6 = Block[0];
      if ( (unsigned int)(HIDWORD(v68) + 1) >= 0x1000 )
      {
        v6 = *((void **)Block[0] - 1);
        if ( (unsigned int)((char *)Block[0] - (char *)v6 - 4) > 0x1F )
          goto LABEL_109;
      }
      operator delete(v6);
    }
    v70 = 0xF00000004LL;
    strcpy((char *)v69, ".slf");
    v7 = v56;
    LOBYTE(v73) = 7;
    if ( v56 == (size_t *)v57 )
    {
      sub_101F6C90((int *)&v55, (int)v56, (int)v69);
      v9 = HIDWORD(v70);
      v10 = (char *)v56;
    }
    else
    {
      v8 = *(_OWORD *)v69;
      *v56 = 0;
      v9 = 15;
      v7[4] = 0;
      v7[5] = 0;
      *(_OWORD *)v7 = v8;
      LOBYTE(v69[0]) = 0;
      *((_QWORD *)v7 + 2) = v70;
      v10 = (char *)(v7 + 6);
      v56 = (size_t *)v10;
    }
    LOBYTE(v73) = 5;
    if ( v9 >= 0x10 )
    {
      v11 = v69[0];
      if ( v9 + 1 >= 0x1000 )
      {
        v11 = *((void **)v69[0] - 1);
        if ( (unsigned int)((char *)v69[0] - (char *)v11 - 4) > 0x1F )
          goto LABEL_109;
      }
      operator delete(v11);
    }
    strcpy((char *)v71, ".aealic");
    v72[1] = 15;
    v72[0] = 7;
    LOBYTE(v73) = 8;
    if ( v10 == v57 )
    {
      sub_101F6C90((int *)&v55, (int)v10, (int)v71);
      v13 = v72[1];
    }
    else
    {
      v12 = *(_OWORD *)v71;
      *(_DWORD *)v10 = 0;
      v13 = 15;
      *((_DWORD *)v10 + 4) = 0;
      *((_DWORD *)v10 + 5) = 0;
      *(_OWORD *)v10 = v12;
      LOBYTE(v71[0]) = 0;
      *((_QWORD *)v10 + 2) = *(_QWORD *)v72;
      v56 = (size_t *)(v10 + 24);
    }
    LOBYTE(v73) = 5;
    if ( v13 >= 0x10 )
    {
      v14 = v71[0];
      if ( v13 + 1 >= 0x1000 )
      {
        v14 = *((void **)v71[0] - 1);
        if ( (unsigned int)((char *)v71[0] - (char *)v14 - 4) > 0x1F )
          goto LABEL_109;
      }
      operator delete(v14);
    }
    v15 = (char *)v52;
    v16 = (size_t *)v55;
    if ( v52 != v53 )
    {
      v17 = v56;
      do
      {
        if ( v16 != v17 )
        {
          v18 = v16;
          while ( 1 )
          {
            if ( 0x7FFFFFFF - Size < 8 )
              unknown_libname_19();
            v19 = Src;
            if ( v66 >= 0x10 )
              v19 = (void **)Src[0];
            sub_101F8580((char *)v59, (int)v47, (int)Src, v19, Size, &dword_102D50E0, 8u);
            v51 |= 1u;
            v20 = *((_DWORD *)v15 + 5) < 0x10u;
            v21 = v15;
            LOBYTE(v73) = 9;
            if ( !v20 )
              v21 = *(char **)v15;
            v22 = sub_10200730((size_t *)v59, v21, *((_DWORD *)v15 + 4));
            v69[0] = nullptr;
            v70 = 0;
            *(_OWORD *)v69 = *(_OWORD *)v22;
            v70 = *((_QWORD *)v22 + 2);
            v22[4] = 0;
            v22[5] = 15;
            *(_BYTE *)v22 = 0;
            v20 = v18[5] < 0x10;
            v23 = v18;
            LOBYTE(v73) = 10;
            if ( !v20 )
              v23 = (size_t *)*v18;
            v24 = sub_10200730((size_t *)v69, v23, v18[4]);
            Block[0] = nullptr;
            v68 = 0;
            *(_OWORD *)Block = *(_OWORD *)v24;
            v68 = *((_QWORD *)v24 + 2);
            v24[4] = 0;
            v24[5] = 15;
            *(_BYTE *)v24 = 0;
            v51 |= 6u;
            LOBYTE(v73) = 12;
            if ( HIDWORD(v70) >= 0x10 )
            {
              v25 = v69[0];
              if ( (unsigned int)(HIDWORD(v70) + 1) >= 0x1000 )
              {
                v25 = *((void **)v69[0] - 1);
                if ( (unsigned int)((char *)v69[0] - (char *)v25 - 4) > 0x1F )
                  goto LABEL_109;
              }
              operator delete(v25);
            }
            v70 = 0xF00000000LL;
            LOBYTE(v69[0]) = 0;
            LOBYTE(v73) = 13;
            if ( v60 >= 0x10 )
            {
              v26 = v59[0];
              if ( v60 + 1 >= 0x1000 )
              {
                v26 = *((void **)v59[0] - 1);
                if ( (unsigned int)((char *)v59[0] - (char *)v26 - 4) > 0x1F )
                  goto LABEL_109;
              }
              operator delete(v26);
            }
            v71[0] = nullptr;
            v72[0] = 0;
            v72[1] = 15;
            LOBYTE(v73) = 14;
            if ( (unsigned __int8)sub_102175C0((int)Block, v71) != 0 )
              break;
            LOBYTE(v73) = 13;
            if ( v72[1] >= 0x10 )
            {
              v27 = v71[0];
              if ( v72[1] + 1 >= 0x1000 )
              {
                v27 = *((void **)v71[0] - 1);
                if ( (unsigned int)((char *)v71[0] - (char *)v27 - 4) > 0x1F )
                  goto LABEL_109;
              }
              operator delete(v27);
            }
            v72[0] = 0;
            v72[1] = 15;
            LOBYTE(v71[0]) = 0;
            LOBYTE(v73) = 5;
            if ( HIDWORD(v68) >= 0x10 )
            {
              v28 = Block[0];
              if ( (unsigned int)(HIDWORD(v68) + 1) >= 0x1000 )
              {
                v28 = *((void **)Block[0] - 1);
                if ( (unsigned int)((char *)Block[0] - (char *)v28 - 4) > 0x1F )
                  goto LABEL_109;
              }
              operator delete(v28);
            }
            v17 = v56;
            v18 += 6;
            if ( v18 == v56 )
              goto LABEL_67;
          }
          v29 = v71;
          if ( v72[1] >= 0x10 )
            v29 = (void **)v71[0];
          sub_10200730((size_t *)v61, v29, v72[0]);
          sub_10200730((size_t *)v61, (void *)"\n", 1u);
          LOBYTE(v73) = 13;
          if ( v72[1] >= 0x10 )
          {
            v30 = v71[0];
            if ( v72[1] + 1 >= 0x1000 )
            {
              v30 = *((void **)v71[0] - 1);
              if ( (unsigned int)((char *)v71[0] - (char *)v30 - 4) > 0x1F )
                goto LABEL_109;
            }
            operator delete(v30);
          }
          v72[0] = 0;
          v72[1] = 15;
          LOBYTE(v71[0]) = 0;
          LOBYTE(v73) = 5;
          if ( HIDWORD(v68) >= 0x10 )
          {
            v31 = Block[0];
            if ( (unsigned int)(HIDWORD(v68) + 1) >= 0x1000 )
            {
              v31 = *((void **)Block[0] - 1);
              if ( (unsigned int)((char *)Block[0] - (char *)v31 - 4) > 0x1F )
                goto LABEL_109;
            }
            operator delete(v31);
          }
          v17 = v56;
LABEL_67:
          v16 = (size_t *)v55;
        }
        v15 += 24;
      }
      while ( v15 != v53 );
      v5 = v62;
    }
    LOBYTE(v73) = 4;
    if ( v16 != nullptr )
    {
      sub_101F6AC0((int)v16, (int)v56);
      v32 = v55;
      if ( (unsigned int)(24 * ((v57 - (_BYTE *)v55) / 24)) >= 0x1000 )
      {
        v32 = *((_BYTE **)v55 - 1);
        if ( (unsigned int)((_BYTE *)v55 - v32 - 4) > 0x1F )
          goto LABEL_109;
      }
      operator delete(v32);
    }
  }
  v33 = v61;
  if ( v63 >= 0x10 )
    v33 = (void **)v61[0];
  std::string::assign(&dword_103D723C, v33, v5);
  if ( v63 >= 0x10 )
  {
    v34 = v61[0];
    if ( v63 + 1 >= 0x1000 )
    {
      v34 = *((void **)v61[0] - 1);
      if ( (unsigned int)((char *)v61[0] - (char *)v34 - 4) > 0x1F )
        goto LABEL_109;
    }
    operator delete(v34);
  }
  if ( v66 >= 0x10 )
  {
    v35 = Src[0];
    if ( v66 + 1 >= 0x1000 )
    {
      v35 = *((void **)Src[0] - 1);
      if ( (unsigned int)((char *)Src[0] - (char *)v35 - 4) > 0x1F )
        goto LABEL_109;
    }
    operator delete(v35);
  }
  v36 = (char *)v48;
  Size = 0;
  v66 = 15;
  LOBYTE(Src[0]) = 0;
  if ( v48 == nullptr )
    goto LABEL_96;
  v37 = v49;
  if ( v48 != v49 )
  {
    do
    {
      v38 = *((_DWORD *)v36 + 5);
      if ( v38 >= 0x10 )
      {
        v39 = *(_DWORD **)v36;
        if ( v38 + 1 >= 0x1000 )
        {
          if ( (unsigned int)v39 - *(v39 - 1) - 4 > 0x1F )
            goto LABEL_109;
          v39 = (_DWORD *)*(v39 - 1);
        }
        operator delete(v39);
      }
      *((_DWORD *)v36 + 4) = 0;
      *((_DWORD *)v36 + 5) = 15;
      *v36 = 0;
      v36 += 24;
    }
    while ( v36 != v37 );
    v36 = (char *)v48;
  }
  v40 = v36;
  if ( (unsigned int)(24 * ((v50 - (int)v36) / 24)) >= 0x1000 )
  {
    v36 = *((char **)v36 - 1);
    if ( (unsigned int)(v40 - v36 - 4) > 0x1F )
LABEL_109:
      _invalid_parameter_noinfo_noreturn();
  }
  operator delete(v36);
  v48 = nullptr;
  v49 = nullptr;
  v50 = 0;
LABEL_96:
  v41 = (char *)v52;
  if ( v52 != nullptr )
  {
    v42 = v53;
    if ( v52 != v53 )
    {
      do
      {
        v43 = *((_DWORD *)v41 + 5);
        if ( v43 >= 0x10 )
        {
          v44 = *(_DWORD **)v41;
          if ( v43 + 1 >= 0x1000 )
          {
            if ( (unsigned int)v44 - *(v44 - 1) - 4 > 0x1F )
              goto LABEL_109;
            v44 = (_DWORD *)*(v44 - 1);
          }
          operator delete(v44);
        }
        *((_DWORD *)v41 + 4) = 0;
        *((_DWORD *)v41 + 5) = 15;
        *v41 = 0;
        v41 += 24;
      }
      while ( v41 != v42 );
      v41 = (char *)v52;
    }
    sub_10200A40(v41, (v54 - v41) / 24);
  }
  return 1;
}
