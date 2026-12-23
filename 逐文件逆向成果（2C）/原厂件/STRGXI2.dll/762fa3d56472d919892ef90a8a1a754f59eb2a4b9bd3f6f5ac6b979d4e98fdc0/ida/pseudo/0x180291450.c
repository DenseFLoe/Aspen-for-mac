// Hidden C++ exception states: #wind=12
char __fastcall sub_180291450(void ***a1)
{
  __int64 v2; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v3; // rax
  __int64 v4; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v5; // rax
  char v6; // [rsp+20h] [rbp-218h] BYREF
  char v7; // [rsp+21h] [rbp-217h]
  __int64 v8; // [rsp+28h] [rbp-210h] BYREF
  __int64 i; // [rsp+30h] [rbp-208h] BYREF
  void **v10[3]; // [rsp+38h] [rbp-200h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+50h] [rbp-1E8h]
  _BYTE *v12; // [rsp+58h] [rbp-1E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+60h] [rbp-1D8h]
  __int64 v14; // [rsp+68h] [rbp-1D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+70h] [rbp-1C8h]
  char *v16; // [rsp+78h] [rbp-1C0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+80h] [rbp-1B8h]
  __int64 v18; // [rsp+88h] [rbp-1B0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+90h] [rbp-1A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+98h] [rbp-1A0h]
  __int64 v21[4]; // [rsp+A0h] [rbp-198h] BYREF
  _BYTE v22[32]; // [rsp+C0h] [rbp-178h] BYREF
  _BYTE v23[32]; // [rsp+E0h] [rbp-158h] BYREF
  _BYTE v24[32]; // [rsp+100h] [rbp-138h] BYREF
  _BYTE v25[8]; // [rsp+120h] [rbp-118h] BYREF
  _BYTE v26[8]; // [rsp+128h] [rbp-110h] BYREF
  __int64 v27; // [rsp+130h] [rbp-108h]
  _BYTE v28[8]; // [rsp+138h] [rbp-100h] BYREF
  _BYTE v29[8]; // [rsp+140h] [rbp-F8h] BYREF
  _BYTE v30[8]; // [rsp+148h] [rbp-F0h] BYREF
  _BYTE v31[32]; // [rsp+150h] [rbp-E8h] BYREF
  _BYTE v32[32]; // [rsp+170h] [rbp-C8h] BYREF
  _BYTE v33[32]; // [rsp+190h] [rbp-A8h] BYREF
  _BYTE v34[32]; // [rsp+1B0h] [rbp-88h] BYREF
  _BYTE v35[32]; // [rsp+1D0h] [rbp-68h] BYREF
  char v36; // [rsp+1F0h] [rbp-48h] BYREF
  _BYTE v37[40]; // [rsp+210h] [rbp-28h] BYREF

  v27 = -2;
  v6 = 0;
  sub_1802F8760(&v6);
  if ( v6 != 0 || byte_18054B063 != 0 )
    return 1;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
  if ( (unsigned __int8)sub_1802F8900(v21) != 0 && unknown_libname_263((__int64)v21) != 0 )
  {
    v2 = unknown_libname_263((__int64)v21);
    sub_18024A1B0(v21, v2 - 1);
    sub_180247F00((__int64)v10);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31, ".lic");
    sub_180256700((__int64 *)v10, (__int64)v31);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32, ".slf");
    sub_180256700((__int64 *)v10, (__int64)v32);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33, ".aealic");
    sub_180256700((__int64 *)v10, (__int64)v33);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33);
    sub_180251600(a1, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v8);
    while ( 1 )
    {
      v3 = sub_1802533C0(
             (__int64)a1,
             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v29);
      if ( !sub_18024A0F0(&v8, v3) )
        break;
      v16 = &v36;
      v4 = unknown_libname_178((__int64)&v8);
      v18 = sub_180243F70((__int64)v16, "LoadLicenseFiles, Lock Code:", v4);
      sub_1802E9DE0(v18);
      for ( i = *(_QWORD *)sub_1802515D0(
                             v10,
                             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v26);
            ;
            sub_180292E00(&i, v28, 0) )
      {
        v5 = sub_180253390(
               (__int64)v10,
               (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v30);
        if ( !sub_18024A0F0(&i, v5) )
          break;
        v17 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_178((__int64)&i);
        v19 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_178((__int64)&v8);
        v13 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50((__int64)v35, (__int64)v21, "lservrc_");
        v15 = v13;
        v11 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v34, v13, v19);
        v20 = v11;
        sub_180243D90((__int64)v24, v11, v17);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35);
        v12 = v37;
        v14 = sub_180243F70((__int64)v37, "LoadLicenseFiles, FullyQualifiedFileToLookFor:", (__int64)v24);
        sub_1802E9DE0(v14);
        sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
        if ( (unsigned __int8)sub_1802E7BC0(v24, v22) != 0 )
        {
          sub_18024AC10(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
          sub_18024AC40((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23, "\n");
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
          break;
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
      }
      sub_180292E00(&v8, v25, 0);
    }
    sub_180249010((__int64)v10);
  }
  sub_1802495B0(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFB0,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
  v7 = 1;
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
  return v7;
}
