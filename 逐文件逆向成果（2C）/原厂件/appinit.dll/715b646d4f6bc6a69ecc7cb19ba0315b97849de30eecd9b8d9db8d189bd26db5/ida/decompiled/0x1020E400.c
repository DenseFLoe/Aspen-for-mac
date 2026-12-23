char __cdecl sub_1020E400(
        _DWORD *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        __int128 a7,
        __int64 a8,
        char a9)
{
  size_t v9; // edi
  __int128 *v10; // eax
  void *v11; // eax
  unsigned int v12; // eax
  _DWORD *v13; // esi
  char *v14; // eax
  char v15; // al
  void *v16; // edx
  size_t v17; // ecx
  _DWORD *v18; // edi
  unsigned int v19; // ecx
  _BYTE *v20; // eax
  void *v21; // edx
  void **v22; // esi
  void **v23; // edx
  size_t v24; // ecx
  unsigned int v25; // edi
  int v26; // eax
  char *v27; // eax
  void **v28; // edx
  void **v29; // ecx
  unsigned int v30; // esi
  bool v31; // cf
  unsigned __int8 v32; // al
  unsigned __int8 v33; // al
  unsigned __int8 v34; // al
  int v35; // eax
  bool v36; // al
  const void *v37; // esi
  char *v38; // edi
  _DWORD *v39; // eax
  _BYTE *v40; // ecx
  int v41; // eax
  bool v42; // cf
  unsigned __int8 v43; // al
  unsigned __int8 v44; // al
  unsigned __int8 v45; // al
  int v46; // eax
  void **v47; // edx
  void **v48; // ecx
  bool v49; // zf
  size_t v50; // eax
  char *v51; // edi
  char *v52; // edx
  const char *v53; // ecx
  unsigned int v54; // esi
  bool v55; // cf
  unsigned __int8 v56; // al
  unsigned __int8 v57; // al
  unsigned __int8 v58; // al
  int v59; // eax
  void **v60; // ecx
  char *v61; // edi
  char *v62; // ecx
  const char *v63; // edx
  unsigned int v64; // esi
  bool v65; // cf
  unsigned __int8 v66; // al
  unsigned __int8 v67; // al
  unsigned __int8 v68; // al
  int v69; // eax
  int v70; // edi
  void **v71; // eax
  char *v72; // eax
  char *v73; // eax
  _BYTE *v74; // esi
  size_t v75; // ecx
  _BYTE *v76; // eax
  char *v77; // eax
  char *v78; // eax
  char *v79; // eax
  char v80; // al
  _DWORD *v81; // esi
  unsigned int v82; // ecx
  _DWORD *v83; // eax
  unsigned int v84; // ecx
  char *v85; // eax
  unsigned int v86; // ecx
  char *v87; // eax
  _BYTE *v88; // edx
  int v89; // ecx
  void *v90; // edx
  int v91; // ecx
  int v93; // [esp-18h] [ebp-80h] BYREF
  int v94; // [esp-14h] [ebp-7Ch]
  int v95; // [esp-10h] [ebp-78h]
  int v96; // [esp-Ch] [ebp-74h]
  size_t v97; // [esp-8h] [ebp-70h]
  int v98; // [esp-4h] [ebp-6Ch]
  void *Block; // [esp+Ch] [ebp-5Ch] BYREF
  _DWORD *v100; // [esp+10h] [ebp-58h]
  int v101; // [esp+14h] [ebp-54h]
  void **v102; // [esp+18h] [ebp-50h]
  char *Source; // [esp+1Ch] [ebp-4Ch]
  int v104; // [esp+20h] [ebp-48h]
  void *Src; // [esp+24h] [ebp-44h]
  void *v106; // [esp+28h] [ebp-40h]
  int v107; // [esp+2Ch] [ebp-3Ch]
  int Val; // [esp+30h] [ebp-38h]
  char v109; // [esp+37h] [ebp-31h]
  int v110; // [esp+38h] [ebp-30h]
  char v111; // [esp+3Eh] [ebp-2Ah]
  bool v112; // [esp+3Fh] [ebp-29h]
  void *Buf[4]; // [esp+40h] [ebp-28h] BYREF
  size_t v114[2]; // [esp+50h] [ebp-18h]
  int v115; // [esp+64h] [ebp-4h]

  v115 = 1;
  if ( a5 != 0 )
  {
    if ( a9 == 0 && (unsigned int)a8 >= 3 )
    {
      sub_10217C00(&a7);
      Buf[0] = nullptr;
      v114[1] = 15;
      if ( (unsigned int)a8 < 4 )
LABEL_167:
        unknown_libname_24();
      v9 = a8 - 4;
      v10 = &a7;
      if ( HIDWORD(a8) >= 0x10 )
        v10 = (__int128 *)a7;
      v11 = (char *)v10 + 4;
      Src = v11;
      if ( v9 > 0xF )
      {
        if ( v9 > 0x7FFFFFFF )
LABEL_168:
          unknown_libname_19();
        v12 = v9 | 0xF;
        if ( (v9 | 0xF) <= 0x7FFFFFFF )
        {
          if ( v12 < 0x16 )
            v12 = 22;
        }
        else
        {
          v12 = 0x7FFFFFFF;
        }
        v104 = v12;
        v13 = sub_10200510(v12 + 1);
        v114[0] = v9;
        v114[1] = v104;
        memmove(v13, Src, v9);
        *((_BYTE *)v13 + v9) = 0;
        Buf[0] = v13;
      }
      else
      {
        v114[0] = a8 - 4;
        memmove(Buf, v11, v9);
        *((_BYTE *)Buf + v9) = 0;
      }
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&a7);
      a7 = *(_OWORD *)Buf;
      a8 = *(_QWORD *)v114;
    }
    v104 = sub_1000DE97("no-net");
    v14 = (char *)sub_10200510(0x30u);
    v98 = 47;
    strcpy(v14, "SLMLog:Inside BuildInternalServer");
    sub_10217C80((char)v14, v94, v95, v96, 0x21u);
    if ( v104 == 0 )
    {
      Block = nullptr;
      v100 = nullptr;
      v101 = 0;
      v114[1] = 15;
      v114[0] = 1;
      Buf[0] = (void *)10;
      LOBYTE(v115) = 3;
      v15 = sub_10213C70(&a1, &Block, Buf);
      v111 = v15;
      LOBYTE(v115) = 2;
      if ( v114[1] >= 0x10 )
      {
        v16 = Buf[0];
        v17 = v114[1] + 1;
        if ( v114[1] + 1 >= 0x1000 )
        {
          v16 = *((void **)Buf[0] - 1);
          v17 = v114[1] + 36;
          if ( (unsigned int)((char *)Buf[0] - (char *)v16 - 4) > 0x1F )
            _invalid_parameter_noinfo_noreturn();
        }
        v98 = v17;
        operator delete(v16);
        v15 = v111;
      }
      if ( v15 == 0 )
        goto LABEL_144;
      sub_10224A20();
      v18 = Block;
      v111 = 0;
      Source = (char *)Block;
      if ( v100 != Block )
      {
        while ( 1 )
        {
          if ( v18[4] == 0 )
            goto LABEL_167;
          v19 = v18[5];
          v20 = v18;
          if ( v19 >= 0x10 )
            v20 = (_BYTE *)*v18;
          if ( *v20 == 35 )
            goto LABEL_131;
          v109 = 0;
          if ( a9 != 0 )
          {
            v93 = 0;
            v97 = 0;
            v98 = 15;
            v77 = (char *)sub_10200510(0x30u);
            v97 = 35;
            v98 = 47;
            strcpy(v77, "SLMLog:Before calling VLSaddFeature");
            sub_10217C80((char)v77, v94, v95, v96, v97);
            v78 = (char *)v18;
            if ( v18[5] >= 0x10u )
              v78 = (char *)*v18;
            v98 = 0;
            v97 = 0;
            v104 = sub_10010ECC(v78);
            v93 = 0;
            v97 = 0;
            v98 = 15;
            v79 = (char *)sub_10200510(0x30u);
            v97 = 34;
            v98 = 47;
            strcpy(v79, "SLMLog:after calling VLSaddFeature");
            sub_10217C80((char)v79, v94, v95, v96, v97);
            goto LABEL_128;
          }
          v21 = v18;
          if ( v19 >= 0x10 )
            v21 = (void *)*v18;
          Buf[0] = nullptr;
          v114[0] = 0;
          v114[1] = 15;
          std::string::assign(Buf, v21, strlen((const char *)v21));
          v22 = (void **)&a7;
          v23 = Buf;
          if ( HIDWORD(a8) >= 0x10 )
            v22 = (void **)a7;
          v24 = v114[0];
          if ( v114[1] >= 0x10 )
            v23 = (void **)Buf[0];
          v106 = Buf[0];
          v25 = a8;
          v112 = v114[1] >= 0x10;
          LOBYTE(v115) = 4;
          v102 = v22;
          v110 = (int)v23;
          if ( (unsigned int)a8 > v114[0] )
            goto LABEL_54;
          v26 = v114[0] - a8;
          if ( (_DWORD)a8 == 0 )
          {
            v107 = 0;
            goto LABEL_55;
          }
          Val = *(char *)v22;
          Src = (char *)v23 + v26 + 1;
          v27 = (char *)memchr(v23, Val, v26 + 1);
          v107 = (int)v27;
          if ( v27 == nullptr )
          {
LABEL_53:
            v24 = v114[0];
LABEL_54:
            v107 = -1;
            goto LABEL_55;
          }
          while ( 1 )
          {
            v28 = v22;
            v29 = (void **)v27;
            v30 = v25 - 4;
            if ( v25 < 4 )
            {
LABEL_41:
              if ( v30 == -4 )
                goto LABEL_50;
            }
            else
            {
              while ( *v29 == *v28 )
              {
                ++v29;
                ++v28;
                v31 = v30 < 4;
                v30 -= 4;
                if ( v31 )
                  goto LABEL_41;
              }
            }
            v31 = *(_BYTE *)v29 < *(_BYTE *)v28;
            if ( *(_BYTE *)v29 != *(_BYTE *)v28
              || v30 != -3
              && ((v32 = *((_BYTE *)v29 + 1), v31 = v32 < *((_BYTE *)v28 + 1), v32 != *((_BYTE *)v28 + 1))
               || v30 != -2
               && ((v33 = *((_BYTE *)v29 + 2), v31 = v33 < *((_BYTE *)v28 + 2), v33 != *((_BYTE *)v28 + 2))
                || v30 != -1 && (v34 = *((_BYTE *)v29 + 3), v31 = v34 < *((_BYTE *)v28 + 3), v34 != *((_BYTE *)v28 + 3)))) )
            {
              v35 = v31 ? -1 : 1;
              goto LABEL_51;
            }
LABEL_50:
            v35 = 0;
LABEL_51:
            if ( v35 == 0 )
              break;
            v27 = (char *)memchr((const void *)(v107 + 1), Val, (size_t)Src - v107 - 1);
            v22 = v102;
            v107 = (int)v27;
            if ( v27 == nullptr )
              goto LABEL_53;
          }
          v24 = v114[0];
          v107 -= v110;
LABEL_55:
          v36 = v112;
          v37 = Buf;
          if ( v112 )
            v37 = v106;
          if ( v24 < 4 )
            goto LABEL_70;
          v38 = (char *)v37 + v24;
          v39 = memchr(v37, 80, v24 - 3);
          Val = (int)v39;
          if ( v39 == nullptr )
          {
LABEL_69:
            v36 = v112;
LABEL_70:
            Val = -1;
            goto LABEL_71;
          }
          while ( 1 )
          {
            v40 = v39;
            v41 = *v39;
            if ( v41 == *(_DWORD *)"Pool"
              || (v42 = (unsigned __int8)v41 < (unsigned int)aPool[0], (_BYTE)v41 == aPool[0])
              && (v43 = v40[1], v42 = v43 < (unsigned __int8)aPool[1], v43 == aPool[1])
              && (v44 = v40[2], v42 = v44 < (unsigned __int8)aPool[2], v44 == aPool[2])
              && (v45 = v40[3], v42 = v45 < (unsigned __int8)aPool[3], v45 == aPool[3]) )
            {
              v46 = 0;
            }
            else
            {
              v46 = v42 ? -1 : 1;
            }
            if ( v46 == 0 )
              break;
            v39 = memchr((const void *)(Val + 1), 80, (size_t)&v38[-Val - 4]);
            Val = (int)v39;
            if ( v39 == nullptr )
              goto LABEL_69;
          }
          Val -= (int)v37;
          v36 = v112;
LABEL_71:
          v47 = (void **)v106;
          v48 = Buf;
          v49 = !v36;
          v50 = v114[0];
          if ( !v49 )
            v48 = (void **)v106;
          v102 = v48;
          if ( v114[0] < 0x12 )
            goto LABEL_89;
          v110 = (int)v48 + v114[0] - 17;
          v51 = (char *)memchr(v48, 65, v114[0] - 17);
          if ( v51 == nullptr )
          {
LABEL_88:
            v47 = (void **)v106;
            v50 = v114[0];
LABEL_89:
            Src = (void *)-1;
            goto LABEL_90;
          }
          while ( 1 )
          {
            v52 = v51;
            v53 = "AllowRemoteSession";
            v54 = 14;
            do
            {
              if ( *(_DWORD *)v52 != *(_DWORD *)v53 )
                break;
              v52 += 4;
              v53 += 4;
              v31 = v54 < 4;
              v54 -= 4;
            }
            while ( !v31 );
            v55 = (unsigned __int8)*v52 < (unsigned int)*v53;
            if ( *v52 == *v53
              && (v56 = v52[1], v55 = v56 < (unsigned int)v53[1], v56 == v53[1])
              && (v54 == -2
               || (v57 = v52[2], v55 = v57 < (unsigned int)v53[2], v57 == v53[2])
               && (v58 = v52[3], v55 = v58 < (unsigned int)v53[3], v58 == v53[3])) )
            {
              v59 = 0;
            }
            else
            {
              v59 = v55 ? -1 : 1;
            }
            if ( v59 == 0 )
              break;
            v51 = (char *)memchr(v51 + 1, 65, v110 - (_DWORD)(v51 + 1));
            if ( v51 == nullptr )
              goto LABEL_88;
          }
          v47 = (void **)v106;
          v50 = v114[0];
          Src = (void *)(v51 - (char *)v102);
LABEL_90:
          v60 = Buf;
          if ( v112 )
            v60 = v47;
          v102 = v60;
          if ( v50 < 0xE )
            goto LABEL_108;
          v110 = (int)v60 + v50 - 13;
          v61 = (char *)memchr(v60, 76, v50 - 13);
          if ( v61 == nullptr )
          {
LABEL_107:
            v47 = (void **)v106;
LABEL_108:
            v70 = -1;
            goto LABEL_109;
          }
          while ( 1 )
          {
            v62 = v61;
            v63 = "LicenseProfile";
            v64 = 10;
            do
            {
              if ( *(_DWORD *)v62 != *(_DWORD *)v63 )
                break;
              v62 += 4;
              v63 += 4;
              v31 = v64 < 4;
              v64 -= 4;
            }
            while ( !v31 );
            v65 = (unsigned __int8)*v62 < (unsigned int)*v63;
            if ( *v62 == *v63
              && (v66 = v62[1], v65 = v66 < (unsigned int)v63[1], v66 == v63[1])
              && (v64 == -2
               || (v67 = v62[2], v65 = v67 < (unsigned int)v63[2], v67 == v63[2])
               && (v68 = v62[3], v65 = v68 < (unsigned int)v63[3], v68 == v63[3])) )
            {
              v69 = 0;
            }
            else
            {
              v69 = v65 ? -1 : 1;
            }
            if ( v69 == 0 )
              break;
            v61 = (char *)memchr(v61 + 1, 76, v110 - (_DWORD)(v61 + 1));
            if ( v61 == nullptr )
              goto LABEL_107;
          }
          v70 = v61 - (char *)v102;
          v47 = (void **)v106;
LABEL_109:
          if ( v107 == -1 && Val == -1 && Src == (void *)-1 && v70 == -1 )
          {
            v18 = Source;
            v74 = v106;
            goto LABEL_121;
          }
          v110 = (int)&v93;
          if ( 0x7FFFFFFF - v114[0] < 0x29 )
            goto LABEL_168;
          v71 = Buf;
          if ( v112 )
            v71 = v47;
          sub_101F8580((char *)&v93, v110, (int)Buf, "SLMLog:Before calling VLSaddFeature,code:", 0x29u, v71, v114[0]);
          sub_10217C80(v93, v94, v95, v96, v97);
          v18 = Source;
          v72 = Source;
          if ( *((_DWORD *)Source + 5) >= 0x10u )
            v72 = *(char **)Source;
          v98 = 0;
          v97 = 0;
          v104 = sub_10010ECC(v72);
          v109 = 1;
          v93 = 0;
          v97 = 0;
          v98 = 15;
          v73 = (char *)sub_10200510(0x30u);
          v97 = 34;
          v98 = 47;
          strcpy(v73, "SLMLog:after calling VLSaddFeature");
          sub_10217C80((char)v73, v94, v95, v96, v97);
          v74 = Buf[0];
LABEL_121:
          LOBYTE(v115) = 2;
          if ( v114[1] >= 0x10 )
          {
            v75 = v114[1] + 1;
            v76 = v74;
            if ( v114[1] + 1 < 0x1000
              || (v74 = *((_BYTE **)v74 - 1), v75 = v114[1] + 36, (unsigned int)(v76 - v74 - 4) <= 0x1F) )
            {
              v98 = v75;
              operator delete(v74);
              goto LABEL_128;
            }
LABEL_170:
            _invalid_parameter_noinfo_noreturn();
          }
LABEL_128:
          if ( v104 != 0 )
          {
            if ( v104 != 26 )
            {
              v80 = byte_1040FAF0;
              if ( v104 == -939519987 )
                v80 = 1;
              byte_1040FAF0 = v80;
              goto LABEL_138;
            }
            byte_1040F8C0 = 1;
            goto LABEL_144;
          }
          if ( v109 != 0 )
          {
            v111 = 1;
            goto LABEL_131;
          }
LABEL_138:
          if ( v111 != 0 || v104 != 19 && v104 != 150 )
          {
LABEL_131:
            v18 += 6;
            Source = (char *)v18;
            goto LABEL_132;
          }
          if ( sub_10224490() == 0 )
            goto LABEL_144;
LABEL_132:
          if ( v100 == v18 )
          {
LABEL_144:
            v18 = Block;
            break;
          }
        }
      }
      LOBYTE(v115) = 1;
      if ( v18 != nullptr )
      {
        v81 = v100;
        if ( v18 != v100 )
        {
          do
          {
            v82 = v18[5];
            if ( v82 >= 0x10 )
            {
              v83 = (_DWORD *)*v18;
              v84 = v82 + 1;
              if ( v84 >= 0x1000 )
              {
                v84 += 35;
                if ( (unsigned int)v83 - *(v83 - 1) - 4 > 0x1F )
                  goto LABEL_170;
                v83 = (_DWORD *)*(v83 - 1);
              }
              v98 = v84;
              operator delete(v83);
            }
            v18[4] = 0;
            v18[5] = 15;
            *(_BYTE *)v18 = 0;
            v18 += 6;
          }
          while ( v18 != v81 );
          v18 = Block;
        }
        v85 = (char *)v18;
        v86 = 24 * ((v101 - (int)v18) / 24);
        if ( v86 >= 0x1000 )
        {
          v18 = (_DWORD *)*(v18 - 1);
          v86 += 35;
          if ( (unsigned int)(v85 - (char *)v18 - 4) > 0x1F )
            goto LABEL_170;
        }
        v98 = v86;
        operator delete(v18);
      }
    }
    v93 = 0;
    v97 = 0;
    v98 = 15;
    v87 = (char *)sub_10200510(0x20u);
    v97 = 24;
    v98 = 31;
    strcpy(v87, "SLMLog:End VLSaddFeature");
    sub_10217C80((char)v87, v94, v95, v96, v97);
  }
  if ( a6 >= 0x10 )
  {
    v88 = a1;
    v89 = a6 + 1;
    if ( a6 + 1 >= 0x1000 )
    {
      v88 = (_BYTE *)*(a1 - 1);
      v89 = a6 + 36;
      if ( (unsigned int)((char *)a1 - v88 - 4) > 0x1F )
        goto LABEL_171;
    }
    v98 = v89;
    operator delete(v88);
  }
  a5 = 0;
  a6 = 15;
  LOBYTE(a1) = 0;
  if ( HIDWORD(a8) >= 0x10 )
  {
    v90 = (void *)a7;
    v91 = HIDWORD(a8) + 1;
    if ( (unsigned int)(HIDWORD(a8) + 1) < 0x1000
      || (v90 = *(void **)(a7 - 4), v91 = HIDWORD(a8) + 36, (unsigned int)(a7 - (_DWORD)v90 - 4) <= 0x1F) )
    {
      v98 = v91;
      operator delete(v90);
      return 1;
    }
LABEL_171:
    _invalid_parameter_noinfo_noreturn();
  }
  return 1;
}
