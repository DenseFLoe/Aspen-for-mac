// Hidden C++ exception states: #wind=22
__int64 __fastcall sub_1802FFE60(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5,
        void (__fastcall *a6)(__int64, const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *, _BYTE *, std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *, char *),
        int a7)
{
  unsigned __int8 v8; // [rsp+60h] [rbp-568h]
  char v9; // [rsp+61h] [rbp-567h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+68h] [rbp-560h] BYREF
  unsigned int v11; // [rsp+70h] [rbp-558h]
  unsigned int v12; // [rsp+74h] [rbp-554h]
  _BYTE v13[4]; // [rsp+78h] [rbp-550h] BYREF
  unsigned int v14; // [rsp+7Ch] [rbp-54Ch]
  unsigned int v15; // [rsp+80h] [rbp-548h] BYREF
  bool v16; // [rsp+84h] [rbp-544h]
  void *v17; // [rsp+88h] [rbp-540h]
  int v18; // [rsp+90h] [rbp-538h]
  int v19; // [rsp+94h] [rbp-534h] BYREF
  int v20; // [rsp+98h] [rbp-530h]
  int v21; // [rsp+9Ch] [rbp-52Ch] BYREF
  __int64 v22; // [rsp+A0h] [rbp-528h] BYREF
  int v23; // [rsp+A8h] [rbp-520h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **v24; // [rsp+B0h] [rbp-518h] BYREF
  void **v25; // [rsp+B8h] [rbp-510h] BYREF
  __int64 v26; // [rsp+C0h] [rbp-508h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **v27; // [rsp+C8h] [rbp-500h]
  BOOL v28; // [rsp+D0h] [rbp-4F8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **v29; // [rsp+D8h] [rbp-4F0h] BYREF
  BOOL v31; // [rsp+E4h] [rbp-4E4h]
  BOOL v33; // [rsp+ECh] [rbp-4DCh]
  BOOL v34; // [rsp+F0h] [rbp-4D8h]
  BOOL v35; // [rsp+F4h] [rbp-4D4h]
  __int64 *v36[2]; // [rsp+F8h] [rbp-4D0h] BYREF
  __int64 *v37; // [rsp+108h] [rbp-4C0h] BYREF
  void *v38; // [rsp+110h] [rbp-4B8h]
  char *Str; // [rsp+118h] [rbp-4B0h]
  __int64 v40; // [rsp+120h] [rbp-4A8h] BYREF
  __int64 *v41[2]; // [rsp+128h] [rbp-4A0h] BYREF
  int v42; // [rsp+138h] [rbp-490h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+140h] [rbp-488h]
  char *String; // [rsp+148h] [rbp-480h]
  char *v45; // [rsp+150h] [rbp-478h]
  char *v46; // [rsp+158h] [rbp-470h]
  char *v47; // [rsp+160h] [rbp-468h]
  int v48; // [rsp+168h] [rbp-460h] BYREF
  int v49; // [rsp+16Ch] [rbp-45Ch] BYREF
  void **v50; // [rsp+170h] [rbp-458h] BYREF
  unsigned __int64 v51; // [rsp+178h] [rbp-450h]
  __int64 v52; // [rsp+180h] [rbp-448h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v53; // [rsp+188h] [rbp-440h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v54; // [rsp+190h] [rbp-438h]
  void *v55; // [rsp+198h] [rbp-430h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v56; // [rsp+1A0h] [rbp-428h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v57; // [rsp+1A8h] [rbp-420h]
  void *v58; // [rsp+1B0h] [rbp-418h]
  __time64_t Time; // [rsp+1B8h] [rbp-410h] BYREF
  unsigned __int64 v60; // [rsp+1C0h] [rbp-408h]
  void **v61[3]; // [rsp+1C8h] [rbp-400h] BYREF
  __int64 v62; // [rsp+1E0h] [rbp-3E8h] BYREF
  __int64 v63; // [rsp+1E8h] [rbp-3E0h]
  __int64 v64; // [rsp+1F0h] [rbp-3D8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **v65; // [rsp+1F8h] [rbp-3D0h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v66; // [rsp+200h] [rbp-3C8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **v67; // [rsp+208h] [rbp-3C0h]
  void **v68; // [rsp+210h] [rbp-3B8h]
  __int64 v69; // [rsp+218h] [rbp-3B0h]
  void *v70; // [rsp+220h] [rbp-3A8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v71; // [rsp+228h] [rbp-3A0h]
  void *v72; // [rsp+230h] [rbp-398h]
  __int64 v73[3]; // [rsp+238h] [rbp-390h] BYREF
  _QWORD v74[5]; // [rsp+250h] [rbp-378h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **v75; // [rsp+278h] [rbp-350h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v77; // [rsp+288h] [rbp-340h]
  __int64 *v78; // [rsp+290h] [rbp-338h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **v79; // [rsp+298h] [rbp-330h]
  __int64 *v80; // [rsp+2A0h] [rbp-328h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v82; // [rsp+2B0h] [rbp-318h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v84; // [rsp+2C0h] [rbp-308h]
  void **v85; // [rsp+2C8h] [rbp-300h]
  __int64 v86; // [rsp+2D0h] [rbp-2F8h]
  void *v87; // [rsp+2D8h] [rbp-2F0h]
  unsigned __int64 v88; // [rsp+2E0h] [rbp-2E8h]
  void *Block; // [rsp+2E8h] [rbp-2E0h]
  int v91[2]; // [rsp+2F8h] [rbp-2D0h]
  __int64 *v92; // [rsp+300h] [rbp-2C8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v94; // [rsp+310h] [rbp-2B8h]
  void **v95; // [rsp+318h] [rbp-2B0h]
  __int64 *v96; // [rsp+320h] [rbp-2A8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **v97; // [rsp+328h] [rbp-2A0h]
  __int64 *v98; // [rsp+330h] [rbp-298h]
  __int64 v99; // [rsp+338h] [rbp-290h] BYREF
  __int64 v100; // [rsp+340h] [rbp-288h]
  __int64 v101; // [rsp+348h] [rbp-280h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **v103; // [rsp+358h] [rbp-270h]
  unsigned __int64 v104; // [rsp+360h] [rbp-268h]
  unsigned __int64 v105; // [rsp+368h] [rbp-260h]
  __int64 v106; // [rsp+370h] [rbp-258h]
  char v107[8]; // [rsp+378h] [rbp-250h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **v108; // [rsp+380h] [rbp-248h]
  __int64 v109; // [rsp+388h] [rbp-240h]
  char v110[8]; // [rsp+398h] [rbp-230h] BYREF
  char *v111; // [rsp+3A0h] [rbp-228h]
  __int64 *v112; // [rsp+3A8h] [rbp-220h]
  char *v113; // [rsp+3B0h] [rbp-218h]
  void **v114; // [rsp+3B8h] [rbp-210h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **v115; // [rsp+3C0h] [rbp-208h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **v116; // [rsp+3C8h] [rbp-200h]
  int v117[2]; // [rsp+3D0h] [rbp-1F8h] BYREF
  __int64 v118; // [rsp+3E0h] [rbp-1E8h]
  unsigned __int64 v119; // [rsp+3E8h] [rbp-1E0h]
  _BYTE v120[16]; // [rsp+3F0h] [rbp-1D8h] BYREF
  __int64 v121; // [rsp+400h] [rbp-1C8h]
  __int64 v122; // [rsp+408h] [rbp-1C0h]
  _BYTE v123[32]; // [rsp+410h] [rbp-1B8h] BYREF
  _BYTE v124[16]; // [rsp+430h] [rbp-198h] BYREF
  __int64 v125; // [rsp+440h] [rbp-188h]
  __int64 v126; // [rsp+448h] [rbp-180h]
  _BYTE v127[32]; // [rsp+450h] [rbp-178h] BYREF
  _BYTE v128[32]; // [rsp+470h] [rbp-158h] BYREF
  _BYTE v129[32]; // [rsp+490h] [rbp-138h] BYREF
  _BYTE v130[32]; // [rsp+4B0h] [rbp-118h] BYREF
  _BYTE v131[32]; // [rsp+4D0h] [rbp-F8h] BYREF
  _BYTE v132[32]; // [rsp+4F0h] [rbp-D8h] BYREF
  _BYTE v133[32]; // [rsp+510h] [rbp-B8h] BYREF
  _BYTE v134[32]; // [rsp+530h] [rbp-98h] BYREF
  _BYTE v135[32]; // [rsp+550h] [rbp-78h] BYREF
  _BYTE v136[32]; // [rsp+570h] [rbp-58h] BYREF
  _BYTE v137[32]; // [rsp+590h] [rbp-38h] BYREF

  v106 = -2;
  v18 = 0;
  v8 = 0;
  v101 = *(_QWORD *)(a2 + 16);
  if ( v101 != 0 && (__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 3 != 0 )
  {
    v62 = 0;
    v63 = 0;
    v64 = 0;
    if ( (unsigned __int8)sub_180306BA0(a1, a2, &v62) != 0 && (v63 - v62) >> 5 != 0 )
    {
      sub_1802495B0(
        a5,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D160);
    }
    else if ( (unsigned __int8)sub_18030EBF0(a1, a2, a5) != 0 )
    {
      v121 = 0;
      v122 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v120,
        0,
        0);
      if ( (unsigned __int8)sub_180307EA0(a1, a2, v120) != 0 )
      {
        if ( (unsigned __int8)sub_18030F880(a1, v120, 0) != 0 )
        {
          v19 = 0;
          if ( (unsigned __int8)sub_1802F7F80(&v19) == 0 )
            v19 = 0;
          v12 = sub_1802FF320(a1, a4);
          v8 = 1;
          v21 = 0;
          v9 = 0;
          v14 = 0;
          v11 = 0;
          v118 = 0;
          v119 = 0;
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
            0,
            0);
          sub_1802FEAF0(v36);
          sub_1802FEAF0(v41);
          v50 = nullptr;
          v51 = 0;
          v52 = 0;
          memset(v61, 0, sizeof(v61));
          std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
            (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v24,
            *(void ***)a3,
            (const struct std::_Container_base0 *)a3);
          while ( 1 )
          {
            v105 = *(_QWORD *)(a3 + 8);
            v88 = v105;
            v34 = (unsigned __int64)v24 < v105;
            if ( (unsigned __int64)v24 >= v105 )
              break;
            v67 = v24;
            v10 = *v24;
            if ( v10 != nullptr )
            {
              sub_1802495B0(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v10 + 32));
              v20 = *((_DWORD *)v10 + 28);
              v87 = operator new(0x1036u);
              v17 = v87;
              memset(v87, 0, 0x1036u);
              *(_DWORD *)v17 = 4150;
              if ( v119 < 0x10 )
                v45 = (char *)v117;
              else
                v45 = *(char **)v117;
              v46 = (char *)v10;
              if ( *((_QWORD *)v10 + 3) < 0x10u )
              {
                v47 = v46;
              }
              else
              {
                v47 = v111;
                v47 = *(char **)v46;
              }
              if ( (unsigned int)sub_180184C80(v47, v45, 0, nullptr, 0, 0, (__int64)v17) == 0 )
              {
                if ( *(_DWORD *)((char *)v17 + 2902) == 117440512 && v12 > 0x1E )
                  v12 = 30;
                if ( *(int *)((char *)v17 + 2858) > 0 && v12 > *(_DWORD *)((char *)v17 + 2858) )
                  v12 = *(_DWORD *)((char *)v17 + 2858);
                v69 = 86400 * v12;
                time64(&Time);
                if ( Time + v69 > *(_QWORD *)((char *)v17 + 4142) )
                  v12 = (*(_QWORD *)((char *)v17 + 4142) - Time) / 86400;
              }
              if ( v17 != nullptr )
              {
                Block = v17;
                j_free(v17);
              }
              v17 = nullptr;
              v71 = v10;
              if ( (unsigned __int8)sub_180304310(a1, (_DWORD)v10, (unsigned int)v117, v20, v12, v19, (__int64)&v15) != 0 )
              {
                v125 = 0;
                v126 = 0;
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v124,
                  0,
                  0);
                *(_QWORD *)v91 = v10;
                if ( (unsigned __int8)sub_180309070(
                                        a1,
                                        (int)v10,
                                        (int)v117,
                                        (int)&v21,
                                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v124,
                                        (__int64)&v48,
                                        (__int64)v73,
                                        (__int64)&v22,
                                        (__int64)&v99,
                                        (__int64)&v26,
                                        (__int64)&v15) != 0 )
                {
                  v65 = v24;
                  sub_180313E00(&v50, v24);
                  v11 = *(_DWORD *)sub_1802FEE40(
                                     v41,
                                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117);
                  v14 = *(_DWORD *)sub_1802FEE40(
                                     v36,
                                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117);
                  v23 = v48;
                  if ( v48 == 2 )
                  {
                    v11 += v20 * v22;
                  }
                  else if ( v23 == 3 )
                  {
                    v11 += v20 * v22;
                  }
                  else if ( v23 == 4 )
                  {
                    v11 += v20 * v22;
                    if ( v14 < (unsigned int)v26 )
                      v14 = v26;
                    v33 = v11 != 0
                       && ((v43 = sub_1802583A0(
                                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v124,
                                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v137,
                                    0x1Eu,
                                    2u),
                            v18 |= 1u,
                            *((_QWORD *)v43 + 3) < 0x10u)
                         ? (String = (char *)v43)
                         : (String = v113, String = *(char **)v43),
                           atoi(String) > 0);
                    v16 = v33;
                    if ( (v18 & 1) != 0 )
                    {
                      v18 &= ~1u;
                      std::string::_Tidy(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v137,
                        1,
                        0);
                    }
                    if ( v16 )
                      sub_18030FC30(a1, v10, 0);
                  }
                  else
                  {
                    sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v132,
                      "commuting");
                    sub_1802DF100(
                      a2,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
                      v10,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v132,
                      0x12u,
                      a5);
                    std::string::_Tidy(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v132,
                      1,
                      0);
                    v8 = 0;
                    v9 = 1;
                  }
                  *(_DWORD *)sub_1802FEE40(
                               v41,
                               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117) = v11;
                  *(_DWORD *)sub_1802FEE40(
                               v36,
                               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117) = v14;
                }
                else
                {
                  sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v136,
                    "commuting");
                  sub_1802DF100(
                    a2,
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
                    v10,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v136,
                    v15,
                    a5);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v136,
                    1,
                    0);
                  v8 = 0;
                  v9 = 1;
                }
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v124,
                  1,
                  0);
              }
              else
              {
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v130,
                  "commuting");
                sub_1802DF100(
                  a2,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
                  v10,
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v130,
                  v15,
                  a5);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v130,
                  1,
                  0);
                v8 = 0;
                v9 = 1;
              }
              if ( v9 != 0 )
              {
                if ( a6 != nullptr )
                  a6(0, v10, v120, a5, (char *)v10 + 32);
                break;
              }
              if ( a6 != nullptr )
                a6(
                  1,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
                  v120,
                  v10,
                  (char *)v117);
            }
            v103 = v24++;
            v108 = v103;
          }
          unknown_libname_837(v13);
          v73[2] = (__int64)v10;
          if ( (unsigned __int8)sub_18033E070(v13, a2, v10, v117) != 0 )
          {
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v134,
              "commuting");
            sub_1802DF100(
              a2,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
              v10,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v134,
              0x3F0u,
              a5);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v134,
              1,
              0);
            v9 = 1;
            v8 = 0;
          }
          if ( v9 != 0 )
          {
            v95 = v50;
            v27 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)v50;
            while ( 1 )
            {
              v74[2] = v51;
              v104 = v51;
              HIDWORD(v26) = (unsigned __int64)v27 < v51;
              if ( (unsigned __int64)v27 >= v51 )
                break;
              v74[4] = v27;
              v10 = *v27;
              if ( v10 != nullptr )
              {
                sub_180311410(a1, v10, (char *)v10 + 32, 0);
                if ( a6 != nullptr )
                  a6(
                    2,
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
                    v120,
                    v10,
                    (char *)v10 + 32);
              }
              v97 = v27++;
              v115 = v97;
            }
          }
          else
          {
            v98 = (__int64 *)*v41[0];
            v37 = v98;
            while ( 1 )
            {
              v92 = v41[0];
              v80 = v41[0];
              v35 = v37 == v41[0];
              v31 = v37 != v41[0];
              if ( v37 == v41[0] || v8 == 0 )
                break;
              sub_1802495B0(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v37 + 4));
              v11 = *(_DWORD *)sub_1802FEE40(
                                 v41,
                                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117);
              if ( a7 > 0 && v11 > a7 )
                v11 = a7;
              if ( v11 != 0 && a7 != -1 )
              {
                v12 = sub_1802FF370(a1, v12, v11);
                if ( v12 != 0 )
                {
                  if ( v21 == 2 )
                    v57 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D0E0;
                  else
                    v57 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D0C0;
                  v82 = v57;
                  sub_180247840(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v123,
                    v57);
                  if ( (unsigned __int8)sub_180304310(
                                          a1,
                                          (unsigned int)v123,
                                          (unsigned int)v117,
                                          v11,
                                          v12,
                                          v19,
                                          (__int64)&v15) != 0 )
                  {
                    v55 = operator new(0x78u);
                    if ( v55 != nullptr )
                    {
                      v42 = 1;
                      v56 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18033DDE0((_DWORD)v55, (unsigned int)v123, (unsigned int)v117, a2, 0, 0, (__int64)&v42);
                    }
                    else
                    {
                      v56 = nullptr;
                    }
                    v84 = v56;
                    v10 = v56;
                    sub_180313E00(&v50, &v10);
                    sub_180313E00(v61, &v10);
                    if ( a6 != nullptr )
                      a6(
                        1,
                        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
                        v120,
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v123,
                        (char *)v117);
                  }
                  else
                  {
                    if ( v21 == 2 )
                      Str = "Pool";
                    else
                      Str = "Token";
                    if ( *Str != 0 )
                      v60 = strlen(Str);
                    else
                      v60 = 0;
                    std::string::assign(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v123,
                      Str,
                      v60);
                    if ( v21 == 2 )
                      v53 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D0E0;
                    else
                      v53 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D0C0;
                    v94 = v53;
                    sub_180247840(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v128,
                      v53);
                    sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v127,
                      "commuting");
                    sub_1802DF100(
                      a2,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v128,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v127,
                      v15,
                      a5);
                    std::string::_Tidy(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v127,
                      1,
                      0);
                    v8 = 0;
                    if ( a6 != nullptr )
                      a6(
                        0,
                        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v123,
                        v120,
                        a5,
                        (char *)v117);
                    std::string::_Tidy(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v128,
                      1,
                      0);
                  }
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v123,
                    1,
                    0);
                }
                else
                {
                  sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v129,
                    "commuting");
                  sub_1802DF100(
                    a2,
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
                    v10,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v129,
                    0x3F4u,
                    a5);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v129,
                    1,
                    0);
                  v8 = 0;
                }
              }
              v78 = v37;
              sub_1802FEFB0((__int64)&v37);
              v112 = v78;
            }
            v100 = *v36[0];
            sub_1802FEBE0(&v40, v100);
            while ( 1 )
            {
              v96 = v36[0];
              sub_1802FEBE0(v74, (__int64)v36[0]);
              v28 = !sub_1802FEE00(&v40, v74);
              if ( !v28 || v8 == 0 )
                break;
              v74[1] = v40 + 32;
              sub_1802495B0(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v40 + 32));
              v14 = *(_DWORD *)sub_1802FEE40(
                                 v36,
                                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117);
              if ( v14 != 0 )
              {
                if ( (unsigned __int8)sub_180304310(
                                        a1,
                                        (unsigned int)&unk_18054D100,
                                        (unsigned int)v117,
                                        v14,
                                        v12,
                                        v19,
                                        (__int64)&v15) != 0 )
                {
                  v58 = operator new(0x78u);
                  if ( v58 != nullptr )
                  {
                    v49 = 1;
                    v54 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18033DDE0((_DWORD)v58, (unsigned int)&unk_18054D100, (unsigned int)v117, a2, 0, 0, (__int64)&v49);
                  }
                  else
                  {
                    v54 = nullptr;
                  }
                  v74[3] = v54;
                  v10 = v54;
                  sub_180313E00(&v50, &v10);
                  sub_180313E00(v61, &v10);
                  if ( a6 != nullptr )
                    a6(
                      1,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
                      v120,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D100,
                      (char *)v117);
                }
                else
                {
                  sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v131,
                    "commuting");
                  sub_1802DF100(
                    a2,
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D100,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v131,
                    v15,
                    a5);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v131,
                    1,
                    0);
                  v8 = 0;
                  if ( a6 != nullptr )
                    a6(
                      0,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D100,
                      v120,
                      a5,
                      (char *)v117);
                }
              }
              v86 = v40;
              sub_1802FEFB0((__int64)&v40);
              v109 = v86;
            }
            if ( v8 == 0 )
            {
              sub_180251570(
                &v50,
                (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v29);
              while ( 1 )
              {
                v77 = sub_180253330(
                        (__int64)&v50,
                        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v110);
                if ( (unsigned __int64)v29 >= *(_QWORD *)v77 )
                  break;
                v79 = v29;
                v10 = *v29;
                if ( v10 != nullptr )
                {
                  sub_180311410(a1, v10, (char *)v10 + 32, 0);
                  if ( a6 != nullptr )
                    a6(
                      2,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
                      v120,
                      v10,
                      (char *)v10 + 32);
                }
                v75 = v29++;
                v116 = v75;
              }
            }
            sub_180251570(
              v61,
              (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v25);
            while ( 1 )
            {
              v66 = sub_180253330(
                      (__int64)v61,
                      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v107);
              if ( (unsigned __int64)v25 >= *(_QWORD *)v66 )
                break;
              v68 = v25;
              v70 = *v25;
              v38 = v70;
              if ( v70 != nullptr )
              {
                sub_18033DF40(v38);
                j_free(v38);
                v72 = v38;
              }
              else
              {
                v72 = nullptr;
              }
              v73[1] = (__int64)v25;
              *v25 = nullptr;
              v85 = v25++;
              v114 = v85;
            }
          }
          sub_18033E060(v13);
          std::vector<void *>::_Tidy((std::vector<void *, class std::allocator<void *>> *)v61);
          std::vector<void *>::_Tidy((std::vector<void *, class std::allocator<void *>> *)&v50);
          sub_180312BA0(v41);
          sub_1803121F0(v41, v41[0]);
          sub_180312BA0(v36);
          sub_1803121F0(v36, v36[0]);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v117,
            1,
            0);
        }
      }
      else
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v135,
          "commuting");
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v133,
          &Default);
        sub_1802DF100(
          a2,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v133,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D100,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v135,
          3u,
          a5);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v133,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v135,
          1,
          0);
      }
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v120,
        1,
        0);
    }
    sub_180250C60(&v62);
  }
  return v8;
}
