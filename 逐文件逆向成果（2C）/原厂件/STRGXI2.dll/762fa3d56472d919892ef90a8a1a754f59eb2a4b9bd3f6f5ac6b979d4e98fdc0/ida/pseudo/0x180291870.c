// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_180291870(void ***a1)
{
  __int64 v1; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  __int64 v3; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v4; // rax
  __int64 v6; // [rsp+28h] [rbp-2D0h] BYREF
  __int64 i; // [rsp+30h] [rbp-2C8h] BYREF
  void **v8[3]; // [rsp+38h] [rbp-2C0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+50h] [rbp-2A8h]
  _BYTE *v10; // [rsp+58h] [rbp-2A0h]
  _BYTE *v11; // [rsp+60h] [rbp-298h]
  __int64 v12; // [rsp+68h] [rbp-290h]
  char *v13; // [rsp+70h] [rbp-288h]
  _BYTE *v14; // [rsp+78h] [rbp-280h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+80h] [rbp-278h]
  __int64 v16; // [rsp+88h] [rbp-270h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+90h] [rbp-268h]
  _BYTE *v18; // [rsp+98h] [rbp-260h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+A0h] [rbp-258h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+A8h] [rbp-250h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+B0h] [rbp-248h]
  _BYTE *v22; // [rsp+B8h] [rbp-240h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+C0h] [rbp-238h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+C8h] [rbp-230h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+D0h] [rbp-228h]
  __int64 v26; // [rsp+D8h] [rbp-220h]
  __int64 v27[4]; // [rsp+E0h] [rbp-218h] BYREF
  _BYTE v28[32]; // [rsp+100h] [rbp-1F8h] BYREF
  _BYTE v29[32]; // [rsp+120h] [rbp-1D8h] BYREF
  _BYTE v30[32]; // [rsp+140h] [rbp-1B8h] BYREF
  __int64 v31; // [rsp+160h] [rbp-198h]
  _BYTE v32[8]; // [rsp+168h] [rbp-190h] BYREF
  _BYTE v33[8]; // [rsp+170h] [rbp-188h] BYREF
  _BYTE v34[8]; // [rsp+178h] [rbp-180h] BYREF
  _BYTE v35[8]; // [rsp+180h] [rbp-178h] BYREF
  _BYTE v36[8]; // [rsp+188h] [rbp-170h] BYREF
  _BYTE v37[32]; // [rsp+190h] [rbp-168h] BYREF
  _BYTE v38[32]; // [rsp+1B0h] [rbp-148h] BYREF
  _BYTE v39[32]; // [rsp+1D0h] [rbp-128h] BYREF
  _BYTE v40[32]; // [rsp+1F0h] [rbp-108h] BYREF
  _BYTE v41[32]; // [rsp+210h] [rbp-E8h] BYREF
  _BYTE v42[32]; // [rsp+230h] [rbp-C8h] BYREF
  _BYTE v43[32]; // [rsp+250h] [rbp-A8h] BYREF
  _BYTE v44[32]; // [rsp+270h] [rbp-88h] BYREF
  _BYTE v45[32]; // [rsp+290h] [rbp-68h] BYREF
  char v46; // [rsp+2B0h] [rbp-48h] BYREF
  _BYTE v47[40]; // [rsp+2D0h] [rbp-28h] BYREF

  v31 = -2;
  v22 = v42;
  v24 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
          "SLMLog:Entering LoadOverRideLicenseFiles");
  sub_1802E9DE0(v24);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
    (const char *)&unk_1803D8666);
  sub_1802E3C20(v27);
  if ( unknown_libname_263((__int64)v27) != 0 )
  {
    v1 = unknown_libname_263((__int64)v27);
    sub_18024A1B0(v27, v1 - 1);
    v11 = v44;
    v21 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
            "SLMLog:OverRideLicenseFiles found");
    sub_1802E9DE0(v21);
    sub_180247F00((__int64)v8);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38, ".lic");
    sub_180256700((__int64 *)v8, (__int64)v38);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39, ".slf");
    sub_180256700((__int64 *)v8, (__int64)v39);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37, ".aealic");
    sub_180256700((__int64 *)v8, (__int64)v37);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37);
    sub_180251600(a1, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v6);
    while ( 1 )
    {
      v2 = sub_1802533C0(
             (__int64)a1,
             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v35);
      if ( !sub_18024A0F0(&v6, v2) )
        break;
      v13 = &v46;
      v3 = unknown_libname_178((__int64)&v6);
      v26 = sub_180243F70((__int64)v13, "LoadLicenseFiles, Lock Code:", v3);
      sub_1802E9DE0(v26);
      for ( i = *(_QWORD *)sub_1802515D0(
                             v8,
                             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v32);
            ;
            sub_180292E00(&i, v34, 0) )
      {
        v4 = sub_180253390(
               (__int64)v8,
               (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v36);
        if ( !sub_18024A0F0(&i, v4) )
          break;
        v19 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_178((__int64)&i);
        v23 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_178((__int64)&v6);
        v15 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50((__int64)v41, (__int64)v27, "lservrc_");
        v17 = v15;
        v9 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                                     (__int64)v40,
                                                                                                     v15,
                                                                                                     v23);
        v25 = v9;
        sub_180243D90((__int64)v29, v9, v19);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41);
        v10 = v43;
        v12 = sub_180243F70((__int64)v43, "LoadLicenseFiles, FullyQualifiedFileToLookFor:", (__int64)v29);
        sub_1802E9DE0(v12);
        sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
        if ( (unsigned __int8)sub_1802E7BC0(v29, v30) != 0 )
        {
          sub_18024AC10(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
          sub_18024AC40((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, "\n");
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
          break;
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
      }
      sub_180292E00(&v6, v33, 0);
    }
    v14 = v45;
    v16 = sub_180243F70((__int64)v45, "SLMLog:OverRideLicenseFile content:", (__int64)v28);
    sub_1802E9DE0(v16);
    sub_180249010((__int64)v8);
  }
  v18 = v47;
  v20 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
          "SLMLog:Exit LoadOverRideLicenseFiles");
  sub_1802E9DE0(v20);
  sub_1802495B0(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFD0,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
  return 1;
}
