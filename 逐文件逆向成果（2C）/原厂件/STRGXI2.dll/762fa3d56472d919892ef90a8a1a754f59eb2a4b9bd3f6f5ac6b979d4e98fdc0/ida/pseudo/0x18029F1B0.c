// Hidden C++ exception states: #wind=12
void __fastcall sub_18029F1B0(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v3; // rax
  const CHAR *v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 i; // [rsp+28h] [rbp-420h] BYREF
  int v12; // [rsp+30h] [rbp-418h]
  _BYTE v13[32]; // [rsp+38h] [rbp-410h] BYREF
  HANDLE hFindFile; // [rsp+58h] [rbp-3F0h]
  void **v15[3]; // [rsp+60h] [rbp-3E8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+78h] [rbp-3D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+80h] [rbp-3C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+88h] [rbp-3C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+90h] [rbp-3B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+98h] [rbp-3B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+A0h] [rbp-3A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+A8h] [rbp-3A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+B0h] [rbp-398h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+B8h] [rbp-390h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+C0h] [rbp-388h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+C8h] [rbp-380h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+D0h] [rbp-378h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+D8h] [rbp-370h]
  int v29; // [rsp+E0h] [rbp-368h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+E8h] [rbp-360h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+F0h] [rbp-358h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+F8h] [rbp-350h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+100h] [rbp-348h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+108h] [rbp-340h]
  __int64 v35; // [rsp+110h] [rbp-338h] BYREF
  _BYTE v36[8]; // [rsp+118h] [rbp-330h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+120h] [rbp-328h]
  __int64 v38; // [rsp+128h] [rbp-320h]
  _BYTE v39[8]; // [rsp+130h] [rbp-318h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+138h] [rbp-310h]
  __int64 v41; // [rsp+140h] [rbp-308h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+148h] [rbp-300h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+150h] [rbp-2F8h]
  __int64 v44; // [rsp+158h] [rbp-2F0h]
  _BYTE v45[32]; // [rsp+160h] [rbp-2E8h] BYREF
  _BYTE v46[32]; // [rsp+180h] [rbp-2C8h] BYREF
  __int64 v47[4]; // [rsp+1A0h] [rbp-2A8h] BYREF
  _BYTE v48[32]; // [rsp+1C0h] [rbp-288h] BYREF
  _BYTE v49[32]; // [rsp+1E0h] [rbp-268h] BYREF
  _BYTE v50[32]; // [rsp+200h] [rbp-248h] BYREF
  _BYTE v51[32]; // [rsp+220h] [rbp-228h] BYREF
  _BYTE v52[32]; // [rsp+240h] [rbp-208h] BYREF
  _BYTE v53[32]; // [rsp+260h] [rbp-1E8h] BYREF
  _BYTE v54[32]; // [rsp+280h] [rbp-1C8h] BYREF
  _BYTE v55[32]; // [rsp+2A0h] [rbp-1A8h] BYREF
  _BYTE v56[32]; // [rsp+2C0h] [rbp-188h] BYREF
  _BYTE v57[32]; // [rsp+2E0h] [rbp-168h] BYREF
  struct _WIN32_FIND_DATAA FindFileData; // [rsp+300h] [rbp-148h] BYREF

  v41 = -2;
  try
  {
    if ( unknown_libname_263((__int64)a1) != 0 )
    {
      v42 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
              "lservrc_");
      v12 = unknown_libname_263((__int64)v49);
      v2 = unknown_libname_263((__int64)a1);
      sub_18024A1B0(a1, v2 - 1);
      v44 = sub_180247F00((__int64)v15);
      v43 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
              ".lic");
      sub_180256700((__int64 *)v15, (__int64)v48);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48);
      v37 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
              ".slf");
      sub_180256700((__int64 *)v15, (__int64)v45);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45);
      v34 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
              ".aealic");
      sub_180256700((__int64 *)v15, (__int64)v46);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
      for ( i = *(_QWORD *)sub_1802515D0(
                             v15,
                             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v39);
            ;
            sub_180292E00(&i, &v35) )
      {
        v3 = sub_180253390(
               (__int64)v15,
               (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v36);
        if ( !sub_18024A0F0(&i, v3) )
          break;
        v26 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_178((__int64)&i);
        v33 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50((__int64)v55, (__int64)a1, "lservrc_");
        v18 = v33;
        v31 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v53, v33, "*");
        v20 = v31;
        v38 = sub_180243D90((__int64)v47, v31, v26);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55);
        hFindFile = (HANDLE)-1LL;
        v29 = 16;
        v4 = (const CHAR *)sub_1802516D0(v47);
        hFindFile = FindFirstFileA(v4, &FindFileData);
        if ( hFindFile != (HANDLE)-1LL )
        {
          v40 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
          sub_180249650(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
            FindFileData.cFileName);
          v5 = unknown_libname_263((__int64)v13);
          v30 = sub_1802583A0(
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
                  v12,
                  v5);
          std::string::operator=(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
            v30);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50);
          v22 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_178((__int64)&i);
          if ( sub_180243A50(v22, ".lic")
            || (v28 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_178((__int64)&i),
                sub_180243A50(v28, ".slf")) )
          {
            v6 = unknown_libname_263((__int64)v13);
            v24 = sub_1802583A0(
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
                    0,
                    v6 - 4);
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
              v24);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57);
          }
          v32 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_178((__int64)&i);
          if ( sub_180243A50(v32, ".aealic") )
          {
            v7 = unknown_libname_263((__int64)v13);
            v17 = sub_1802583A0(
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
                    0,
                    v7 - 7);
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
              v17);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51);
          }
          while ( 1 )
          {
            sub_180256880(a2, (__int64)v13);
            if ( !FindNextFileA(hFindFile, &FindFileData) )
              break;
            sub_180249650(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
              FindFileData.cFileName);
            v8 = unknown_libname_263((__int64)v13);
            v19 = sub_1802583A0(
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
                    v12,
                    v8);
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
              v19);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52);
            v21 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_178((__int64)&i);
            if ( sub_180243A50(v21, ".lic")
              || (v23 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_178((__int64)&i),
                  sub_180243A50(v23, ".slf")) )
            {
              v9 = unknown_libname_263((__int64)v13);
              v25 = sub_1802583A0(
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                      0,
                      v9 - 4);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
                v25);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54);
            }
            v27 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_178((__int64)&i);
            if ( sub_180243A50(v27, ".aealic") )
            {
              v10 = unknown_libname_263((__int64)v13);
              v16 = sub_1802583A0(
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56,
                      0,
                      v10 - 7);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
                v16);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56);
            }
          }
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
        }
        FindClose(hFindFile);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
      }
      sub_180249010((__int64)v15);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
    }
  }
  catch ( ... )
  {
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1);
}
