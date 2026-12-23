// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1802BABB0(
        int a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 a3,
        unsigned __int16 *a4,
        _DWORD *a5)
{
  const char *v5; // rax
  const char *v6; // rax
  const char *v7; // rax
  const char *v8; // rax
  const char *v9; // rax
  const char *v10; // rax
  const char *v11; // rax
  const char *v12; // rax
  const char *v13; // rax
  __int64 v14; // rax
  const char *v15; // rax
  const char *v16; // rax
  const char *v17; // rax
  const char *v18; // rax
  __int64 v19; // rax
  const char *v20; // rax
  const char *v21; // rax
  const char *v22; // rax
  __int64 v23; // rax
  const char *v24; // rax
  const char *v25; // rax
  __int64 v26; // rax
  unsigned __int8 v28; // [rsp+30h] [rbp-548h]
  bool v29; // [rsp+31h] [rbp-547h]
  bool v30; // [rsp+32h] [rbp-546h]
  _BYTE v31[32]; // [rsp+38h] [rbp-540h] BYREF
  __int64 v32; // [rsp+58h] [rbp-520h] BYREF
  __int16 v33; // [rsp+60h] [rbp-518h]
  int v34; // [rsp+64h] [rbp-514h] BYREF
  __int64 *v35; // [rsp+68h] [rbp-510h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+70h] [rbp-508h]
  __int64 *v37; // [rsp+78h] [rbp-500h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+80h] [rbp-4F8h]
  __int64 *v39; // [rsp+88h] [rbp-4F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+90h] [rbp-4E8h]
  __int64 *v41; // [rsp+98h] [rbp-4E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+A0h] [rbp-4D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+A8h] [rbp-4D0h]
  __int64 *v44; // [rsp+B0h] [rbp-4C8h]
  __int64 *v45; // [rsp+B8h] [rbp-4C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+C0h] [rbp-4B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // [rsp+C8h] [rbp-4B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [rsp+D0h] [rbp-4A8h]
  __int64 *v49; // [rsp+D8h] [rbp-4A0h]
  __int64 *v50; // [rsp+E0h] [rbp-498h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v51; // [rsp+E8h] [rbp-490h]
  __int64 *v52; // [rsp+F0h] [rbp-488h]
  __int64 *v53; // [rsp+F8h] [rbp-480h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v54; // [rsp+100h] [rbp-478h]
  __int64 *v55; // [rsp+108h] [rbp-470h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v56; // [rsp+110h] [rbp-468h]
  __int64 *v57; // [rsp+118h] [rbp-460h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v58; // [rsp+120h] [rbp-458h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v59; // [rsp+128h] [rbp-450h]
  __int64 v60; // [rsp+130h] [rbp-448h] BYREF
  __int64 *v61; // [rsp+138h] [rbp-440h]
  __int64 *v62; // [rsp+140h] [rbp-438h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v63; // [rsp+148h] [rbp-430h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v64; // [rsp+150h] [rbp-428h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v65; // [rsp+158h] [rbp-420h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v66; // [rsp+160h] [rbp-418h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v67; // [rsp+168h] [rbp-410h]
  __int64 *v68; // [rsp+170h] [rbp-408h]
  __int64 *v69; // [rsp+178h] [rbp-400h]
  __int64 *v70; // [rsp+180h] [rbp-3F8h]
  __int64 v71; // [rsp+188h] [rbp-3F0h]
  __int64 v72[4]; // [rsp+190h] [rbp-3E8h] BYREF
  _BYTE v73[32]; // [rsp+1B0h] [rbp-3C8h] BYREF
  _BYTE v74[32]; // [rsp+1D0h] [rbp-3A8h] BYREF
  _BYTE v75[32]; // [rsp+1F0h] [rbp-388h] BYREF
  _BYTE v76[32]; // [rsp+210h] [rbp-368h] BYREF
  _BYTE v77[32]; // [rsp+230h] [rbp-348h] BYREF
  _BYTE v78[32]; // [rsp+250h] [rbp-328h] BYREF
  _BYTE v79[32]; // [rsp+270h] [rbp-308h] BYREF
  _BYTE v80[32]; // [rsp+290h] [rbp-2E8h] BYREF
  _BYTE v81[32]; // [rsp+2B0h] [rbp-2C8h] BYREF
  _BYTE v82[32]; // [rsp+2D0h] [rbp-2A8h] BYREF
  _BYTE v83[32]; // [rsp+2F0h] [rbp-288h] BYREF
  _BYTE v84[32]; // [rsp+310h] [rbp-268h] BYREF
  _BYTE v85[32]; // [rsp+330h] [rbp-248h] BYREF
  _BYTE v86[32]; // [rsp+350h] [rbp-228h] BYREF
  _BYTE v87[32]; // [rsp+370h] [rbp-208h] BYREF
  _BYTE v88[32]; // [rsp+390h] [rbp-1E8h] BYREF
  _BYTE v89[32]; // [rsp+3B0h] [rbp-1C8h] BYREF
  _BYTE v90[32]; // [rsp+3D0h] [rbp-1A8h] BYREF
  _BYTE v91[32]; // [rsp+3F0h] [rbp-188h] BYREF
  _BYTE v92[32]; // [rsp+410h] [rbp-168h] BYREF
  _BYTE v93[32]; // [rsp+430h] [rbp-148h] BYREF
  _BYTE v94[32]; // [rsp+450h] [rbp-128h] BYREF
  _BYTE v95[32]; // [rsp+470h] [rbp-108h] BYREF
  _BYTE v96[32]; // [rsp+490h] [rbp-E8h] BYREF
  _BYTE v97[32]; // [rsp+4B0h] [rbp-C8h] BYREF
  _BYTE v98[32]; // [rsp+4D0h] [rbp-A8h] BYREF
  _BYTE v99[32]; // [rsp+4F0h] [rbp-88h] BYREF
  _BYTE v100[32]; // [rsp+510h] [rbp-68h] BYREF
  _BYTE v101[32]; // [rsp+530h] [rbp-48h] BYREF
  _BYTE v102[40]; // [rsp+550h] [rbp-28h] BYREF

  v71 = -2;
  v28 = 0;
  if ( unknown_libname_263((__int64)a2) != 0 )
  {
    v60 = 0;
    v34 = 0;
    v32 = 0;
    if ( (unsigned __int8)sub_1802BD600((unsigned int)&unk_1804EE580, a1, (_DWORD)a2, a3, (__int64)&v32, (__int64)a5) != 0
      && v32 != 0 )
    {
      if ( (unsigned __int8)sub_1802BC710(v32, a2, a3) != 0 )
      {
        if ( (unsigned __int8)sub_1802BC890(v32, a2, a3, &v34) != 0
          && (unsigned __int8)sub_1802BC930(v32, a2, a3, &v60) != 0 )
        {
          v28 = 1;
        }
        else
        {
          *a5 = -939519987;
        }
      }
      else
      {
        *a5 = 18;
      }
      if ( v28 != 0 )
      {
        v28 = 0;
        sub_1802BCC40(v32, a2, a3, a4 + 70);
        sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
        if ( (unsigned __int8)sub_1802BC7F0(v32, a2, a3, v31) != 0
          && sub_180258E80((__int64)v31, "TEAM_EAT", 0) == -1
          && sub_180258E80((__int64)v31, "TEAM_LND", 0) == -1
          && sub_180258E80((__int64)v31, "TEAM", 0) == -1
          && (unsigned __int64)unknown_libname_263((__int64)v31) >= 2 )
        {
          sub_1802BC930(v32, a2, a3, a4 + 64);
          sub_1802583A0(
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72,
            0,
            2u);
          v5 = (const char *)sub_1802516D0(v72);
          *a4 = atoi(v5);
          if ( *a4 < 4u )
          {
            if ( *a4 == 3 )
            {
              if ( (unsigned __int64)unknown_libname_263((__int64)v31) >= 0xB )
              {
                v49 = (__int64 *)sub_1802583A0(
                                   (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v87,
                                   2u,
                                   2u);
                v15 = (const char *)sub_1802516D0(v49);
                a4[1] = atoi(v15);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v87);
                *((_DWORD *)a4 + 1) = 0;
                *((_DWORD *)a4 + 3) = 0;
                v65 = sub_1802583A0(
                        a2,
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73,
                        0,
                        3u);
                v51 = v65;
                v30 = sub_180243A50(v65, "AEA");
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73);
                if ( v30 )
                {
                  *((_DWORD *)a4 + 2) = 0;
                  *((_DWORD *)a4 + 4) = 0;
                }
                else
                {
                  v61 = (__int64 *)sub_1802583A0(
                                     (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74,
                                     4u,
                                     2u);
                  v16 = (const char *)sub_1802516D0(v61);
                  *((_DWORD *)a4 + 2) = atoi(v16);
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v74);
                  v53 = (__int64 *)sub_1802583A0(
                                     (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76,
                                     6u,
                                     2u);
                  v17 = (const char *)sub_1802516D0(v53);
                  *((_DWORD *)a4 + 4) = atoi(v17);
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v76);
                }
                sub_180249650(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a4 + 12),
                  (const char *)&unk_1803DE442);
                sub_180249650(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a4 + 28),
                  byte_1803DE443);
                v69 = (__int64 *)sub_1802583A0(
                                   (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78,
                                   8u,
                                   3u);
                v18 = (const char *)sub_1802516D0(v69);
                *((_DWORD *)a4 + 22) = atoi(v18);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v78);
                v19 = unknown_libname_263((__int64)v31);
                v38 = sub_1802583A0(
                        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82,
                        0xBu,
                        v19 - 11);
                v40 = v38;
                v42 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802BBA10(v80, v38);
                std::string::operator=(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a4 + 48),
                  v42);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v80);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v82);
                v28 = 1;
              }
            }
            else if ( *a4 == 2 )
            {
              if ( (unsigned __int64)unknown_libname_263((__int64)v31) >= 9 )
              {
                v44 = (__int64 *)sub_1802583A0(
                                   (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v84,
                                   2u,
                                   2u);
                v20 = (const char *)sub_1802516D0(v44);
                a4[1] = atoi(v20);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v84);
                *((_DWORD *)a4 + 1) = 0;
                *((_DWORD *)a4 + 3) = 0;
                v46 = sub_1802583A0(
                        a2,
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86,
                        0,
                        3u);
                v48 = v46;
                v29 = sub_180243A50(v46, "AEA");
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86);
                if ( v29 )
                {
                  *((_DWORD *)a4 + 2) = 0;
                  *((_DWORD *)a4 + 4) = 0;
                }
                else
                {
                  v50 = (__int64 *)sub_1802583A0(
                                     (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                     (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v88,
                                     4u,
                                     2u);
                  v21 = (const char *)sub_1802516D0(v50);
                  *((_DWORD *)a4 + 2) = atoi(v21);
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v88);
                  *((_DWORD *)a4 + 4) = *((_DWORD *)a4 + 2);
                }
                sub_180249650(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a4 + 12),
                  (const char *)&unk_1803DE446);
                sub_180249650(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a4 + 28),
                  byte_1803DE447);
                v52 = (__int64 *)sub_1802583A0(
                                   (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v90,
                                   6u,
                                   3u);
                v22 = (const char *)sub_1802516D0(v52);
                *((_DWORD *)a4 + 22) = atoi(v22);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v90);
                v23 = unknown_libname_263((__int64)v31);
                v54 = sub_1802583A0(
                        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v94,
                        9u,
                        v23 - 9);
                v56 = v54;
                v58 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802BBA10(v92, v54);
                std::string::operator=(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a4 + 48),
                  v58);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v94);
                v28 = 1;
              }
            }
            else if ( *a4 == 1 && (unsigned __int64)unknown_libname_263((__int64)v31) >= 7 )
            {
              v35 = (__int64 *)sub_1802583A0(
                                 (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96,
                                 2u,
                                 2u);
              v24 = (const char *)sub_1802516D0(v35);
              a4[1] = atoi(v24);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96);
              *((_DWORD *)a4 + 1) = 0;
              *((_DWORD *)a4 + 3) = 0;
              *((_DWORD *)a4 + 2) = 0;
              *((_DWORD *)a4 + 4) = 0;
              sub_180249650(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a4 + 12),
                (const char *)&unk_1803DE44A);
              sub_180249650(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a4 + 28),
                byte_1803DE44B);
              v62 = (__int64 *)sub_1802583A0(
                                 (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v98,
                                 4u,
                                 3u);
              v25 = (const char *)sub_1802516D0(v62);
              *((_DWORD *)a4 + 22) = atoi(v25);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v98);
              v26 = unknown_libname_263((__int64)v31);
              v64 = sub_1802583A0(
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102,
                      7u,
                      v26 - 7);
              v66 = v64;
              v36 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802BBA10(v100, v64);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a4 + 48),
                v36);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102);
              v28 = 1;
            }
          }
          else
          {
            v39 = (__int64 *)sub_1802583A0(
                               (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
                               2u,
                               2u);
            v6 = (const char *)sub_1802516D0(v39);
            a4[1] = atoi(v6);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95);
            v37 = (__int64 *)sub_1802583A0(
                               (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v75,
                               4u,
                               2u);
            v7 = (const char *)sub_1802516D0(v37);
            v33 = atoi(v7);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v75);
            if ( unknown_libname_263((__int64)v31) != 11 )
            {
              v68 = (__int64 *)sub_1802583A0(
                                 (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
                                 6u,
                                 3u);
              v8 = (const char *)sub_1802516D0(v68);
              *((_DWORD *)a4 + 1) = atoi(v8);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89);
              v70 = (__int64 *)sub_1802583A0(
                                 (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
                                 9u,
                                 3u);
              v9 = (const char *)sub_1802516D0(v70);
              *((_DWORD *)a4 + 2) = atoi(v9);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77);
              v55 = (__int64 *)sub_1802583A0(
                                 (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99,
                                 0xCu,
                                 3u);
              v10 = (const char *)sub_1802516D0(v55);
              *((_DWORD *)a4 + 3) = atoi(v10);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99);
              v41 = (__int64 *)sub_1802583A0(
                                 (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79,
                                 0xFu,
                                 3u);
              v11 = (const char *)sub_1802516D0(v41);
              *((_DWORD *)a4 + 4) = atoi(v11);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v79);
              v63 = sub_1802583A0(
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v91,
                      0x12u,
                      6u);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a4 + 12),
                v63);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v91);
              v43 = sub_1802583A0(
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81,
                      0x18u,
                      6u);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a4 + 28),
                v43);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v81);
              v57 = (__int64 *)sub_1802583A0(
                                 (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97,
                                 0x1Eu,
                                 2u);
              v12 = (const char *)sub_1802516D0(v57);
              *((_DWORD *)a4 + 34) = atoi(v12);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97);
              if ( (unsigned __int64)unknown_libname_263((__int64)v31) >= 0x1E )
              {
                sub_1802583A0(
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101,
                  0x20u,
                  1u);
                v45 = (__int64 *)sub_1802583A0(
                                   (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83,
                                   0x21u,
                                   3u);
                v13 = (const char *)sub_1802516D0(v45);
                *((_DWORD *)a4 + 22) = atoi(v13);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83);
                v14 = unknown_libname_263((__int64)v31);
                v67 = sub_1802583A0(
                        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85,
                        0x24u,
                        v14 - 31);
                v47 = v67;
                v59 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802BBA10(v93, v67);
                std::string::operator=(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a4 + 48),
                  v59);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101);
              }
            }
            v28 = 1;
          }
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v72);
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
      }
    }
  }
  return v28;
}
