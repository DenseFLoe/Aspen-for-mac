// Hidden C++ exception states: #wind=20 #try_helpers=1
__int64 __fastcall sub_18033F750(
        __int64 a1,
        __int64 a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        unsigned int a5)
{
  unsigned int v6; // eax
  char v7; // [rsp+30h] [rbp-518h] BYREF
  unsigned __int8 v8; // [rsp+31h] [rbp-517h]
  unsigned __int8 v9; // [rsp+32h] [rbp-516h]
  unsigned __int8 v10; // [rsp+33h] [rbp-515h]
  unsigned __int8 v11; // [rsp+34h] [rbp-514h]
  char v12; // [rsp+35h] [rbp-513h]
  unsigned __int8 v13; // [rsp+36h] [rbp-512h]
  char v14; // [rsp+37h] [rbp-511h]
  unsigned __int8 v15; // [rsp+39h] [rbp-50Fh]
  bool v16; // [rsp+3Ah] [rbp-50Eh]
  unsigned int v17; // [rsp+3Ch] [rbp-50Ch]
  __int64 v18; // [rsp+40h] [rbp-508h] BYREF
  BOOL v19; // [rsp+48h] [rbp-500h]
  unsigned int v20; // [rsp+4Ch] [rbp-4FCh]
  BOOL v21; // [rsp+50h] [rbp-4F8h]
  BOOL v22; // [rsp+54h] [rbp-4F4h]
  BOOL v23; // [rsp+58h] [rbp-4F0h]
  void **v24; // [rsp+60h] [rbp-4E8h] BYREF
  void **v25; // [rsp+68h] [rbp-4E0h]
  __int64 v26; // [rsp+70h] [rbp-4D8h]
  const char *v27; // [rsp+78h] [rbp-4D0h]
  char *String2; // [rsp+80h] [rbp-4C8h]
  char *String1; // [rsp+88h] [rbp-4C0h]
  const char *v30; // [rsp+90h] [rbp-4B8h]
  char *v31; // [rsp+98h] [rbp-4B0h]
  unsigned int v32; // [rsp+A0h] [rbp-4A8h]
  int v33; // [rsp+A4h] [rbp-4A4h]
  void *v34[3]; // [rsp+A8h] [rbp-4A0h] BYREF
  int v35[2]; // [rsp+C0h] [rbp-488h]
  int v36[2]; // [rsp+C8h] [rbp-480h]
  char *v37; // [rsp+D0h] [rbp-478h]
  __int64 v38; // [rsp+D8h] [rbp-470h]
  __int64 v39; // [rsp+E0h] [rbp-468h]
  void **v40; // [rsp+E8h] [rbp-460h]
  char *v41; // [rsp+F0h] [rbp-458h]
  __int64 v42; // [rsp+F8h] [rbp-450h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+100h] [rbp-448h]
  __int64 v44; // [rsp+108h] [rbp-440h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v45; // [rsp+110h] [rbp-438h]
  _BYTE *v46; // [rsp+118h] [rbp-430h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // [rsp+120h] [rbp-428h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v48; // [rsp+128h] [rbp-420h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v49; // [rsp+130h] [rbp-418h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v50; // [rsp+138h] [rbp-410h]
  int v51[2]; // [rsp+140h] [rbp-408h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v52; // [rsp+148h] [rbp-400h]
  int v53; // [rsp+150h] [rbp-3F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v54; // [rsp+158h] [rbp-3F0h]
  _BYTE *v55; // [rsp+160h] [rbp-3E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v56; // [rsp+168h] [rbp-3E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v57; // [rsp+170h] [rbp-3D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v58; // [rsp+178h] [rbp-3D0h]
  int v59[2]; // [rsp+180h] [rbp-3C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v60; // [rsp+188h] [rbp-3C0h]
  _BYTE *v61; // [rsp+190h] [rbp-3B8h]
  int v62[2]; // [rsp+198h] [rbp-3B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v63; // [rsp+1A0h] [rbp-3A8h]
  __int64 v64; // [rsp+1A8h] [rbp-3A0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v65; // [rsp+1B0h] [rbp-398h]
  __int64 v66; // [rsp+1B8h] [rbp-390h]
  int v67[2]; // [rsp+1C0h] [rbp-388h]
  __int64 v68; // [rsp+1C8h] [rbp-380h]
  __int64 v69; // [rsp+1D0h] [rbp-378h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v70; // [rsp+1D8h] [rbp-370h]
  const char *v71; // [rsp+1E0h] [rbp-368h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v72; // [rsp+1E8h] [rbp-360h]
  __int64 v73; // [rsp+1F0h] [rbp-358h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v74; // [rsp+1F8h] [rbp-350h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v75; // [rsp+208h] [rbp-340h]
  char *v76; // [rsp+210h] [rbp-338h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v77; // [rsp+218h] [rbp-330h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v78; // [rsp+220h] [rbp-328h]
  __int64 v79; // [rsp+228h] [rbp-320h]
  int v80[4]; // [rsp+230h] [rbp-318h] BYREF
  char v81; // [rsp+240h] [rbp-308h] BYREF
  char v82; // [rsp+260h] [rbp-2E8h] BYREF
  char v83; // [rsp+280h] [rbp-2C8h] BYREF
  char v84; // [rsp+2A0h] [rbp-2A8h] BYREF
  _BYTE v85[32]; // [rsp+2C0h] [rbp-288h] BYREF
  char v86; // [rsp+2E0h] [rbp-268h] BYREF
  char v87; // [rsp+300h] [rbp-248h] BYREF
  _BYTE v88[32]; // [rsp+320h] [rbp-228h] BYREF
  _BYTE v89[16]; // [rsp+340h] [rbp-208h] BYREF
  __int64 v90; // [rsp+350h] [rbp-1F8h]
  __int64 v91; // [rsp+358h] [rbp-1F0h]
  _QWORD v92[4]; // [rsp+360h] [rbp-1E8h] BYREF
  _BYTE v93[36]; // [rsp+380h] [rbp-1C8h] BYREF
  unsigned int v94; // [rsp+3A4h] [rbp-1A4h]
  _BYTE v95[40]; // [rsp+3A8h] [rbp-1A0h] BYREF
  _BYTE v96[32]; // [rsp+3D0h] [rbp-178h] BYREF
  _BYTE v97[32]; // [rsp+3F0h] [rbp-158h] BYREF
  _BYTE v98[64]; // [rsp+410h] [rbp-138h] BYREF
  _BYTE v99[32]; // [rsp+450h] [rbp-F8h] BYREF
  _BYTE v100[40]; // [rsp+470h] [rbp-D8h] BYREF
  _BYTE v101[40]; // [rsp+498h] [rbp-B0h] BYREF
  _BYTE v102[32]; // [rsp+4C0h] [rbp-88h] BYREF
  _BYTE v103[80]; // [rsp+4E0h] [rbp-68h] BYREF

  v69 = -2;
  unknown_libname_832((__int64)&v7);
  v90 = 0;
  v91 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89, 0, 0);
  v14 = sub_180307150(
          (__int64)&v7,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
          nullptr);
  v53 = v14;
  v24 = nullptr;
  v25 = nullptr;
  v26 = 0;
  v70 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99,
          "Software\\Aspentech\\SLM\\Configuration\\Servers");
  v79 = sub_1802F3BC0(
          (__int64)v98,
          -2147483646,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v99, 1, 0);
  sub_1802F4CB0((__int64)v98, (__int64 *)&v24);
  v23 = v24 == v25;
  if ( v24 == v25 )
  {
    v10 = 0;
    sub_1802F3DE0((__int64)v98);
    sub_180250C60((__int64 *)&v24);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89, 1, 0);
    sub_1802FEDF0();
    return v10;
  }
  else
  {
    v27 = (const char *)v24;
    if ( (unsigned __int64)v24[3] < 0x10 )
    {
      v30 = v27;
    }
    else
    {
      v30 = v71;
      v30 = *(const char **)v27;
    }
    v78 = sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92, v30);
    v17 = 0;
    v74 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93);
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95);
    sub_180341E00(&qword_18054F020, v34, v92);
    v39 = *(_QWORD *)&qword_18054F020;
    sub_18033F350(&v64, *(__int64 *)&qword_18054F020);
    v16 = sub_18033F610(v34, &v64);
    v19 = !v16;
    if ( v16 )
    {
      v66 = sub_180341160(a1, v100, v92);
      v68 = v66;
      sub_18033F5A0((__int64)v93, v66);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v101,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v100,
        1,
        0);
      v77 = sub_180247840(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92);
      sub_18033F380((__int64)v103, (__int64)v93);
      v61 = v102;
      v41 = sub_18033EA50(
              (__int64)&qword_18054F020,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v102);
      v34[1] = v41;
      sub_18033EF10((__int64 **)&qword_18054F020, (__int64)v80, 0, (__int64 *)v41 + 4, v41);
      sub_18033F4E0((__int64)v102);
    }
    else
    {
      v37 = (char *)v34[0] + 32;
      sub_18033F5A0((__int64)v93, (__int64)v34[0] + 64);
    }
    if ( v93[32] != 0 )
    {
      v12 = sub_180341580(a1, a3, v95);
      if ( v12 != 0 )
      {
        v75 = sub_1802E4B90((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97);
        v72 = sub_1802E2460((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96);
        sub_18030F880((__int64)&v7, (__int64)v92, nullptr);
        v55 = v85;
        v65 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v83;
        v57 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v82;
        v63 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v86;
        v43 = sub_180247840(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v85,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97);
        v49 = v43;
        v45 = sub_180247840(
                v65,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96);
        *(_QWORD *)v59 = v45;
        v47 = sub_180247840(v57, a4);
        *(_QWORD *)v51 = v47;
        *(_QWORD *)v67 = sub_180247840(v63, a3);
        v6 = sub_180340850(a1, v67[0], v51[0], v59[0], v49);
        v32 = v6;
        v20 = v6;
        if ( v6 < v94 && a5 <= v94 )
        {
          v34[2] = v24;
          std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
            (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v18,
            v24,
            (const struct std::_Container_base0 *)&v24);
          while ( 1 )
          {
            v40 = v25;
            std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
              (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v42,
              v25,
              (const struct std::_Container_base0 *)&v24);
            v22 = v18 == v42;
            v21 = v18 != v42;
            if ( v18 == v42 )
              break;
            if ( v92[3] < 0x10u )
              String2 = (char *)v92;
            else
              String2 = (char *)v92[0];
            v31 = (char *)v18;
            if ( *(_QWORD *)(v18 + 24) < 0x10u )
            {
              String1 = v31;
            }
            else
            {
              String1 = v76;
              String1 = *(char **)v31;
            }
            if ( stricmp(String1, String2) != 0 )
            {
              v44 = v18;
              sub_18030F880((__int64)&v7, v18, nullptr);
              v46 = v88;
              v50 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v87;
              v54 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v84;
              v58 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v81;
              v48 = sub_180247840(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v88,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97);
              v60 = v48;
              v52 = sub_180247840(
                      v50,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96);
              *(_QWORD *)v62 = v52;
              v56 = sub_180247840(v54, a4);
              *(_QWORD *)v35 = v56;
              *(_QWORD *)v36 = sub_180247840(v58, a3);
              v33 = sub_180340850(a1, v36[0], v35[0], v62[0], v60);
              v17 += v33;
            }
            v38 = v18;
            v18 += 32;
            v73 = v38;
          }
          sub_18030F880((__int64)&v7, (__int64)v89, nullptr);
          v17 += v20;
          if ( v17 < v94 )
          {
            v13 = 0;
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
              1,
              0);
            sub_1802F3DE0((__int64)v98);
            sub_180250C60((__int64 *)&v24);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
              1,
              0);
            sub_1802FEDF0();
            return v13;
          }
          else
          {
            v11 = 1;
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
              1,
              0);
            sub_1802F3DE0((__int64)v98);
            sub_180250C60((__int64 *)&v24);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
              1,
              0);
            sub_1802FEDF0();
            return v11;
          }
        }
        else
        {
          v9 = 1;
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v96,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
            1,
            0);
          sub_1802F3DE0((__int64)v98);
          sub_180250C60((__int64 *)&v24);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
            1,
            0);
          sub_1802FEDF0();
          return v9;
        }
      }
      else
      {
        v15 = 0;
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
          1,
          0);
        sub_1802F3DE0((__int64)v98);
        sub_180250C60((__int64 *)&v24);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
          1,
          0);
        sub_1802FEDF0();
        return v15;
      }
    }
    else
    {
      v8 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v95,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v93,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92,
        1,
        0);
      sub_1802F3DE0((__int64)v98);
      sub_180250C60((__int64 *)&v24);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v89,
        1,
        0);
      sub_1802FEDF0();
      return v8;
    }
  }
}
