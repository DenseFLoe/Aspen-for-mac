// Hidden C++ exception states: #wind=21
__int64 __fastcall sub_180301D40(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5,
        void (__fastcall *a6)(__int64, __int64, _BYTE *, std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *))
{
  unsigned __int8 v7; // [rsp+40h] [rbp-4E8h]
  char v8; // [rsp+41h] [rbp-4E7h]
  char v9; // [rsp+42h] [rbp-4E6h] BYREF
  char v10; // [rsp+43h] [rbp-4E5h] BYREF
  char v11; // [rsp+44h] [rbp-4E4h] BYREF
  bool v12; // [rsp+45h] [rbp-4E3h]
  int v13; // [rsp+48h] [rbp-4E0h]
  char v14; // [rsp+4Ch] [rbp-4DCh]
  unsigned int v15; // [rsp+50h] [rbp-4D8h]
  unsigned __int64 v16; // [rsp+58h] [rbp-4D0h] BYREF
  int v17; // [rsp+60h] [rbp-4C8h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp-4C0h]
  unsigned __int64 v19; // [rsp+70h] [rbp-4B8h]
  _DWORD v20[2]; // [rsp+78h] [rbp-4B0h] BYREF
  BOOL v21; // [rsp+80h] [rbp-4A8h]
  _DWORD v22[3]; // [rsp+84h] [rbp-4A4h] BYREF
  int v23; // [rsp+90h] [rbp-498h] BYREF
  unsigned int v24; // [rsp+94h] [rbp-494h] BYREF
  int v25; // [rsp+98h] [rbp-490h] BYREF
  unsigned __int64 v26; // [rsp+A0h] [rbp-488h]
  unsigned __int64 v27; // [rsp+A8h] [rbp-480h] BYREF
  unsigned __int64 v28; // [rsp+B0h] [rbp-478h]
  __int64 v29; // [rsp+B8h] [rbp-470h]
  __int64 v30; // [rsp+C0h] [rbp-468h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-460h]
  __int64 v32; // [rsp+D0h] [rbp-458h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+D8h] [rbp-450h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+E0h] [rbp-448h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+E8h] [rbp-440h]
  unsigned __int64 v36; // [rsp+F0h] [rbp-438h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+F8h] [rbp-430h]
  unsigned __int64 v38; // [rsp+100h] [rbp-428h]
  __int64 v39; // [rsp+108h] [rbp-420h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+110h] [rbp-418h]
  unsigned __int64 v41; // [rsp+118h] [rbp-410h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+120h] [rbp-408h]
  unsigned __int64 v43; // [rsp+128h] [rbp-400h]
  unsigned __int64 v44; // [rsp+130h] [rbp-3F8h]
  unsigned __int64 v45; // [rsp+138h] [rbp-3F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+140h] [rbp-3E8h]
  unsigned __int64 v47; // [rsp+148h] [rbp-3E0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [rsp+150h] [rbp-3D8h]
  unsigned __int64 v49; // [rsp+158h] [rbp-3D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v50; // [rsp+160h] [rbp-3C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v51; // [rsp+168h] [rbp-3C0h]
  unsigned __int64 v52; // [rsp+170h] [rbp-3B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v53; // [rsp+178h] [rbp-3B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v54; // [rsp+180h] [rbp-3A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v55; // [rsp+188h] [rbp-3A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v56; // [rsp+190h] [rbp-398h]
  __int64 v57; // [rsp+198h] [rbp-390h]
  unsigned __int64 v58; // [rsp+1A0h] [rbp-388h]
  unsigned __int64 v59; // [rsp+1A8h] [rbp-380h]
  unsigned __int64 v60; // [rsp+1B0h] [rbp-378h]
  unsigned __int64 v61; // [rsp+1B8h] [rbp-370h]
  unsigned __int64 v62; // [rsp+1C0h] [rbp-368h]
  unsigned __int64 v63; // [rsp+1C8h] [rbp-360h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v64; // [rsp+1D0h] [rbp-358h]
  unsigned __int64 v65; // [rsp+1D8h] [rbp-350h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v66; // [rsp+1E0h] [rbp-348h]
  unsigned __int64 v67; // [rsp+1E8h] [rbp-340h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v68; // [rsp+1F0h] [rbp-338h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v69; // [rsp+1F8h] [rbp-330h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v70; // [rsp+200h] [rbp-328h]
  unsigned __int64 v71; // [rsp+208h] [rbp-320h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v72; // [rsp+210h] [rbp-318h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v73; // [rsp+218h] [rbp-310h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v74; // [rsp+220h] [rbp-308h]
  __int64 v75; // [rsp+228h] [rbp-300h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v76; // [rsp+230h] [rbp-2F8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v77; // [rsp+238h] [rbp-2F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v78; // [rsp+240h] [rbp-2E8h]
  unsigned __int64 v79; // [rsp+248h] [rbp-2E0h]
  unsigned __int64 v80; // [rsp+250h] [rbp-2D8h]
  __int64 v81; // [rsp+258h] [rbp-2D0h]
  unsigned __int64 v82; // [rsp+260h] [rbp-2C8h]
  unsigned __int64 v83; // [rsp+268h] [rbp-2C0h]
  unsigned __int64 v84; // [rsp+270h] [rbp-2B8h]
  _BYTE v85[16]; // [rsp+278h] [rbp-2B0h] BYREF
  __int64 v86; // [rsp+288h] [rbp-2A0h]
  __int64 v87; // [rsp+290h] [rbp-298h]
  _BYTE v88[16]; // [rsp+298h] [rbp-290h] BYREF
  __int64 v89; // [rsp+2A8h] [rbp-280h]
  __int64 v90; // [rsp+2B0h] [rbp-278h]
  _BYTE v91[32]; // [rsp+2B8h] [rbp-270h] BYREF
  _BYTE v92[32]; // [rsp+2D8h] [rbp-250h] BYREF
  _BYTE v93[32]; // [rsp+2F8h] [rbp-230h] BYREF
  _BYTE v94[32]; // [rsp+318h] [rbp-210h] BYREF
  _BYTE v95[32]; // [rsp+338h] [rbp-1F0h] BYREF
  _BYTE v96[32]; // [rsp+358h] [rbp-1D0h] BYREF
  _BYTE v97[32]; // [rsp+378h] [rbp-1B0h] BYREF
  _BYTE v98[32]; // [rsp+398h] [rbp-190h] BYREF
  _BYTE v99[32]; // [rsp+3B8h] [rbp-170h] BYREF
  _BYTE v100[32]; // [rsp+3D8h] [rbp-150h] BYREF
  _BYTE v101[32]; // [rsp+3F8h] [rbp-130h] BYREF
  _BYTE v102[32]; // [rsp+418h] [rbp-110h] BYREF
  _BYTE v103[32]; // [rsp+438h] [rbp-F0h] BYREF
  _BYTE v104[32]; // [rsp+458h] [rbp-D0h] BYREF
  _BYTE v105[32]; // [rsp+478h] [rbp-B0h] BYREF
  _BYTE v106[32]; // [rsp+498h] [rbp-90h] BYREF
  _BYTE v107[32]; // [rsp+4B8h] [rbp-70h] BYREF
  _BYTE v108[32]; // [rsp+4D8h] [rbp-50h] BYREF
  _BYTE v109[32]; // [rsp+4F8h] [rbp-30h] BYREF

  v81 = -2;
  v7 = 0;
  v57 = *(_QWORD *)(a2 + 16);
  if ( v57 != 0 && (__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 5 != 0 )
  {
    v30 = 0;
    v31 = 0;
    v32 = 0;
    if ( (unsigned __int8)sub_180306710(a1, &v30) != 0 && (v31 - v30) >> 5 != 0 )
    {
      sub_1802495B0(
        a5,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D120);
    }
    else if ( (unsigned __int8)sub_18030CB20(a1, a3) != 0 )
    {
      if ( (unsigned __int8)sub_18030EBF0(a1, a2, a5) != 0 )
      {
        v86 = 0;
        v87 = 0;
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85,
          0,
          0);
        if ( (unsigned __int8)sub_180307EA0(a1, a2, v85) != 0 )
        {
          if ( (unsigned __int8)sub_18030F880(a1, v85, 0) != 0 )
          {
            v7 = 1;
            v13 = 0;
            v8 = 0;
            v27 = 0;
            v28 = 0;
            v29 = 0;
            v15 = sub_1802FF320(a1, a4);
            v17 = 0;
            if ( (unsigned __int8)sub_1802F7F80(&v17) == 0 )
              v17 = 0;
            std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
              (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v16,
              *(void ***)a3,
              (const struct std::_Container_base0 *)a3);
            while ( 1 )
            {
              v67 = *(_QWORD *)(a3 + 8);
              v58 = v67;
              v20[1] = v16 < v67;
              if ( v16 >= v67 )
                break;
              sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
                &Default);
              v36 = v16;
              v14 = sub_180304310(a1, v16, (unsigned int)v93, 1, v15, v17, (__int64)v20);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
                1,
                0);
              if ( v14 != 0 )
              {
                v89 = 0;
                v90 = 0;
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v88,
                  0,
                  0);
                v60 = v16;
                if ( (unsigned __int8)sub_18030B820(
                                        a1,
                                        v16,
                                        (unsigned int)v88,
                                        (unsigned int)v22,
                                        (__int64)&v23,
                                        (__int64)&v25,
                                        0) != 0 )
                {
                  v38 = v16;
                  sub_180256880((__int64 *)&v27, v16);
                  if ( v22[0] == 2 )
                  {
                    v13 += v23;
                  }
                  else if ( v22[0] == 3 )
                  {
                    v13 += v25;
                  }
                  else
                  {
                    v62 = v16;
                    v40 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v106, "Failed to commute license ", v16);
                    v64 = v40;
                    v42 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v98, v40, " because of error with license string.");
                    std::string::operator=(a5, v42);
                    std::string::_Tidy(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v98,
                      1,
                      0);
                    std::string::_Tidy(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v106,
                      1,
                      0);
                    v7 = 0;
                    v8 = 1;
                  }
                }
                else
                {
                  sub_1803293F0(&v9);
                  v66 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1803304B0(&v9, v108, v20[0]);
                  v48 = v66;
                  v44 = v16;
                  v68 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v100, "Failed to commute license ", v16);
                  v46 = v68;
                  v70 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v104, v68, " because of error ");
                  v72 = v70;
                  v50 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v95, v70, v48);
                  std::string::operator=(a5, v50);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v104,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v108,
                    1,
                    0);
                  v7 = 0;
                  v8 = 1;
                  sub_180329430(&v9);
                }
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v88,
                  1,
                  0);
              }
              else
              {
                sub_1803293F0(&v10);
                v74 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1803304B0(&v10, v99, v20[0]);
                v77 = v74;
                v52 = v16;
                v76 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v97, "Failed to commute license ", v16);
                v78 = v76;
                v55 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v96, v76, " because of error ");
                v33 = v55;
                v69 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v102, v55, v77);
                std::string::operator=(a5, v69);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102,
                  1,
                  0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96,
                  1,
                  0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97,
                  1,
                  0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99,
                  1,
                  0);
                v7 = 0;
                v8 = 1;
                sub_180329430(&v10);
              }
              if ( v8 != 0 )
              {
                if ( a6 != nullptr )
                  a6(0, a2, v85, a5);
                break;
              }
              if ( a6 != nullptr )
              {
                v59 = v16;
                a6(
                  1,
                  a2,
                  v85,
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
              }
              v80 = v16;
              v16 += 32LL;
              v82 = v80;
            }
            if ( v8 != 0 )
            {
              v75 = v27;
              v18 = v27;
              while ( 1 )
              {
                v71 = v28;
                v63 = v28;
                v22[1] = v18 < v28;
                if ( v18 >= v28 )
                  break;
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v91,
                  &Default);
                v79 = v18;
                sub_180311410(a1, v18, v91, 0);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v91,
                  1,
                  0);
                if ( a6 != nullptr )
                {
                  v65 = v18;
                  a6(
                    2,
                    a2,
                    v85,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
                }
                v61 = v18;
                v18 += 32LL;
                v83 = v61;
              }
            }
            else if ( v13 != 0 )
            {
              v15 = sub_1802FF370(a1, v15, v13);
              if ( v15 != 0 )
              {
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
                  &Default);
                v21 = (char)sub_180304310(
                              a1,
                              (unsigned int)&unk_18054D0C0,
                              (unsigned int)v92,
                              v13,
                              v15,
                              v17,
                              (__int64)&v24) == 0;
                v12 = v21;
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
                  1,
                  0);
                if ( v12 )
                {
                  sub_1803293F0(&v11);
                  v73 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1803304B0(&v11, v107, v24);
                  v34 = v73;
                  v53 = sub_180234B70(
                          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v105,
                          "Failed to commute main token license ");
                  v54 = v53;
                  v56 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v103, v53, " because of error ");
                  v35 = v56;
                  v37 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v101, v56, v34);
                  std::string::operator=(a5, v37);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v103,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v105,
                    1,
                    0);
                  std::string::_Tidy(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v107,
                    1,
                    0);
                  v7 = 0;
                  v39 = v27;
                  v19 = v27;
                  while ( 1 )
                  {
                    v43 = v28;
                    v45 = v28;
                    v22[2] = v19 < v28;
                    if ( v19 >= v28 )
                      break;
                    sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v94,
                      &Default);
                    v47 = v19;
                    sub_180311410(a1, v19, v94, 0);
                    std::string::_Tidy(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v94,
                      1,
                      0);
                    if ( a6 != nullptr )
                    {
                      v49 = v19;
                      a6(
                        2,
                        a2,
                        v85,
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
                    }
                    v41 = v19;
                    v19 += 32LL;
                    v84 = v41;
                  }
                  sub_180329430(&v11);
                }
                else if ( a6 != nullptr )
                {
                  a6(
                    1,
                    a2,
                    v85,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054D0C0);
                }
              }
            }
            sub_180250C60((__int64 *)&v27);
          }
        }
        else
        {
          v51 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v109, "Could not get host address for server: ", a2);
          std::string::operator=(a5, v51);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v109,
            1,
            0);
        }
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85,
          1,
          0);
      }
    }
    else
    {
      if ( aRequestedLicen_0[0] != 0 )
        v26 = strlen("Requested licenses are not token mode licenses");
      else
        v26 = 0;
      std::string::assign(a5, "Requested licenses are not token mode licenses", v26);
    }
    sub_180250C60(&v30);
  }
  return v7;
}
