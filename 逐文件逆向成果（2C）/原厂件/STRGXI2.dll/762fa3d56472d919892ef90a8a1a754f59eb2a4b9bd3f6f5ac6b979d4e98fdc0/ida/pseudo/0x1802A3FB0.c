// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802A3FB0(__int64 a1, __int64 *a2)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v3; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v4; // rax
  __int64 result; // rax
  char v6; // [rsp+20h] [rbp-278h] BYREF
  char v7; // [rsp+21h] [rbp-277h]
  unsigned int v10; // [rsp+24h] [rbp-274h]
  __int64 v11; // [rsp+28h] [rbp-270h] BYREF
  __int64 v12; // [rsp+38h] [rbp-260h] BYREF
  void **v13[3]; // [rsp+40h] [rbp-258h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+58h] [rbp-240h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v15; // [rsp+60h] [rbp-238h]
  std::vector<void *, class std::allocator<void *>> *v16; // [rsp+68h] [rbp-230h]
  _BYTE *v17; // [rsp+70h] [rbp-228h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+78h] [rbp-220h]
  __int64 *v19; // [rsp+80h] [rbp-218h]
  __int64 v20; // [rsp+88h] [rbp-210h]
  _BYTE *v21; // [rsp+90h] [rbp-208h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+98h] [rbp-200h]
  __int64 v23; // [rsp+A0h] [rbp-1F8h]
  __int64 v24; // [rsp+A8h] [rbp-1F0h]
  _BYTE *v25; // [rsp+B0h] [rbp-1E8h]
  __int64 v26; // [rsp+B8h] [rbp-1E0h]
  _BYTE *v27; // [rsp+C0h] [rbp-1D8h]
  __int64 *v28; // [rsp+C8h] [rbp-1D0h]
  _BYTE *v29; // [rsp+D0h] [rbp-1C8h]
  _BYTE *v30; // [rsp+D8h] [rbp-1C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+E0h] [rbp-1B8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+E8h] [rbp-1B0h]
  std::vector<void *, class std::allocator<void *>> *v33; // [rsp+F0h] [rbp-1A8h]
  _BYTE v34[32]; // [rsp+F8h] [rbp-1A0h] BYREF
  _BYTE v35[32]; // [rsp+118h] [rbp-180h] BYREF
  __int64 v36; // [rsp+138h] [rbp-160h]
  __int64 v37[4]; // [rsp+140h] [rbp-158h] BYREF
  __int64 v38; // [rsp+160h] [rbp-138h] BYREF
  _BYTE v39[8]; // [rsp+168h] [rbp-130h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+170h] [rbp-128h]
  __int64 v41; // [rsp+178h] [rbp-120h]
  _BYTE v42[8]; // [rsp+180h] [rbp-118h] BYREF
  __int64 v43; // [rsp+188h] [rbp-110h] BYREF
  _BYTE v44[8]; // [rsp+190h] [rbp-108h] BYREF
  _BYTE v45[8]; // [rsp+198h] [rbp-100h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+1A0h] [rbp-F8h]
  __int64 v47; // [rsp+1A8h] [rbp-F0h]
  _BYTE v48[24]; // [rsp+1B0h] [rbp-E8h] BYREF
  _BYTE v49[32]; // [rsp+1C8h] [rbp-D0h] BYREF
  _BYTE v50[32]; // [rsp+1E8h] [rbp-B0h] BYREF
  _BYTE v51[32]; // [rsp+208h] [rbp-90h] BYREF
  _BYTE v52[32]; // [rsp+228h] [rbp-70h] BYREF
  _BYTE v53[32]; // [rsp+248h] [rbp-50h] BYREF
  _BYTE v54[48]; // [rsp+268h] [rbp-30h] BYREF

  v47 = -2;
  v27 = v53;
  v18 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
          "SLMLog:entering GetCommutedLicenses");
  sub_1802E9DE0(v18);
  v10 = 0x80070057;
  try
  {
    if ( a2 != nullptr && byte_1804EE274 != 0 )
    {
      v10 = 1;
      v41 = sub_180247DE0((__int64)v13);
      v36 = unknown_libname_832(&v6);
      v7 = sub_180305CE0(&v6, v13);
      if ( v7 != 0 && unknown_libname_283(v13) != 0 )
      {
        v46 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35);
        v33 = (std::vector<void *, class std::allocator<void *>> *)v48;
        v16 = std::vector<void *>::vector<void *>(
                (std::vector<void *, class std::allocator<void *>> *)v48,
                (const std::vector<void *, class std::allocator<void *>> *)v13);
        sub_180332A90(v16, v35);
        v17 = v51;
        v26 = sub_180243F70((__int64)v51, "SLMLog:GetCommutedLicenses:", (__int64)v35);
        sub_1802E9DE0(v26);
        v20 = sub_1802DC840(v35);
        *a2 = v20;
        v30 = v49;
        v22 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
                "SLMLog:refresh theCachedCommutedBuckets");
        sub_1802E9DE0(v22);
        v37[3] = sub_180247F00((__int64)v37);
        sub_180251570(
          v13,
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v11);
        while ( 1 )
        {
          v2 = sub_180253330(
                 (__int64)v13,
                 (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v45);
          if ( !sub_18024A070(&v11, v2) )
            break;
          v28 = (__int64 *)sub_18024A4D0((__int64)&v11);
          v24 = *v28;
          v40 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34);
          v32 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024BA90(v24);
          sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34, v32);
          sub_180256880(v37, (__int64)v34);
          unknown_libname_148(&v12);
          v15 = sub_180253390(
                  (__int64)qword_1804EDFF0,
                  (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v44);
          v3 = sub_1802515D0(
                 (void ***)qword_1804EDFF0,
                 (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v42);
          v19 = sub_180246340(&v38, *(_QWORD *)v3, *(_QWORD *)v15, v34);
          v12 = *v19;
          v21 = v50;
          v23 = sub_180243F70((__int64)v50, "SLMLOG:Commuted bucket:", (__int64)v34);
          sub_1802E9DE0(v23);
          v4 = sub_180253390(
                 (__int64)qword_1804EDFF0,
                 (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v39);
          if ( sub_180249E10(&v12, v4) )
            sub_180256880(qword_1804EDFF0, (__int64)v34);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34);
          sub_18024A9F0(&v11, &v43);
        }
        sub_180249010((__int64)v37);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35);
      }
      v10 = 0;
      sub_1802FEDF0(&v6);
      std::vector<void *>::~vector<void *>((std::vector<void *, class std::allocator<void *>> *)v13);
    }
    v25 = v52;
    v14 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
            "SLMLog:exiting GetCommutedLicenses");
    sub_1802E9DE0(v14);
    result = v10;
  }
  catch ( ... )
  {
    v29 = v54;
    v31 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
            "SLMLog:Error: GetCommutedLicenses Exception");
    sub_1802E9DE0(v31);
    return v10;
  }
  return result;
}
