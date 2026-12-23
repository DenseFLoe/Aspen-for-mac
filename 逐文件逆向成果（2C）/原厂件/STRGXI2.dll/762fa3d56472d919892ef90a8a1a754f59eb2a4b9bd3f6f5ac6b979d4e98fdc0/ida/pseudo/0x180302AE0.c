// Hidden C++ exception states: #wind=19
__int64 __fastcall sub_180302AE0(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 a4,
        int a5,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a6,
        void (__fastcall *a7)(__int64, __int64, _BYTE *, std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *, __int64))
{
  unsigned __int8 v8; // [rsp+50h] [rbp-4D8h]
  char v9; // [rsp+51h] [rbp-4D7h]
  char v10; // [rsp+52h] [rbp-4D6h] BYREF
  char v11; // [rsp+53h] [rbp-4D5h] BYREF
  char v12; // [rsp+54h] [rbp-4D4h] BYREF
  _BYTE v13[3]; // [rsp+55h] [rbp-4D3h] BYREF
  int v14; // [rsp+58h] [rbp-4D0h]
  unsigned int v15; // [rsp+5Ch] [rbp-4CCh]
  unsigned __int64 v16; // [rsp+60h] [rbp-4C8h]
  int v17; // [rsp+68h] [rbp-4C0h] BYREF
  unsigned int v18; // [rsp+6Ch] [rbp-4BCh] BYREF
  int v19; // [rsp+70h] [rbp-4B8h]
  void **v20; // [rsp+78h] [rbp-4B0h]
  unsigned __int64 v21; // [rsp+80h] [rbp-4A8h] BYREF
  BOOL v22; // [rsp+88h] [rbp-4A0h]
  _DWORD v23[2]; // [rsp+8Ch] [rbp-49Ch] BYREF
  _DWORD v24[3]; // [rsp+94h] [rbp-494h] BYREF
  void **v25; // [rsp+A0h] [rbp-488h] BYREF
  void **v26; // [rsp+A8h] [rbp-480h]
  __int64 v27; // [rsp+B0h] [rbp-478h]
  int v28; // [rsp+B8h] [rbp-470h] BYREF
  int v29; // [rsp+BCh] [rbp-46Ch] BYREF
  unsigned __int64 v30; // [rsp+C0h] [rbp-468h]
  __int64 v31; // [rsp+C8h] [rbp-460h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-458h]
  __int64 v33; // [rsp+D8h] [rbp-450h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+E0h] [rbp-448h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+E8h] [rbp-440h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+F0h] [rbp-438h]
  unsigned __int64 v37; // [rsp+F8h] [rbp-430h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+100h] [rbp-428h]
  unsigned __int64 v39; // [rsp+108h] [rbp-420h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+110h] [rbp-418h]
  unsigned __int64 v41; // [rsp+118h] [rbp-410h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+120h] [rbp-408h]
  unsigned __int64 v43; // [rsp+128h] [rbp-400h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v44; // [rsp+130h] [rbp-3F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v45; // [rsp+138h] [rbp-3F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+140h] [rbp-3E8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // [rsp+148h] [rbp-3E0h]
  void **v48; // [rsp+150h] [rbp-3D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v49; // [rsp+158h] [rbp-3D0h]
  unsigned __int64 v50; // [rsp+160h] [rbp-3C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v51; // [rsp+168h] [rbp-3C0h]
  void **v52; // [rsp+170h] [rbp-3B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v53; // [rsp+178h] [rbp-3B0h]
  unsigned __int64 v54; // [rsp+180h] [rbp-3A8h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v55; // [rsp+188h] [rbp-3A0h]
  unsigned __int64 v56; // [rsp+190h] [rbp-398h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v57; // [rsp+198h] [rbp-390h]
  unsigned __int64 v58; // [rsp+1A0h] [rbp-388h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v59; // [rsp+1A8h] [rbp-380h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v60; // [rsp+1B0h] [rbp-378h]
  char v61[8]; // [rsp+1B8h] [rbp-370h] BYREF
  unsigned __int64 v62; // [rsp+1C0h] [rbp-368h]
  unsigned __int64 v63; // [rsp+1C8h] [rbp-360h]
  void **v64; // [rsp+1D0h] [rbp-358h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v65; // [rsp+1D8h] [rbp-350h]
  void **v66; // [rsp+1E0h] [rbp-348h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v67; // [rsp+1E8h] [rbp-340h]
  void **v68; // [rsp+1F0h] [rbp-338h]
  unsigned __int64 v69; // [rsp+1F8h] [rbp-330h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v70; // [rsp+200h] [rbp-328h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v71; // [rsp+208h] [rbp-320h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v72; // [rsp+210h] [rbp-318h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v73; // [rsp+218h] [rbp-310h]
  unsigned __int64 v74; // [rsp+220h] [rbp-308h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v75; // [rsp+228h] [rbp-300h]
  void **v76; // [rsp+230h] [rbp-2F8h]
  unsigned __int64 v77; // [rsp+238h] [rbp-2F0h]
  void **v78; // [rsp+240h] [rbp-2E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v79; // [rsp+248h] [rbp-2E0h]
  unsigned __int64 v80; // [rsp+250h] [rbp-2D8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v81; // [rsp+258h] [rbp-2D0h]
  void **v82; // [rsp+260h] [rbp-2C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v83; // [rsp+268h] [rbp-2C0h]
  __int64 v84; // [rsp+270h] [rbp-2B8h]
  unsigned __int64 v85; // [rsp+278h] [rbp-2B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v86; // [rsp+280h] [rbp-2A8h]
  char v87[8]; // [rsp+288h] [rbp-2A0h] BYREF
  __int64 v88; // [rsp+290h] [rbp-298h]
  void **v89; // [rsp+298h] [rbp-290h]
  unsigned __int64 v90; // [rsp+2A0h] [rbp-288h]
  unsigned __int64 v91; // [rsp+2A8h] [rbp-280h]
  _BYTE v92[16]; // [rsp+2B0h] [rbp-278h] BYREF
  __int64 v93; // [rsp+2C0h] [rbp-268h]
  __int64 v94; // [rsp+2C8h] [rbp-260h]
  _BYTE v95[16]; // [rsp+2D0h] [rbp-258h] BYREF
  __int64 v96; // [rsp+2E0h] [rbp-248h]
  __int64 v97; // [rsp+2E8h] [rbp-240h]
  _BYTE v98[32]; // [rsp+2F0h] [rbp-238h] BYREF
  _BYTE v99[32]; // [rsp+310h] [rbp-218h] BYREF
  _BYTE v100[32]; // [rsp+330h] [rbp-1F8h] BYREF
  _BYTE v101[32]; // [rsp+350h] [rbp-1D8h] BYREF
  _BYTE v102[32]; // [rsp+370h] [rbp-1B8h] BYREF
  _BYTE v103[32]; // [rsp+390h] [rbp-198h] BYREF
  _BYTE v104[32]; // [rsp+3B0h] [rbp-178h] BYREF
  _BYTE v105[32]; // [rsp+3D0h] [rbp-158h] BYREF
  _BYTE v106[32]; // [rsp+3F0h] [rbp-138h] BYREF
  _BYTE v107[32]; // [rsp+410h] [rbp-118h] BYREF
  _BYTE v108[32]; // [rsp+430h] [rbp-F8h] BYREF
  _BYTE v109[32]; // [rsp+450h] [rbp-D8h] BYREF
  _BYTE v110[32]; // [rsp+470h] [rbp-B8h] BYREF
  _BYTE v111[32]; // [rsp+490h] [rbp-98h] BYREF
  _BYTE v112[32]; // [rsp+4B0h] [rbp-78h] BYREF
  _BYTE v113[32]; // [rsp+4D0h] [rbp-58h] BYREF
  _BYTE v114[32]; // [rsp+4F0h] [rbp-38h] BYREF

  v88 = -2;
  v8 = 0;
  v84 = *(_QWORD *)(a2 + 16);
  if ( v84 != 0 && (__int64)(a3[1] - *a3) >> 5 != 0 )
  {
    v31 = 0;
    v32 = 0;
    v33 = 0;
    if ( (unsigned __int8)sub_180306710(a1, &v31) != 0 && (v32 - v31) >> 5 != 0 )
    {
      sub_1802495B0(
        a6,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D140);
    }
    else if ( (unsigned __int8)sub_18030CC90(a1, a3) != 0 )
    {
      if ( (unsigned __int8)sub_18030EBF0(a1, a2, a6) != 0 )
      {
        v93 = 0;
        v94 = 0;
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
          0,
          0);
        if ( (unsigned __int8)sub_180307EA0(a1, a2, v92) != 0 )
        {
          if ( (unsigned __int8)sub_18030F880(a1, v92, 0) != 0 )
          {
            v17 = 0;
            if ( (unsigned __int8)sub_1802F7F80(&v17) == 0 )
              v17 = 0;
            v8 = 1;
            v15 = 0;
            v14 = 0;
            v9 = 0;
            v25 = nullptr;
            v26 = nullptr;
            v27 = 0;
            v19 = sub_1802FF320(a1, a5);
            v80 = *a3;
            v16 = v80;
            while ( 1 )
            {
              v74 = a3[1];
              v39 = v74;
              v22 = v16 < v74;
              if ( v16 >= v74 )
                break;
              v62 = v16;
              if ( (unsigned __int8)sub_180304310(a1, v16, a4, 1, v19, v17, (__int64)v24) != 0 )
              {
                v96 = 0;
                v97 = 0;
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
                  0,
                  0);
                v41 = v16;
                if ( (unsigned __int8)sub_18030BAA0(
                                        a1,
                                        v16,
                                        a4,
                                        (unsigned int)v95,
                                        (__int64)&v29,
                                        (__int64)v87,
                                        (__int64)&v28,
                                        (__int64)v61,
                                        (__int64)v23,
                                        0) != 0 )
                {
                  v63 = v16;
                  sub_180256880((__int64 *)&v25, v16);
                  if ( v29 == 4 )
                  {
                    v14 += v28;
                    if ( v15 < v23[0] )
                      v15 = v23[0];
                  }
                  else
                  {
                    v43 = v16;
                    v65 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v107, "Failed to commute license ", v16);
                    v45 = v65;
                    v67 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v109, v65, " because of error with license string");
                    std::string::operator=(a6, v67);
                    std::string::_Tidy(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v109,
                      1,
                      0);
                    std::string::_Tidy(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v107,
                      1,
                      0);
                    v8 = 0;
                    v9 = 1;
                  }
                }
                else
                {
                  sub_1803293F0(&v10);
                  v47 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1803304B0(&v10, v98, v24[0]);
                  v73 = v47;
                  v69 = v16;
                  v49 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v103, "Failed to commute license ", v16);
                  v71 = v49;
                  v51 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v111, v49, " because of error ");
                  v53 = v51;
                  v75 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v101, v51, v73);
                  std::string::operator=(a6, v75);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v111,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v103,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v98,
                    1,
                    0);
                  v8 = 0;
                  v9 = 1;
                  sub_180329430(&v10);
                }
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
                  1,
                  0);
              }
              else
              {
                sub_1803293F0(&v12);
                v55 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1803304B0(&v12, v100, v24[0]);
                v81 = v55;
                v77 = v16;
                v57 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v99, "Failed to commute license ", v16);
                v79 = v57;
                v59 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v113, v57, " because of error ");
                v34 = v59;
                v83 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v105, v59, v81);
                std::string::operator=(a6, v83);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v105,
                  1,
                  0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v113,
                  1,
                  0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99,
                  1,
                  0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100,
                  1,
                  0);
                v8 = 0;
                v9 = 1;
                sub_180329430(&v12);
              }
              if ( v9 != 0 )
              {
                if ( a7 != nullptr )
                  a7(0, a2, v92, a6, a4);
                break;
              }
              if ( a7 != nullptr )
              {
                v85 = v16;
                a7(
                  1,
                  a2,
                  v92,
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
                  a4);
              }
              v37 = v16;
              v16 += 32LL;
              v91 = v37;
            }
            if ( v9 != 0 )
            {
              v64 = v25;
              v20 = v25;
              while ( 1 )
              {
                v66 = v26;
                v82 = v26;
                v24[1] = v20 < v26;
                if ( v20 >= v26 )
                  break;
                v68 = v20;
                sub_180311410(a1, v20, a4, 0);
                if ( a7 != nullptr )
                {
                  v78 = v20;
                  a7(
                    2,
                    a2,
                    v92,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
                    a4);
                }
                v76 = v20;
                v20 += 4;
                v89 = v76;
              }
            }
            else if ( v14 != 0 || v15 != 0 )
            {
              if ( v14 != 0 )
              {
                if ( (unsigned __int8)sub_180304310(a1, (unsigned int)&unk_18054D0E0, a4, v14, v19, v17, (__int64)&v18) != 0 )
                {
                  sub_180256880((__int64 *)&v25, (__int64)&unk_18054D0E0);
                  if ( a7 != nullptr )
                    a7(
                      1,
                      a2,
                      v92,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D0E0,
                      a4);
                }
                else
                {
                  sub_1803293F0(&v11);
                  v70 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1803304B0(&v11, v106, v18);
                  v72 = v70;
                  v86 = sub_180234B70(
                          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v104,
                          "Failed to commute main Pool license because of error ");
                  v35 = v86;
                  v36 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v102, v86, v72);
                  std::string::operator=(a6, v36);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v104,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v106,
                    1,
                    0);
                  v8 = 0;
                  sub_180329430(&v11);
                }
              }
              if ( v8 != 0 && v15 != 0 )
              {
                if ( (unsigned __int8)sub_180304310(a1, (unsigned int)&unk_18054D100, a4, v15, v19, v17, (__int64)&v18) != 0 )
                {
                  sub_180256880((__int64 *)&v25, (__int64)&unk_18054D100);
                  if ( a7 != nullptr )
                    a7(
                      1,
                      a2,
                      v92,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D100,
                      a4);
                }
                else
                {
                  sub_1803293F0(v13);
                  v38 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1803304B0(v13, v112, v18);
                  v42 = v38;
                  v40 = sub_180234B70(
                          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v110,
                          "Failed to commute main Suite license because of error ");
                  v44 = v40;
                  v46 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v108, v40, v42);
                  std::string::operator=(a6, v46);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v108,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v110,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v112,
                    1,
                    0);
                  v8 = 0;
                  sub_180329430(v13);
                }
              }
              if ( v8 == 0 )
              {
                v48 = v25;
                std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
                  (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v21,
                  v25,
                  (const struct std::_Container_base0 *)&v25);
                while ( 1 )
                {
                  v52 = v26;
                  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
                    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v54,
                    v26,
                    (const struct std::_Container_base0 *)&v25);
                  v23[1] = v21 < v54;
                  if ( v21 >= v54 )
                    break;
                  v56 = v21;
                  sub_180311410(a1, v21, a4, 0);
                  if ( a7 != nullptr )
                  {
                    v58 = v21;
                    a7(
                      2,
                      a2,
                      v92,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
                      a4);
                  }
                  v50 = v21;
                  v21 += 32LL;
                  v90 = v50;
                }
              }
            }
            sub_180250C60((__int64 *)&v25);
          }
        }
        else
        {
          v60 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v114, "Could not get host address for server: ", a2);
          std::string::operator=(a6, v60);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v114,
            1,
            0);
        }
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
          1,
          0);
      }
    }
    else
    {
      if ( aRequestedLicen_1[0] != 0 )
        v30 = strlen("Requested licenses are not unified mode licenses");
      else
        v30 = 0;
      std::string::assign(a6, "Requested licenses are not unified mode licenses", v30);
    }
    sub_180250C60(&v31);
  }
  return v8;
}
