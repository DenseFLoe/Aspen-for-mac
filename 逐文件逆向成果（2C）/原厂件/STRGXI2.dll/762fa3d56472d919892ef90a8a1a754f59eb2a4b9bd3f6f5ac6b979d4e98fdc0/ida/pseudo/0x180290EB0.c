// Hidden C++ exception states: #wind=6 #try_helpers=1
char __fastcall sub_180290EB0(_BYTE *a1)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  char v3; // [rsp+20h] [rbp-258h]
  char v4; // [rsp+21h] [rbp-257h] BYREF
  char v5; // [rsp+22h] [rbp-256h] BYREF
  char v6; // [rsp+23h] [rbp-255h]
  __int64 v8; // [rsp+28h] [rbp-250h] BYREF
  _QWORD v9[4]; // [rsp+30h] [rbp-248h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+50h] [rbp-228h]
  _BYTE *v11; // [rsp+58h] [rbp-220h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+60h] [rbp-218h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+68h] [rbp-210h]
  __int64 v14; // [rsp+70h] [rbp-208h]
  _BYTE *v15; // [rsp+78h] [rbp-200h]
  _BYTE *v16; // [rsp+80h] [rbp-1F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+88h] [rbp-1F0h]
  _BYTE *v18; // [rsp+90h] [rbp-1E8h]
  _BYTE *v19; // [rsp+98h] [rbp-1E0h]
  __int64 *v20; // [rsp+A0h] [rbp-1D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+A8h] [rbp-1D0h]
  __int64 v22; // [rsp+B0h] [rbp-1C8h]
  _BYTE *v23; // [rsp+B8h] [rbp-1C0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+C0h] [rbp-1B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+C8h] [rbp-1B0h]
  void **v26[3]; // [rsp+D0h] [rbp-1A8h] BYREF
  _BYTE v27[32]; // [rsp+E8h] [rbp-190h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+108h] [rbp-170h]
  __int64 v29; // [rsp+110h] [rbp-168h]
  __int64 v30; // [rsp+118h] [rbp-160h]
  _BYTE v31[32]; // [rsp+120h] [rbp-158h] BYREF
  _BYTE v32[8]; // [rsp+140h] [rbp-138h] BYREF
  __int64 v33; // [rsp+148h] [rbp-130h]
  __int64 v34[4]; // [rsp+150h] [rbp-128h] BYREF
  _QWORD v35[3]; // [rsp+170h] [rbp-108h] BYREF
  _BYTE v36[32]; // [rsp+188h] [rbp-F0h] BYREF
  _BYTE v37[32]; // [rsp+1A8h] [rbp-D0h] BYREF
  _BYTE v38[32]; // [rsp+1C8h] [rbp-B0h] BYREF
  _BYTE v39[32]; // [rsp+1E8h] [rbp-90h] BYREF
  _BYTE v40[32]; // [rsp+208h] [rbp-70h] BYREF
  _BYTE v41[32]; // [rsp+228h] [rbp-50h] BYREF
  _BYTE v42[48]; // [rsp+248h] [rbp-30h] BYREF

  v33 = -2;
  v19 = v36;
  v25 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
          "SLMLOG: Entering DoesLocalLicenseExistEx");
  sub_1802E9DE0(v25);
  v3 = 0;
  v5 = 0;
  sub_1802F8760(&v5);
  if ( v5 != 0 || byte_18054B063 != 0 )
    return 0;
  v34[3] = unknown_libname_832(&v4);
  v28 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
  sub_180307150(&v4, v31, 0);
  v29 = sub_180247DE0((__int64)v26);
  if ( byte_1804ED1D0 != 0 )
  {
    if ( sub_180258080(qword_1804EDFF0) != 0 )
    {
      v18 = v37;
      v10 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
              "SLMLOG:DoesLocalLicenseExistEx: theCachedCommutedBuckets: found commuted license bHasStandaloneLic is true");
      sub_1802E9DE0(v10);
      v3 = 1;
      *a1 = 1;
    }
  }
  else
  {
    byte_1804ED1D0 = 1;
    v6 = sub_180305CE0(&v4, v26);
    if ( v6 != 0 && unknown_libname_283(v26) != 0 )
    {
      v3 = 1;
      *a1 = 1;
      v23 = v41;
      v12 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
              "SLMLOG:DoesLocalLicenseExistEx: found commuted license bHasStandaloneLic is true");
      sub_1802E9DE0(v12);
      v30 = sub_180247F00((__int64)v34);
      sub_180251570(v26, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v8);
      while ( 1 )
      {
        v2 = sub_180253330(
               (__int64)v26,
               (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v32);
        if ( !sub_18024A070(&v8, v2) )
          break;
        v20 = (__int64 *)sub_18024A4D0((__int64)&v8);
        v14 = *v20;
        v35[2] = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
        v24 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024BA90(v14);
        sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, v24);
        sub_180256880(v34, (__int64)v27);
        v16 = v39;
        v22 = sub_180243F70((__int64)v39, "SLMLOG:Commuted bucket:", (__int64)v27);
        sub_1802E9DE0(v22);
        sub_180256880(qword_1804EDFF0, (__int64)v27);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
        sub_18024A9F0(&v8, v35);
      }
      sub_180249010((__int64)v34);
    }
  }
  sub_18030F880(&v4, v31, 0);
  v35[1] = sub_180247F00((__int64)v9);
  sub_180293500(v9);
  sub_18029E160(v9);
  if ( sub_180258080(v9) != 0 )
  {
    v11 = v38;
    v13 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
            "SLMLOG:DoesLocalLicenseExistEx: found standalone license bHasStandaloneLic is true");
    sub_1802E9DE0(v13);
    *a1 = 1;
  }
  sub_18029E200(v9);
  if ( sub_180258080(v9) != 0 || sub_180258080(qword_1804EDFF0) != 0 )
  {
    v15 = v40;
    v17 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
            "SLMLOG:DoesLocalLicenseExistEx: hasLocalLic is true");
    sub_1802E9DE0(v17);
    v3 = 1;
  }
  sub_180249010((__int64)v9);
  std::vector<void *>::~vector<void *>((std::vector<void *, class std::allocator<void *>> *)v26);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
  sub_1802FEDF0(&v4);
  v9[3] = v42;
  v21 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
          "SLMLOG: Exiting DoesLocalLicenseExistEx");
  sub_1802E9DE0(v21);
  return v3;
}
