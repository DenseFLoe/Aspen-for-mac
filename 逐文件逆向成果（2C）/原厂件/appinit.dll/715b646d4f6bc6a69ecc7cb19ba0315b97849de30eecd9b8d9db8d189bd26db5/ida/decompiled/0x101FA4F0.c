char __cdecl sub_101FA4F0(_DWORD *a1, char a2)
{
  _DWORD **v2; // edi
  char *v3; // eax
  int v4; // eax
  char *v5; // eax
  void *v6; // edx
  const char *v7; // ecx
  void **v8; // eax
  void *v9; // edx
  const char *v10; // ecx
  int v11; // esi
  int v12; // eax
  void *v13; // edx
  const char *v14; // ecx
  void **v15; // eax
  size_t v16; // esi
  char **v17; // eax
  char *v18; // esi
  const char *v19; // ecx
  const char *v20; // eax
  char *v21; // edi
  char *v22; // eax
  void **v23; // eax
  const char *v24; // eax
  int v25; // edx
  _DWORD *v26; // esi
  unsigned int v27; // ecx
  _DWORD *v28; // eax
  const char *v29; // ecx
  unsigned int v30; // ecx
  void **v31; // edx
  _DWORD *v32; // eax
  const char *v33; // ecx
  void *v34; // edx
  const char *v35; // ecx
  void *v36; // edx
  const char *v37; // ecx
  void **v38; // eax
  int v39; // esi
  void *v40; // edx
  const char *v41; // ecx
  void **v42; // eax
  const char *v43; // eax
  _DWORD *v44; // ecx
  void *v45; // edx
  const char *v46; // ecx
  void *v47; // edx
  const char *v48; // ecx
  void *v49; // edx
  const char *v50; // ecx
  char *v51; // edx
  const char *v52; // ecx
  void *v53; // esi
  int v54; // ecx
  void (__thiscall ***v55)(_DWORD); // eax
  void (__thiscall **v56)(_DWORD); // edx
  void *v57; // edx
  int v58; // ecx
  char *v59; // esi
  char *v60; // eax
  unsigned int v61; // ecx
  int v62; // esi
  int v63; // eax
  int v64; // esi
  void **v65; // eax
  _DWORD *v66; // eax
  _DWORD *v67; // ecx
  void *v68; // edx
  unsigned int v69; // ecx
  void *v70; // edx
  unsigned int v71; // ecx
  char *v72; // edx
  unsigned int v73; // ecx
  unsigned int v74; // esi
  int v75; // eax
  int v76; // eax
  int v77; // eax
  void *v78; // edx
  unsigned int v79; // ecx
  void **v80; // eax
  _DWORD *v81; // eax
  _DWORD *v82; // ecx
  void *v83; // edx
  unsigned int v84; // ecx
  void *v85; // edx
  unsigned int v86; // ecx
  int v87; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v88; // eax
  void *v89; // edx
  unsigned int v90; // ecx
  char *v91; // edx
  unsigned int v92; // ecx
  int v93; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v94; // eax
  void *v95; // edx
  unsigned int v96; // ecx
  _DWORD *v97; // esi
  __int128 v99; // [esp-4h] [ebp-D88h] BYREF
  unsigned __int64 v100; // [esp+Ch] [ebp-D78h]
  signed int v101; // [esp+14h] [ebp-D70h]
  int v102; // [esp+18h] [ebp-D6Ch]
  _DWORD *v103; // [esp+24h] [ebp-D60h]
  int v104; // [esp+28h] [ebp-D5Ch] BYREF
  int v105; // [esp+2Ch] [ebp-D58h] BYREF
  size_t v106; // [esp+30h] [ebp-D54h] BYREF
  int v107; // [esp+34h] [ebp-D50h]
  int v108; // [esp+38h] [ebp-D4Ch] BYREF
  int v109; // [esp+3Ch] [ebp-D48h] BYREF
  bool v110; // [esp+43h] [ebp-D41h]
  int v111[376]; // [esp+44h] [ebp-D40h] BYREF
  int v112[376]; // [esp+624h] [ebp-760h] BYREF
  _DWORD v113[46]; // [esp+C04h] [ebp-180h] BYREF
  _DWORD v114[10]; // [esp+CBCh] [ebp-C8h] BYREF
  void *v115[4]; // [esp+CE4h] [ebp-A0h] BYREF
  __int64 v116; // [esp+CF4h] [ebp-90h]
  void *v117[4]; // [esp+CFCh] [ebp-88h] BYREF
  int v118; // [esp+D0Ch] [ebp-78h]
  unsigned int v119; // [esp+D10h] [ebp-74h]
  char *String1[4]; // [esp+D14h] [ebp-70h] BYREF
  size_t v121; // [esp+D24h] [ebp-60h]
  unsigned int v122; // [esp+D28h] [ebp-5Ch]
  void *Block[4]; // [esp+D2Ch] [ebp-58h] BYREF
  size_t Size; // [esp+D3Ch] [ebp-48h]
  unsigned int v125; // [esp+D40h] [ebp-44h]
  void *v126[4]; // [esp+D44h] [ebp-40h] BYREF
  int v127; // [esp+D54h] [ebp-30h]
  unsigned int v128; // [esp+D58h] [ebp-2Ch]
  char *String2; // [esp+D64h] [ebp-20h] BYREF
  int v130; // [esp+D68h] [ebp-1Ch]
  int v131; // [esp+D6Ch] [ebp-18h]
  _BYTE v132[3]; // [esp+D71h] [ebp-13h] BYREF
  int v133; // [esp+D80h] [ebp-4h]

  v2 = (_DWORD **)a1;
  v103 = a1;
  v106 = 0;
  v107 = 0;
  v3 = (char *)sub_10200510(0x30u);
  strcpy(v3, "SLMLOG:Entering CollectLockCodesAtRuntime");
  sub_10217C80((char)v3, SDWORD2(v99), SHIDWORD(v99), v100, 0x29u);
  v4 = sub_1021D340();
  sub_101F87C0(v114, v4);
  v133 = 0;
  v110 = false;
  if ( (unsigned __int8)sub_1021B3D0(v114) == 0 )
  {
    Size = 0;
    v125 = 15;
    Block[0] = nullptr;
    v5 = (char *)sub_10200510(0x20u);
    Size = 19;
    v125 = 31;
    strcpy(v5, "CollectAllLockCodes");
    Block[0] = v5;
    LOBYTE(v133) = 1;
    sub_1021B1D0(v126, Block);
    LOBYTE(v133) = 0;
    if ( v125 >= 0x10 )
    {
      v6 = Block[0];
      v7 = (const char *)(v125 + 1);
      if ( v125 + 1 >= 0x1000 )
      {
        v6 = *((void **)Block[0] - 1);
        v7 = (const char *)(v125 + 36);
        if ( (unsigned int)((char *)Block[0] - (char *)v6 - 4) > 0x1F )
LABEL_180:
          _invalid_parameter_noinfo_noreturn();
      }
      v101 = (signed int)v7;
      operator delete(v6);
    }
    if ( v127 != 0 )
    {
      v8 = v126;
      if ( v128 >= 0x10 )
        v8 = (void **)v126[0];
      v110 = unknown_libname_126(v8) != 0;
    }
    if ( v128 >= 0x10 )
    {
      v9 = v126[0];
      v10 = (const char *)(v128 + 1);
      if ( v128 + 1 >= 0x1000 )
      {
        v9 = *((void **)v126[0] - 1);
        v10 = (const char *)(v128 + 36);
        if ( (unsigned int)((char *)v126[0] - (char *)v9 - 4) > 0x1F )
          _invalid_parameter_noinfo_noreturn();
      }
      v101 = (signed int)v10;
      operator delete(v9);
    }
  }
  memset(v111, 0, 0x5DFu);
  if ( VLSinitMachineID(v111) == 0 )
  {
    v105 = 0;
    if ( sub_1000A33C(256, v111, &v105) == 0 && a2 == 1 )
    {
      String2 = nullptr;
      v131 = 0;
      v130 = 0;
      LOBYTE(v133) = 2;
      sub_101FE9A0(&String2, v102);
      v107 = sub_10224A20();
      v108 = v130;
      while ( 1 )
      {
        memset(v111, 0, 0x5DFu);
        v105 = 0;
        v104 = 0;
        if ( sub_1000A33C(256, v111, &v105) == 0 )
          break;
LABEL_107:
        v107 = sub_10224490();
        if ( v107 == 0 )
        {
          v59 = String2;
          LOBYTE(v133) = 0;
          if ( String2 != nullptr )
          {
            HIDWORD(v100) = &String2;
            sub_101F6AC0((int)String2, v108);
            v60 = v59;
            v61 = 24 * ((v131 - (int)v59) / 24);
            if ( v61 >= 0x1000 )
            {
              v59 = *((char **)v59 - 1);
              v61 += 35;
              if ( (unsigned int)(v60 - v59 - 4) > 0x1F )
                _invalid_parameter_noinfo_noreturn();
            }
            HIDWORD(v100) = v61;
            operator delete(v59);
          }
          goto LABEL_112;
        }
      }
      v11 = 0;
      v115[0] = nullptr;
      v116 = 0xF00000000LL;
      LOBYTE(v133) = 3;
      sub_101F8620(&v112[331], 1);
      LOBYTE(v133) = 4;
      sub_101F9AA0((char *)&v112[335], v111[68]);
      v12 = sub_102020D0(v117);
      if ( v115 != (void **)v12 )
      {
        *(_OWORD *)v115 = *(_OWORD *)v12;
        v116 = *(_QWORD *)(v12 + 16);
        *(_DWORD *)(v12 + 16) = 0;
        v11 = v116;
        *(_DWORD *)(v12 + 20) = 15;
        *(_BYTE *)v12 = 0;
      }
      if ( v119 >= 0x10 )
      {
        v13 = v117[0];
        v14 = (const char *)(v119 + 1);
        if ( v119 + 1 >= 0x1000 )
        {
          v13 = *((void **)v117[0] - 1);
          v14 = (const char *)(v119 + 36);
          if ( (unsigned int)((char *)v117[0] - (char *)v13 - 4) > 0x1F )
            goto LABEL_180;
        }
        v101 = (signed int)v14;
        operator delete(v13);
      }
      v109 = (int)&v99 + 4;
      if ( (unsigned int)(0x7FFFFFFF - v11) >= 0x20 )
      {
        v15 = v115;
        LODWORD(v99) = v11;
        if ( HIDWORD(v116) >= 0x10 )
          v15 = (void **)v115[0];
        sub_101F8580((char *)&v99 + 4, v109, (int)v115, "SLMLOG: MachineID custom value :", 0x20u, v15, v99);
        v16 = v106 | 1;
        sub_10217C80(SBYTE4(v99), SDWORD2(v99), SHIDWORD(v99), v100, HIDWORD(v100));
        sub_10216B20(String1, 0, v111[68]);
        LOBYTE(v133) = 5;
        v109 = (int)&v99 + 4;
        if ( 0x7FFFFFFF - v121 >= 0x34 )
        {
          v17 = String1;
          LODWORD(v99) = v121;
          if ( v122 >= 0x10 )
            v17 = (char **)String1[0];
          sub_101F8580(
            (char *)&v99 + 4,
            v109,
            (int)String1,
            "SLMLOG: License file Name based on MachineID custom:",
            0x34u,
            v17,
            v99);
          v106 = v16 | 2;
          sub_10217C80(SBYTE4(v99), SDWORD2(v99), SHIDWORD(v99), v100, HIDWORD(v100));
          v18 = String2;
          if ( String2 == (char *)v108 )
          {
LABEL_39:
            if ( !v110 )
            {
LABEL_94:
              LOBYTE(v133) = 4;
              if ( v122 >= 0x10 )
              {
                v51 = String1[0];
                v52 = (const char *)(v122 + 1);
                if ( v122 + 1 >= 0x1000 )
                {
                  v51 = *((char **)String1[0] - 1);
                  v52 = (const char *)(v122 + 36);
                  if ( (unsigned int)(String1[0] - v51 - 4) > 0x1F )
                    goto LABEL_180;
                }
                v101 = (signed int)v52;
                operator delete(v51);
              }
              v121 = 0;
              v122 = 15;
              LOBYTE(String1[0]) = 0;
              *(int *)((char *)&v112[331] + *(_DWORD *)(v112[331] + 4)) = (int)&std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
              *(int *)((char *)&v112[330] + *(_DWORD *)(v112[331] + 4)) = *(_DWORD *)(v112[331] + 4) - 104;
              v112[337] = (int)&std::stringbuf::`vftable';
              sub_10200450(&v112[337]);
              v53 = (void *)v112[350];
              v112[337] = (int)&std::streambuf::`vftable';
              if ( v112[350] != 0 )
              {
                v54 = *(_DWORD *)(v112[350] + 4);
                if ( v54 != 0 )
                {
                  v55 = (void (__thiscall ***)(_DWORD))(*(int (__thiscall **)(int))(*(_DWORD *)v54 + 8))(v54);
                  if ( v55 != nullptr )
                  {
                    v56 = *v55;
                    v101 = 1;
                    (*v56)(v55);
                  }
                }
                HIDWORD(v100) = 8;
                operator delete(v53);
              }
              *(int *)((char *)&v112[331] + *(_DWORD *)(v112[331] + 4)) = (int)&std::iostream::`vftable';
              *(int *)((char *)&v112[330] + *(_DWORD *)(v112[331] + 4)) = *(_DWORD *)(v112[331] + 4) - 32;
              *(int *)((char *)&v112[335] + *(_DWORD *)(v112[335] + 4)) = (int)&std::ostream::`vftable';
              *(int *)((char *)&v112[334] + *(_DWORD *)(v112[335] + 4)) = *(_DWORD *)(v112[335] + 4) - 8;
              *(int *)((char *)&v112[331] + *(_DWORD *)(v112[331] + 4)) = (int)&std::istream::`vftable';
              *(int *)((char *)&v112[330] + *(_DWORD *)(v112[331] + 4)) = *(_DWORD *)(v112[331] + 4) - 24;
              LOBYTE(v133) = 13;
              v112[357] = (int)&std::ios_base::`vftable';
              std::ios_base::_Ios_base_dtor((std::ios_base *)&v112[357]);
              LOBYTE(v133) = 2;
              if ( HIDWORD(v116) >= 0x10 )
              {
                v57 = v115[0];
                v58 = HIDWORD(v116) + 1;
                if ( (unsigned int)(HIDWORD(v116) + 1) >= 0x1000 )
                {
                  v57 = *((void **)v115[0] - 1);
                  v58 = HIDWORD(v116) + 36;
                  if ( (unsigned int)((char *)v115[0] - (char *)v57 - 4) > 0x1F )
                    goto LABEL_180;
                }
                HIDWORD(v100) = v58;
                operator delete(v57);
              }
              goto LABEL_107;
            }
          }
          else
          {
            while ( 1 )
            {
              v19 = v18;
              if ( *((_DWORD *)v18 + 5) >= 0x10u )
                v19 = *(const char **)v18;
              v20 = (const char *)String1;
              v101 = (signed int)v19;
              if ( v122 >= 0x10 )
                v20 = String1[0];
              v21 = v18 + 24;
              if ( _stricmp(v20, (const char *)v101) == 0 )
                break;
              v18 += 24;
              if ( v21 == (char *)v108 )
              {
                v2 = (_DWORD **)v103;
                goto LABEL_39;
              }
            }
            v25 = v108;
            if ( v21 != (char *)v108 )
            {
              v26 = v18 + 44;
              do
              {
                v27 = *(v26 - 6);
                if ( v27 >= 0x10 )
                {
                  v28 = (_DWORD *)*(v26 - 11);
                  v29 = (const char *)(v27 + 1);
                  if ( (unsigned int)v29 >= 0x1000 )
                  {
                    v29 += 35;
                    if ( (unsigned int)v28 - *(v28 - 1) - 4 > 0x1F )
                      goto LABEL_180;
                    v28 = (_DWORD *)*(v28 - 1);
                  }
                  v101 = (signed int)v29;
                  operator delete(v28);
                  v25 = v108;
                }
                *(v26 - 7) = 0;
                *(v26 - 6) = 15;
                *((_BYTE *)v26 - 44) = 0;
                *(_OWORD *)(v26 - 11) = *(_OWORD *)(v26 - 5);
                *(_QWORD *)(v26 - 7) = *(_QWORD *)(v26 - 1);
                *(v26 - 1) = 0;
                *v26 = 15;
                *((_BYTE *)v26 - 20) = 0;
                v26 += 6;
              }
              while ( v26 - 5 != (_DWORD *)v25 );
            }
            v30 = *(_DWORD *)(v25 - 4);
            v31 = (void **)(v25 - 24);
            v108 = (int)v31;
            if ( v30 >= 0x10 )
            {
              v32 = *v31;
              v33 = (const char *)(v30 + 1);
              if ( (unsigned int)v33 >= 0x1000 )
              {
                v33 += 35;
                if ( (unsigned int)v32 - *(v32 - 1) - 4 > 0x1F )
                  goto LABEL_180;
                v32 = (_DWORD *)*(v32 - 1);
              }
              v101 = (signed int)v33;
              operator delete(v32);
              v31 = (void **)v108;
            }
            v31[4] = nullptr;
            v31[5] = (void *)15;
            *(_BYTE *)v31 = 0;
            v130 = (int)v31;
          }
          if ( (v105 & 0x100) == 0 || VLSmachineIDtoLockCode((int)v111, 256, (int)&v104) != 0 )
          {
            v2 = (_DWORD **)v103;
          }
          else
          {
            Block[0] = nullptr;
            Size = 0;
            v125 = 15;
            LOBYTE(v133) = 6;
            sub_10217A30(v104, Block);
            if ( v107 != 0 )
            {
              v2 = (_DWORD **)v103;
            }
            else
            {
              v22 = (char *)sub_10200510(0x20u);
              v127 = 16;
              v128 = 31;
              strcpy(v22, "Green Serial Key");
              v126[0] = v22;
              LOBYTE(v133) = 7;
              v23 = (void **)sub_102169F0(v117, 0, v111[68]);
              LOBYTE(v133) = 8;
              v24 = (const char *)sub_101F88C0(v113, v126, v104, 256, v23, Block, 0);
              v2 = (_DWORD **)v103;
              v101 = (signed int)v24;
              LOBYTE(v133) = 9;
              HIDWORD(v100) = v103[1];
              if ( HIDWORD(v100) == v103[2] )
              {
                sub_101F6DB0(v103, (_DWORD *)HIDWORD(v100), v101);
              }
              else
              {
                sub_101F75F0((int)v103, (_DWORD *)HIDWORD(v100), v101);
                v2[1] += 46;
              }
              sub_101F9690(v113);
              LOBYTE(v133) = 7;
              if ( v119 >= 0x10 )
              {
                v34 = v117[0];
                v35 = (const char *)(v119 + 1);
                if ( v119 + 1 >= 0x1000 )
                {
                  v34 = *((void **)v117[0] - 1);
                  v35 = (const char *)(v119 + 36);
                  if ( (unsigned int)((char *)v117[0] - (char *)v34 - 4) > 0x1F )
                    goto LABEL_180;
                }
                v101 = (signed int)v35;
                operator delete(v34);
              }
              v118 = 0;
              v119 = 15;
              LOBYTE(v117[0]) = 0;
              LOBYTE(v133) = 6;
              if ( v128 >= 0x10 )
              {
                v36 = v126[0];
                v37 = (const char *)(v128 + 1);
                if ( v128 + 1 >= 0x1000 )
                {
                  v36 = *((void **)v126[0] - 1);
                  v37 = (const char *)(v128 + 36);
                  if ( (unsigned int)((char *)v126[0] - (char *)v36 - 4) > 0x1F )
                    goto LABEL_180;
                }
                v101 = (signed int)v37;
                operator delete(v36);
              }
              v101 = Size;
              dword_103D7000 = v104;
              v38 = Block;
              if ( v125 >= 0x10 )
                v38 = (void **)Block[0];
              std::string::assign(&unk_103D703C, v38, v101);
              dword_103D7008 = 256;
              v39 = sub_102169F0(v117, 0, v111[68]);
              if ( (__int128 *)v39 != &xmmword_103D700C )
              {
                Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&xmmword_103D700C);
                xmmword_103D700C = *(_OWORD *)v39;
                qword_103D701C = *(_QWORD *)(v39 + 16);
                *(_DWORD *)(v39 + 16) = 0;
                *(_DWORD *)(v39 + 20) = 15;
                *(_BYTE *)v39 = 0;
              }
              if ( v119 >= 0x10 )
              {
                v40 = v117[0];
                v41 = (const char *)(v119 + 1);
                if ( v119 + 1 >= 0x1000 )
                {
                  v40 = *((void **)v117[0] - 1);
                  v41 = (const char *)(v119 + 36);
                  if ( (unsigned int)((char *)v117[0] - (char *)v40 - 4) > 0x1F )
                    goto LABEL_180;
                }
                v101 = (signed int)v41;
                operator delete(v40);
              }
              std::string::assign(&unk_103D7054, &xmmword_102D4B80, 0x10u);
              dword_103D7004 = 0;
            }
            strcpy((char *)v126, "Custom");
            v128 = 15;
            v127 = 6;
            LOBYTE(v133) = 10;
            v42 = (void **)sub_10216B20(v117, 0, v111[68]);
            LOBYTE(v133) = 11;
            v43 = (const char *)sub_101F88C0(v113, v126, v104, 256, v42, Block, v107);
            v44 = v2[1];
            v101 = (signed int)v43;
            LOBYTE(v133) = 12;
            HIDWORD(v100) = v44;
            if ( v44 == v2[2] )
            {
              sub_101F6DB0(v2, (_DWORD *)HIDWORD(v100), v101);
            }
            else
            {
              sub_101F75F0((int)v2, (_DWORD *)HIDWORD(v100), v101);
              v2[1] += 46;
            }
            sub_101F9690(v113);
            LOBYTE(v133) = 10;
            if ( v119 >= 0x10 )
            {
              v45 = v117[0];
              v46 = (const char *)(v119 + 1);
              if ( v119 + 1 >= 0x1000 )
              {
                v45 = *((void **)v117[0] - 1);
                v46 = (const char *)(v119 + 36);
                if ( (unsigned int)((char *)v117[0] - (char *)v45 - 4) > 0x1F )
                  goto LABEL_180;
              }
              v101 = (signed int)v46;
              operator delete(v45);
            }
            v118 = 0;
            v119 = 15;
            LOBYTE(v117[0]) = 0;
            LOBYTE(v133) = 6;
            if ( v128 >= 0x10 )
            {
              v47 = v126[0];
              v48 = (const char *)(v128 + 1);
              if ( v128 + 1 >= 0x1000 )
              {
                v47 = *((void **)v126[0] - 1);
                v48 = (const char *)(v128 + 36);
                if ( (unsigned int)((char *)v126[0] - (char *)v47 - 4) > 0x1F )
                  goto LABEL_180;
              }
              v101 = (signed int)v48;
              operator delete(v47);
            }
            LOBYTE(v133) = 5;
            if ( v125 >= 0x10 )
            {
              v49 = Block[0];
              v50 = (const char *)(v125 + 1);
              if ( v125 + 1 >= 0x1000 )
              {
                v49 = *((void **)Block[0] - 1);
                v50 = (const char *)(v125 + 36);
                if ( (unsigned int)((char *)Block[0] - (char *)v49 - 4) > 0x1F )
                  goto LABEL_180;
              }
              v101 = (signed int)v50;
              operator delete(v49);
            }
          }
          goto LABEL_94;
        }
      }
      unknown_libname_19();
    }
  }
LABEL_112:
  v62 = 0;
  v110 = true;
  v107 = 0;
  do
  {
    memset(v112, 0, 0x5DFu);
    if ( VLSinitMachineID(v112) == 0 )
    {
      HIDWORD(v100) = 0;
      v106 = 0;
      v63 = sub_1000A3AC(128, (char *)v112, (int *)&v106, 2, v62);
      ++v107;
      v64 = v63;
      LODWORD(v99) = 0;
      v100 = 0xF00000000LL;
      std::string::assign(&v99, "SLMLog:Before VLSgetNumberedMachineID :VLS_LOCK_PORTABLE_SERV", 0x3Du);
      sub_10217C80(v99, SDWORD1(v99), SDWORD2(v99), SHIDWORD(v99), v100);
      if ( v64 != 0 || LOBYTE(v112[52]) == 0 )
      {
        v110 = false;
      }
      else
      {
        LODWORD(v99) = 0;
        v100 = 0xF00000000LL;
        std::string::assign(&v99, "SLMLOG: multi-Senntinel dongles. VLSgetNumberedMachineID Ret = 0", 0x40u);
        sub_10217C80(v99, SDWORD1(v99), SDWORD2(v99), SHIDWORD(v99), v100);
        v105 = 0;
        if ( (v106 & 0x80u) != 0 && VLSmachineIDtoLockCode((int)v112, 128, (int)&v105) == 0 )
        {
          String1[0] = nullptr;
          v121 = 0;
          v122 = 15;
          LOBYTE(v133) = 14;
          sub_10217A30(v105, String1);
          Block[0] = nullptr;
          Size = 0;
          v125 = 15;
          std::string::assign(Block, &v112[52], strlen((const char *)&v112[52]));
          v126[0] = nullptr;
          LOBYTE(v133) = 15;
          v127 = 0;
          v128 = 15;
          std::string::assign(v126, "Sentinel Hardlock", 0x11u);
          LOBYTE(v133) = 16;
          v65 = (void **)sub_10216B20(v117, 128, v105);
          LOBYTE(v133) = 17;
          v66 = sub_101F88C0(v113, v126, v105, 128, v65, Block, 0);
          v67 = v2[1];
          LOBYTE(v133) = 18;
          v100 = __PAIR64__((unsigned int)v66, (unsigned int)v67);
          if ( v67 == v2[2] )
          {
            sub_101F6DB0(v2, (_DWORD *)v100, SHIDWORD(v100));
          }
          else
          {
            sub_101F75F0((int)v2, (_DWORD *)v100, SHIDWORD(v100));
            v2[1] += 46;
          }
          sub_101F9690(v113);
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v117);
          LOBYTE(v133) = 15;
          if ( v128 >= 0x10 )
          {
            v68 = v126[0];
            v69 = v128 + 1;
            if ( v128 + 1 >= 0x1000 )
            {
              v68 = *((void **)v126[0] - 1);
              v69 = v128 + 36;
              if ( (unsigned int)((char *)v126[0] - (char *)v68 - 4) > 0x1F )
                goto LABEL_180;
            }
            HIDWORD(v100) = v69;
            operator delete(v68);
          }
          LOBYTE(v133) = 14;
          if ( v125 >= 0x10 )
          {
            v70 = Block[0];
            v71 = v125 + 1;
            if ( v125 + 1 >= 0x1000 )
            {
              v70 = *((void **)Block[0] - 1);
              v71 = v125 + 36;
              if ( (unsigned int)((char *)Block[0] - (char *)v70 - 4) > 0x1F )
                goto LABEL_180;
            }
            HIDWORD(v100) = v71;
            operator delete(v70);
          }
          LOBYTE(v133) = 0;
          if ( v122 >= 0x10 )
          {
            v72 = String1[0];
            v73 = v122 + 1;
            if ( v122 + 1 >= 0x1000 )
            {
              v72 = *((char **)String1[0] - 1);
              v73 = v122 + 36;
              if ( (unsigned int)(String1[0] - v72 - 4) > 0x1F )
                goto LABEL_180;
            }
            HIDWORD(v100) = v73;
            operator delete(v72);
          }
        }
      }
      LODWORD(v99) = 0;
      v100 = 0xF00000000LL;
      std::string::assign(&v99, "SLMLog:After VLSgetNumberedMachineID :VLS_LOCK_PORTABLE_SERV", 0x3Cu);
      sub_10217C80(v99, SDWORD1(v99), SDWORD2(v99), SHIDWORD(v99), v100);
      v62 = v107;
    }
  }
  while ( v110 );
  v74 = 0;
  v110 = true;
  while ( v74 <= 0xFF )
  {
    LODWORD(v99) = 0;
    v100 = 0xF00000000LL;
    std::string::assign(&v99, "SLMLog:Before VLSgetNumberedMachineID :VLS_LOCK_ETHERNET", 0x38u);
    sub_10217C80(v99, SDWORD1(v99), SDWORD2(v99), SHIDWORD(v99), v100);
    v106 = 0;
    v75 = sub_1000A3AC(16, (char *)v111, (int *)&v106, 1, v74++);
    v107 = v74;
    if ( v75 == 0 && LOBYTE(v111[34]) != 0 )
    {
      LODWORD(v99) = 0;
      v100 = 0xF00000000LL;
      std::string::assign(&v99, "SLMLOG: CollectLockCodesAtRuntime VLSgetNumberedMachineID Ret = LS_SUCCESS", 0x4Au);
      sub_10217C80(v99, SDWORD1(v99), SDWORD2(v99), SHIDWORD(v99), v100);
      v108 = 0;
      if ( (v106 & 0x10) == 0 || VLSmachineIDtoLockCode((int)v111, 16, (int)&v108) != 0 )
        goto LABEL_178;
      v76 = sub_101F7480((int)v132, v108);
      v126[0] = nullptr;
      v127 = 0;
      v128 = 15;
      if ( (_BYTE *)v76 != v132 )
        std::string::assign(v126, (void *)v76, (size_t)&v132[-v76]);
      LOBYTE(v133) = 19;
      v109 = (int)&v99;
      v77 = sub_10201890(v126, 0, "SLMLOG: VLSmachineIDtoLockCode. VLSmachineIDtoLockCode checksumID = ", 0x44u);
      LODWORD(v99) = 0;
      v100 = 0;
      v99 = *(_OWORD *)v77;
      v100 = *(_QWORD *)(v77 + 16);
      *(_DWORD *)(v77 + 16) = 0;
      *(_DWORD *)(v77 + 20) = 15;
      *(_BYTE *)v77 = 0;
      sub_10217C80(v99, SDWORD1(v99), SDWORD2(v99), SHIDWORD(v99), v100);
      LOBYTE(v133) = 0;
      if ( v128 >= 0x10 )
      {
        v78 = v126[0];
        v79 = v128 + 1;
        if ( v128 + 1 >= 0x1000 )
        {
          v78 = *((void **)v126[0] - 1);
          v79 = v128 + 36;
          if ( (unsigned int)((char *)v126[0] - (char *)v78 - 4) > 0x1F )
            goto LABEL_180;
        }
        HIDWORD(v100) = v79;
        operator delete(v78);
      }
      String1[0] = nullptr;
      v121 = 0;
      v122 = 15;
      LOBYTE(v133) = 20;
      sub_10217A30(v108, String1);
      Block[0] = nullptr;
      Size = 0;
      v125 = 15;
      std::string::assign(Block, &v111[34], strlen((const char *)&v111[34]));
      v126[0] = nullptr;
      LOBYTE(v133) = 21;
      v127 = 0;
      v128 = 15;
      std::string::assign(v126, "Ethernet Address", 0x10u);
      LOBYTE(v133) = 22;
      v80 = (void **)sub_10216B20(v117, 16, v108);
      LOBYTE(v133) = 23;
      v81 = sub_101F88C0(v113, v126, v108, 1, v80, Block, 0);
      v82 = v2[1];
      LOBYTE(v133) = 24;
      v100 = __PAIR64__((unsigned int)v81, (unsigned int)v82);
      if ( v82 == v2[2] )
      {
        sub_101F6DB0(v2, (_DWORD *)v100, SHIDWORD(v100));
      }
      else
      {
        sub_101F75F0((int)v2, (_DWORD *)v100, SHIDWORD(v100));
        v2[1] += 46;
      }
      sub_101F9690(v113);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v117);
      LOBYTE(v133) = 21;
      if ( v128 >= 0x10 )
      {
        v83 = v126[0];
        v84 = v128 + 1;
        if ( v128 + 1 >= 0x1000 )
        {
          v83 = *((void **)v126[0] - 1);
          v84 = v128 + 36;
          if ( (unsigned int)((char *)v126[0] - (char *)v83 - 4) > 0x1F )
            goto LABEL_180;
        }
        HIDWORD(v100) = v84;
        operator delete(v83);
      }
      LOBYTE(v133) = 20;
      if ( v125 >= 0x10 )
      {
        v85 = Block[0];
        v86 = v125 + 1;
        if ( v125 + 1 >= 0x1000 )
        {
          v85 = *((void **)Block[0] - 1);
          v86 = v125 + 36;
          if ( (unsigned int)((char *)Block[0] - (char *)v85 - 4) > 0x1F )
            goto LABEL_180;
        }
        HIDWORD(v100) = v86;
        operator delete(v85);
      }
      v87 = sub_101F7480((int)v132, v108);
      v126[0] = nullptr;
      v127 = 0;
      v128 = 15;
      if ( (_BYTE *)v87 != v132 )
        std::string::assign(v126, (void *)v87, (size_t)&v132[-v87]);
      LOBYTE(v133) = 25;
      v109 = (int)&v99;
      v88 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_10201890(
                                                                                                    v126,
                                                                                                    0,
                                                                                                    "SLMLOG: CollectLockCodesAtRuntime Ethernet Address checksum = ",
                                                                                                    0x3Eu);
      std::string::string(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v99,
        v88);
      sub_10217C80(v99, SDWORD1(v99), SDWORD2(v99), SHIDWORD(v99), v100);
      LOBYTE(v133) = 20;
      if ( v128 >= 0x10 )
      {
        v89 = v126[0];
        v90 = v128 + 1;
        if ( v128 + 1 >= 0x1000 )
        {
          v89 = *((void **)v126[0] - 1);
          v90 = v128 + 36;
          if ( (unsigned int)((char *)v126[0] - (char *)v89 - 4) > 0x1F )
            goto LABEL_180;
        }
        HIDWORD(v100) = v90;
        operator delete(v89);
      }
      LOBYTE(v133) = 0;
      if ( v122 >= 0x10 )
      {
        v91 = String1[0];
        v92 = v122 + 1;
        if ( v122 + 1 >= 0x1000 )
        {
          v91 = *((char **)String1[0] - 1);
          v92 = v122 + 36;
          if ( (unsigned int)(String1[0] - v91 - 4) > 0x1F )
            goto LABEL_180;
        }
        HIDWORD(v100) = v92;
        operator delete(v91);
      }
      goto LABEL_177;
    }
    if ( v75 == 211 )
    {
      v93 = sub_101F7480((int)v132, 0xD3u);
      v126[0] = nullptr;
      v127 = 0;
      v128 = 15;
      if ( (_BYTE *)v93 != v132 )
        std::string::assign(v126, (void *)v93, (size_t)&v132[-v93]);
      LOBYTE(v133) = 26;
      v109 = (int)&v99;
      v94 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_10201890(
                                                                                                    v126,
                                                                                                    0,
                                                                                                    "SLMLOG: CollectLockCodesAtRuntime VLSgetNumberedMachineID Ret = ",
                                                                                                    0x40u);
      std::string::string(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v99,
        v94);
      sub_10217C80(v99, SDWORD1(v99), SDWORD2(v99), SHIDWORD(v99), v100);
      LOBYTE(v133) = 0;
      if ( v128 >= 0x10 )
      {
        v95 = v126[0];
        v96 = v128 + 1;
        if ( v128 + 1 >= 0x1000 )
        {
          v95 = *((void **)v126[0] - 1);
          v96 = v128 + 36;
          if ( (unsigned int)((char *)v126[0] - (char *)v95 - 4) > 0x1F )
            goto LABEL_180;
        }
        HIDWORD(v100) = v96;
        operator delete(v95);
      }
      v110 = false;
LABEL_177:
      v74 = v107;
    }
LABEL_178:
    LODWORD(v99) = 0;
    v100 = 0xF00000000LL;
    std::string::assign(&v99, "SLMLog:After VLSgetNumberedMachineID :VLS_LOCK_ETHERNET", 0x37u);
    sub_10217C80(v99, SDWORD1(v99), SDWORD2(v99), SHIDWORD(v99), v100);
    if ( !v110 )
      break;
  }
  v97 = v2[1];
  LOBYTE(v106) = 0;
  HIDWORD(v100) = v106;
  sub_101F77F0(&v106, *v2, v97);
  sub_102016D0(&v109, v106, v97);
  sub_101FDA20(v2, v101);
  LODWORD(v99) = 0;
  v100 = 0xF00000000LL;
  std::string::assign(&v99, "SLMLOG:Exiting CollectLockCodesAtRuntime", 0x28u);
  sub_10217C80(v99, SDWORD1(v99), SDWORD2(v99), SHIDWORD(v99), v100);
  Concurrency::details::SchedulingNode::~SchedulingNode((Concurrency::details::SchedulingNode *)v114);
  return 1;
}
