char sub_1020FC50()
{
  size_t v0; // esi
  void *v1; // edx
  size_t *v2; // edi
  __int128 v3; // xmm0
  unsigned int v4; // ecx
  char *v5; // edi
  void *v6; // edx
  __int128 v7; // xmm0
  size_t v8; // ecx
  void *v9; // edx
  void **v10; // edi
  size_t *v11; // ecx
  size_t *v12; // eax
  size_t *v13; // esi
  void **v14; // eax
  bool v15; // cf
  void *v16; // eax
  size_t *v17; // eax
  size_t *v18; // eax
  size_t *v19; // eax
  void *v20; // edx
  void *v21; // edx
  void *v22; // edx
  void *v23; // edx
  void **v24; // eax
  void *v25; // edx
  void *v26; // edx
  _BYTE *v27; // edi
  void **v28; // eax
  void *v29; // edx
  void *v30; // edx
  char *v31; // esi
  char *v32; // edi
  unsigned int v33; // ecx
  _DWORD *v34; // eax
  char *v35; // eax
  int v37; // [esp-4h] [ebp-D0h]
  void *v38; // [esp+Ch] [ebp-C0h] BYREF
  char *v39; // [esp+10h] [ebp-BCh]
  int v40; // [esp+14h] [ebp-B8h]
  int v41; // [esp+18h] [ebp-B4h]
  void *v42; // [esp+1Ch] [ebp-B0h] BYREF
  size_t *v43; // [esp+20h] [ebp-ACh]
  char *v44; // [esp+24h] [ebp-A8h]
  char v45; // [esp+2Bh] [ebp-A1h] BYREF
  void *v46[5]; // [esp+2Ch] [ebp-A0h] BYREF
  unsigned int v47; // [esp+40h] [ebp-8Ch]
  void *v48[4]; // [esp+44h] [ebp-88h] BYREF
  size_t v49; // [esp+54h] [ebp-78h]
  unsigned int v50; // [esp+58h] [ebp-74h]
  void *Src[4]; // [esp+5Ch] [ebp-70h] BYREF
  size_t Size; // [esp+6Ch] [ebp-60h]
  unsigned int v53; // [esp+70h] [ebp-5Ch]
  void *Block[4]; // [esp+74h] [ebp-58h] BYREF
  __int64 v55; // [esp+84h] [ebp-48h]
  void *v56[4]; // [esp+8Ch] [ebp-40h] BYREF
  __int64 v57; // [esp+9Ch] [ebp-30h]
  void *v58[4]; // [esp+A4h] [ebp-28h] BYREF
  size_t v59[2]; // [esp+B4h] [ebp-18h]
  int v60; // [esp+C8h] [ebp-4h]

  v41 = 0;
  v45 = 0;
  sub_1021C6A0(&v45);
  if ( v45 == 0 && byte_1040FAF1 == 0 )
  {
    v38 = nullptr;
    v39 = nullptr;
    v40 = 0;
    v60 = 0;
    sub_101FE9A0((int)&v38);
    Src[0] = nullptr;
    Size = 0;
    v53 = 15;
    v0 = 0;
    v48[0] = nullptr;
    v49 = 0;
    v50 = 15;
    LOBYTE(v60) = 2;
    if ( (unsigned __int8)sub_1021C770(Src, v37) != 0 && Size != 0 )
    {
      v42 = nullptr;
      v43 = nullptr;
      v44 = nullptr;
      v55 = 0xF00000004LL;
      strcpy((char *)Block, ".lic");
      LOBYTE(v60) = 4;
      sub_101F6C90((int *)&v42, 0, (int)Block);
      LOBYTE(v60) = 3;
      if ( HIDWORD(v55) >= 0x10 )
      {
        v1 = Block[0];
        if ( (unsigned int)(HIDWORD(v55) + 1) >= 0x1000 )
        {
          v1 = *((void **)Block[0] - 1);
          if ( (unsigned int)((char *)Block[0] - (char *)v1 - 4) > 0x1F )
            goto LABEL_94;
        }
        operator delete(v1);
      }
      v57 = 0xF00000004LL;
      strcpy((char *)v56, ".slf");
      v2 = v43;
      LOBYTE(v60) = 5;
      if ( v43 == (size_t *)v44 )
      {
        sub_101F6C90((int *)&v42, (int)v43, (int)v56);
        v4 = HIDWORD(v57);
        v5 = (char *)v43;
      }
      else
      {
        v3 = *(_OWORD *)v56;
        *v43 = 0;
        v4 = 15;
        v2[4] = 0;
        v2[5] = 0;
        *(_OWORD *)v2 = v3;
        LOBYTE(v56[0]) = 0;
        *((_QWORD *)v2 + 2) = v57;
        v5 = (char *)(v2 + 6);
        v43 = (size_t *)v5;
      }
      LOBYTE(v60) = 3;
      if ( v4 >= 0x10 )
      {
        v6 = v56[0];
        if ( v4 + 1 >= 0x1000 )
        {
          v6 = *((void **)v56[0] - 1);
          if ( (unsigned int)((char *)v56[0] - (char *)v6 - 4) > 0x1F )
            goto LABEL_94;
        }
        operator delete(v6);
      }
      strcpy((char *)v58, ".aealic");
      v59[1] = 15;
      v59[0] = 7;
      LOBYTE(v60) = 6;
      if ( v5 == v44 )
      {
        sub_101F6C90((int *)&v42, (int)v5, (int)v58);
        v8 = v59[1];
      }
      else
      {
        v7 = *(_OWORD *)v58;
        *(_DWORD *)v5 = 0;
        v8 = 15;
        *((_DWORD *)v5 + 4) = 0;
        *((_DWORD *)v5 + 5) = 0;
        *(_OWORD *)v5 = v7;
        LOBYTE(v58[0]) = 0;
        *((_QWORD *)v5 + 2) = *(_QWORD *)v59;
        v43 = (size_t *)(v5 + 24);
      }
      LOBYTE(v60) = 3;
      if ( v8 >= 0x10 )
      {
        v9 = v58[0];
        if ( v8 + 1 >= 0x1000 )
        {
          v9 = *((void **)v58[0] - 1);
          if ( (unsigned int)((char *)v58[0] - (char *)v9 - 4) > 0x1F )
            goto LABEL_94;
        }
        operator delete(v9);
      }
      v10 = (void **)v38;
      v11 = (size_t *)v42;
      if ( v38 != v39 )
      {
        v12 = v43;
        do
        {
          if ( v11 != v12 )
          {
            v13 = v11;
            while ( 1 )
            {
              if ( 0x7FFFFFFF - Size < 8 )
                unknown_libname_19();
              v14 = Src;
              if ( v53 >= 0x10 )
                v14 = (void **)Src[0];
              sub_101F8580((char *)v46, v41, (int)Src, v14, Size, &dword_102D50E0, 8u);
              v41 |= 1u;
              v15 = (unsigned int)v10[5] < 0x10;
              v16 = v10;
              LOBYTE(v60) = 7;
              if ( !v15 )
                v16 = *v10;
              v17 = sub_10200730((size_t *)v46, v16, (size_t)v10[4]);
              v56[0] = nullptr;
              v57 = 0;
              *(_OWORD *)v56 = *(_OWORD *)v17;
              v57 = *((_QWORD *)v17 + 2);
              v17[4] = 0;
              v17[5] = 15;
              *(_BYTE *)v17 = 0;
              v15 = v13[5] < 0x10;
              v18 = v13;
              LOBYTE(v60) = 8;
              if ( !v15 )
                v18 = (size_t *)*v13;
              v19 = sub_10200730((size_t *)v56, v18, v13[4]);
              Block[0] = nullptr;
              v55 = 0;
              *(_OWORD *)Block = *(_OWORD *)v19;
              v55 = *((_QWORD *)v19 + 2);
              v19[4] = 0;
              v19[5] = 15;
              *(_BYTE *)v19 = 0;
              v41 |= 6u;
              LOBYTE(v60) = 10;
              if ( HIDWORD(v57) >= 0x10 )
              {
                v20 = v56[0];
                if ( (unsigned int)(HIDWORD(v57) + 1) >= 0x1000 )
                {
                  v20 = *((void **)v56[0] - 1);
                  if ( (unsigned int)((char *)v56[0] - (char *)v20 - 4) > 0x1F )
                    goto LABEL_94;
                }
                operator delete(v20);
              }
              v57 = 0xF00000000LL;
              LOBYTE(v56[0]) = 0;
              LOBYTE(v60) = 11;
              if ( v47 >= 0x10 )
              {
                v21 = v46[0];
                if ( v47 + 1 >= 0x1000 )
                {
                  v21 = *((void **)v46[0] - 1);
                  if ( (unsigned int)((char *)v46[0] - (char *)v21 - 4) > 0x1F )
                    goto LABEL_94;
                }
                operator delete(v21);
              }
              v58[0] = nullptr;
              v59[0] = 0;
              v59[1] = 15;
              LOBYTE(v60) = 12;
              if ( (unsigned __int8)sub_102175C0((int)Block, v58) != 0 )
                break;
              LOBYTE(v60) = 11;
              if ( v59[1] >= 0x10 )
              {
                v22 = v58[0];
                if ( v59[1] + 1 >= 0x1000 )
                {
                  v22 = *((void **)v58[0] - 1);
                  if ( (unsigned int)((char *)v58[0] - (char *)v22 - 4) > 0x1F )
                    goto LABEL_94;
                }
                operator delete(v22);
              }
              v59[0] = 0;
              v59[1] = 15;
              LOBYTE(v58[0]) = 0;
              LOBYTE(v60) = 3;
              if ( HIDWORD(v55) >= 0x10 )
              {
                v23 = Block[0];
                if ( (unsigned int)(HIDWORD(v55) + 1) >= 0x1000 )
                {
                  v23 = *((void **)Block[0] - 1);
                  if ( (unsigned int)((char *)Block[0] - (char *)v23 - 4) > 0x1F )
                    goto LABEL_94;
                }
                operator delete(v23);
              }
              v12 = v43;
              v13 += 6;
              if ( v13 == v43 )
                goto LABEL_64;
            }
            v24 = v58;
            if ( v59[1] >= 0x10 )
              v24 = (void **)v58[0];
            sub_10200730((size_t *)v48, v24, v59[0]);
            sub_10200730((size_t *)v48, (void *)"\n", 1u);
            LOBYTE(v60) = 11;
            if ( v59[1] >= 0x10 )
            {
              v25 = v58[0];
              if ( v59[1] + 1 >= 0x1000 )
              {
                v25 = *((void **)v58[0] - 1);
                if ( (unsigned int)((char *)v58[0] - (char *)v25 - 4) > 0x1F )
                  goto LABEL_94;
              }
              operator delete(v25);
            }
            v59[0] = 0;
            v59[1] = 15;
            LOBYTE(v58[0]) = 0;
            LOBYTE(v60) = 3;
            if ( HIDWORD(v55) >= 0x10 )
            {
              v26 = Block[0];
              if ( (unsigned int)(HIDWORD(v55) + 1) >= 0x1000 )
              {
                v26 = *((void **)Block[0] - 1);
                if ( (unsigned int)((char *)Block[0] - (char *)v26 - 4) > 0x1F )
                  goto LABEL_94;
              }
              operator delete(v26);
            }
            v12 = v43;
LABEL_64:
            v11 = (size_t *)v42;
          }
          v10 += 6;
        }
        while ( v10 != (void **)v39 );
        v0 = v49;
      }
      LOBYTE(v60) = 2;
      if ( v11 != nullptr )
      {
        sub_101F6AC0((int)v11, (int)v43);
        v27 = v42;
        if ( (unsigned int)(24 * ((v44 - (_BYTE *)v42) / 24)) >= 0x1000 )
        {
          v27 = *((_BYTE **)v42 - 1);
          if ( (unsigned int)((_BYTE *)v42 - v27 - 4) > 0x1F )
            goto LABEL_94;
        }
        operator delete(v27);
      }
    }
    v28 = v48;
    if ( v50 >= 0x10 )
      v28 = (void **)v48[0];
    std::string::assign(&dword_103D723C, v28, v0);
    if ( v50 >= 0x10 )
    {
      v29 = v48[0];
      if ( v50 + 1 >= 0x1000 )
      {
        v29 = *((void **)v48[0] - 1);
        if ( (unsigned int)((char *)v48[0] - (char *)v29 - 4) > 0x1F )
          goto LABEL_94;
      }
      operator delete(v29);
    }
    if ( v53 >= 0x10 )
    {
      v30 = Src[0];
      if ( v53 + 1 >= 0x1000 )
      {
        v30 = *((void **)Src[0] - 1);
        if ( (unsigned int)((char *)Src[0] - (char *)v30 - 4) > 0x1F )
          goto LABEL_94;
      }
      operator delete(v30);
    }
    v31 = (char *)v38;
    Size = 0;
    v53 = 15;
    LOBYTE(Src[0]) = 0;
    if ( v38 != nullptr )
    {
      v32 = v39;
      if ( v38 != v39 )
      {
        do
        {
          v33 = *((_DWORD *)v31 + 5);
          if ( v33 >= 0x10 )
          {
            v34 = *(_DWORD **)v31;
            if ( v33 + 1 >= 0x1000 )
            {
              if ( (unsigned int)v34 - *(v34 - 1) - 4 > 0x1F )
                goto LABEL_94;
              v34 = (_DWORD *)*(v34 - 1);
            }
            operator delete(v34);
          }
          *((_DWORD *)v31 + 4) = 0;
          *((_DWORD *)v31 + 5) = 15;
          *v31 = 0;
          v31 += 24;
        }
        while ( v31 != v32 );
        v31 = (char *)v38;
      }
      v35 = v31;
      if ( (unsigned int)(24 * ((v40 - (int)v31) / 24)) < 0x1000
        || (v31 = *((char **)v31 - 1), (unsigned int)(v35 - v31 - 4) <= 0x1F) )
      {
        operator delete(v31);
        return 1;
      }
LABEL_94:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  return 1;
}
