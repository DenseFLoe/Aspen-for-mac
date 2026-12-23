// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802682E0(__int64 a1, __int64 *a2)
{
  void *v2; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v3; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  const char *v5; // rax
  const char *v6; // rax
  char v8; // [rsp+20h] [rbp-1B8h] BYREF
  char v9; // [rsp+21h] [rbp-1B7h]
  unsigned __int8 v10; // [rsp+22h] [rbp-1B6h]
  __int64 v11; // [rsp+28h] [rbp-1B0h] BYREF
  char *v12; // [rsp+30h] [rbp-1A8h]
  __int64 v13; // [rsp+38h] [rbp-1A0h]
  _BYTE *v14; // [rsp+40h] [rbp-198h]
  _BYTE *v15; // [rsp+48h] [rbp-190h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+50h] [rbp-188h]
  _BYTE *v17; // [rsp+58h] [rbp-180h]
  _BYTE *v18; // [rsp+60h] [rbp-178h]
  _BYTE *v19; // [rsp+68h] [rbp-170h]
  __int64 v20; // [rsp+70h] [rbp-168h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+78h] [rbp-160h]
  __int64 v22; // [rsp+80h] [rbp-158h]
  __int64 v23; // [rsp+88h] [rbp-150h]
  _BYTE *v24; // [rsp+90h] [rbp-148h]
  char *String2; // [rsp+98h] [rbp-140h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+A8h] [rbp-130h]
  __int64 v28[4]; // [rsp+B0h] [rbp-128h] BYREF
  __int64 v29[5]; // [rsp+D0h] [rbp-108h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-E0h] BYREF
  _BYTE v31[8]; // [rsp+100h] [rbp-D8h] BYREF
  _BYTE v32[32]; // [rsp+108h] [rbp-D0h] BYREF
  _BYTE v33[32]; // [rsp+128h] [rbp-B0h] BYREF
  _BYTE v34[32]; // [rsp+148h] [rbp-90h] BYREF
  _BYTE v35[32]; // [rsp+168h] [rbp-70h] BYREF
  _BYTE v36[32]; // [rsp+188h] [rbp-50h] BYREF
  _BYTE v37[48]; // [rsp+1A8h] [rbp-30h] BYREF

  v29[4] = -2;
  v18 = v34;
  v21 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
          "SLMLOG: Entering InConfiguredServerList()");
  sub_1802E9DE0(v21);
  v15 = v32;
  v23 = sub_180243F70((__int64)v32, "SLMLOG: myConfigServers:server=", (__int64)a2);
  sub_1802E9DE0(v23);
  if ( sub_1802580A0((_QWORD *)(a1 + 888)) == 0 )
  {
    v17 = v36;
    v27 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
            "SLMLOG: myConfigServers.size() == 0");
    sub_1802E9DE0(v27);
    v2 = sub_18024BB90();
    sub_180294F30(v2, a1 + 888);
  }
  v9 = 0;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
  sub_180251630(
    (void ***)(a1 + 888),
    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v11);
  while ( 1 )
  {
    v3 = sub_1802533F0(
           a1 + 888,
           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v31);
    if ( !sub_18024A130(&v11, v3) )
      break;
    v20 = sub_18024A510((__int64)&v11);
    v4 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_183(v20);
    sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, v4);
    unknown_libname_832(&v8);
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
    sub_180307EA0(&v8, v28, v29);
    v24 = v33;
    v22 = sub_180243F70((__int64)v33, "SLMLOG: myConfigServers:configuredServer=", (__int64)v28);
    sub_1802E9DE0(v22);
    String2 = (char *)sub_1802516D0(v28);
    v5 = (const char *)sub_1802516D0(a2);
    if ( stricmp(v5, String2) == 0
      || (v12 = (char *)sub_1802516D0(v29), v6 = (const char *)sub_1802516D0(a2), stricmp(v6, v12) != 0) )
    {
      v19 = v35;
      v13 = sub_180243F70((__int64)v35, "SLMLOG: myConfigServers:found:", (__int64)v28);
      sub_1802E9DE0(v13);
      v9 = 1;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
      sub_1802FEDF0(&v8);
      break;
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
    sub_1802FEDF0(&v8);
    sub_18024AAD0(&v11, &v30);
  }
  v14 = v37;
  v16 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
          "SLMLOG: Exiting InConfiguredServerList()");
  sub_1802E9DE0(v16);
  v10 = v9;
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
  return v10;
}
