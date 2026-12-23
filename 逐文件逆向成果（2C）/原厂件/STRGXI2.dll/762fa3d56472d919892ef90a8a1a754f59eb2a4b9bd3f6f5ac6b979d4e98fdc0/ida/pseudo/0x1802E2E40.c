// Hidden C++ exception states: #wind=12
void __fastcall sub_1802E2E40(__int64 *a1)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *i; // [rsp+20h] [rbp-508h]
  int v2; // [rsp+28h] [rbp-500h]
  HANDLE hFindFile; // [rsp+50h] [rbp-4D8h]
  const CHAR *lpFileName; // [rsp+70h] [rbp-4B8h]
  void **v5; // [rsp+78h] [rbp-4B0h] BYREF
  void **v6; // [rsp+80h] [rbp-4A8h]
  __int64 v7; // [rsp+88h] [rbp-4A0h]
  unsigned __int64 v8; // [rsp+90h] [rbp-498h]
  unsigned __int64 v9; // [rsp+98h] [rbp-490h]
  _QWORD *v10; // [rsp+A0h] [rbp-488h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+A8h] [rbp-480h]
  unsigned __int64 v12; // [rsp+B0h] [rbp-478h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+B8h] [rbp-470h]
  void **v14; // [rsp+C0h] [rbp-468h]
  int v15; // [rsp+C8h] [rbp-460h]
  __int64 v16; // [rsp+D0h] [rbp-458h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+D8h] [rbp-450h]
  _QWORD v18[3]; // [rsp+E0h] [rbp-448h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+F8h] [rbp-430h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+100h] [rbp-428h]
  unsigned __int64 v21; // [rsp+108h] [rbp-420h]
  unsigned __int64 v22; // [rsp+110h] [rbp-418h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+118h] [rbp-410h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+120h] [rbp-408h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+128h] [rbp-400h]
  unsigned __int64 v26; // [rsp+130h] [rbp-3F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+138h] [rbp-3F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+140h] [rbp-3E8h]
  unsigned __int64 v29; // [rsp+148h] [rbp-3E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+150h] [rbp-3D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+158h] [rbp-3D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+160h] [rbp-3C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+168h] [rbp-3C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+170h] [rbp-3B8h]
  __int64 v35; // [rsp+178h] [rbp-3B0h]
  void **v36; // [rsp+180h] [rbp-3A8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+188h] [rbp-3A0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+190h] [rbp-398h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // [rsp+198h] [rbp-390h]
  __int64 v40; // [rsp+1A0h] [rbp-388h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v41; // [rsp+1A8h] [rbp-380h]
  __int64 v42; // [rsp+1B0h] [rbp-378h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+1C8h] [rbp-360h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v44; // [rsp+1D0h] [rbp-358h]
  __int64 v45; // [rsp+1D8h] [rbp-350h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+1E0h] [rbp-348h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // [rsp+1E8h] [rbp-340h]
  _BYTE v48[16]; // [rsp+1F0h] [rbp-338h] BYREF
  unsigned __int64 v49; // [rsp+200h] [rbp-328h]
  __int64 v50; // [rsp+208h] [rbp-320h]
  _QWORD v51[2]; // [rsp+210h] [rbp-318h] BYREF
  __int64 v52; // [rsp+220h] [rbp-308h]
  unsigned __int64 v53; // [rsp+228h] [rbp-300h]
  _QWORD v54[4]; // [rsp+230h] [rbp-2F8h] BYREF
  _BYTE v55[32]; // [rsp+250h] [rbp-2D8h] BYREF
  _BYTE v56[32]; // [rsp+270h] [rbp-2B8h] BYREF
  _BYTE v57[32]; // [rsp+290h] [rbp-298h] BYREF
  _BYTE v58[16]; // [rsp+2B0h] [rbp-278h] BYREF
  __int64 v59; // [rsp+2C0h] [rbp-268h]
  _BYTE v60[32]; // [rsp+2D0h] [rbp-258h] BYREF
  _BYTE v61[32]; // [rsp+2F0h] [rbp-238h] BYREF
  _BYTE v62[32]; // [rsp+310h] [rbp-218h] BYREF
  _BYTE v63[32]; // [rsp+330h] [rbp-1F8h] BYREF
  _BYTE v64[32]; // [rsp+350h] [rbp-1D8h] BYREF
  _BYTE v65[32]; // [rsp+370h] [rbp-1B8h] BYREF
  _BYTE v66[32]; // [rsp+390h] [rbp-198h] BYREF
  _BYTE v67[32]; // [rsp+3B0h] [rbp-178h] BYREF
  struct _WIN32_FIND_DATAA FindFileData; // [rsp+3D0h] [rbp-158h] BYREF

  v40 = -2;
  sub_1802E3C20(v51);
  try
  {
    v16 = v52;
    if ( v52 != 0 )
    {
      v44 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
              "lservrc_");
      v35 = v59;
      v2 = v59;
      v45 = v52;
      if ( v53 < 0x10 )
        v10 = v51;
      else
        v10 = (_QWORD *)v51[0];
      v5 = nullptr;
      v6 = nullptr;
      v7 = 0;
      v47 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
              ".lic");
      sub_180256700((__int64 *)&v5, (__int64)v55);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
        1,
        0);
      v43 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
              ".slf");
      sub_180256700((__int64 *)&v5, (__int64)v57);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
        1,
        0);
      v46 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56,
              ".aealic");
      sub_180256700((__int64 *)&v5, (__int64)v56);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56,
        1,
        0);
      v14 = v5;
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v37,
        v5,
        (const struct std::_Container_base0 *)&v5);
      for ( i = v37;
            ;
            i = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)i + 32) )
      {
        v36 = v6;
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v18,
          v6,
          (const struct std::_Container_base0 *)&v5);
        if ( i == (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18[0] )
          break;
        v28 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50((__int64)v65, (__int64)v51, "lservrc_");
        v18[2] = v28;
        v34 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v63, v28, "*");
        v30 = v34;
        v20 = i;
        v42 = sub_180243D90((__int64)v54, v34, i);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65,
          1,
          0);
        v15 = 16;
        if ( v54[3] < 0x10u )
          lpFileName = (const CHAR *)v54;
        else
          lpFileName = (const CHAR *)v54[0];
        hFindFile = FindFirstFileA(lpFileName, &FindFileData);
        if ( hFindFile != (HANDLE)-1LL )
        {
          v49 = 0;
          v50 = 0;
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
            0,
            0);
          if ( FindFileData.cFileName[0] != 0 )
            v9 = strlen(FindFileData.cFileName);
          else
            v9 = 0;
          std::string::assign(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
            FindFileData.cFileName,
            v9);
          v22 = v49;
          v38 = sub_1802583A0(
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60,
                  v2,
                  v49);
          std::string::operator=(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
            v38);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60,
            1,
            0);
          v24 = i;
          if ( (unsigned int)std::string::compare(i, ".lic") == 0
            || (v32 = i, (unsigned int)std::string::compare(i, ".slf") == 0) )
          {
            v26 = v49;
            v11 = sub_1802583A0(
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
                    0,
                    v49 - 4);
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
              v11);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
              1,
              0);
          }
          v17 = i;
          if ( (unsigned int)std::string::compare(i, ".aealic") == 0 )
          {
            v18[1] = v49;
            v19 = sub_1802583A0(
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61,
                    0,
                    v49 - 7);
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
              v19);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61,
              1,
              0);
          }
          while ( 1 )
          {
            sub_180256880(a1, (__int64)v48);
            if ( !FindNextFileA(hFindFile, &FindFileData) )
              break;
            if ( FindFileData.cFileName[0] != 0 )
              v8 = strlen(FindFileData.cFileName);
            else
              v8 = 0;
            std::string::assign(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
              FindFileData.cFileName,
              v8);
            v21 = v49;
            v23 = sub_1802583A0(
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
                    v2,
                    v49);
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
              v23);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
              1,
              0);
            v25 = i;
            if ( (unsigned int)std::string::compare(i, ".lic") == 0
              || (v27 = i, (unsigned int)std::string::compare(i, ".slf") == 0) )
            {
              v29 = v49;
              v31 = sub_1802583A0(
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
                      0,
                      v49 - 4);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
                v31);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
                1,
                0);
            }
            v33 = i;
            if ( (unsigned int)std::string::compare(i, ".aealic") == 0 )
            {
              v12 = v49;
              v13 = sub_1802583A0(
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66,
                      0,
                      v49 - 7);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
                v13);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66,
                1,
                0);
            }
          }
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
            1,
            0);
        }
        FindClose(hFindFile);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
          1,
          0);
        v39 = i;
        v41 = v39;
      }
      sub_180250C60((__int64 *)&v5);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
        1,
        0);
    }
  }
  catch ( ... )
  {
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51, 1, 0);
}
