// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1802A31F0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  void ***v3; // rax
  void ***v4; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v5; // rax
  __int64 v6; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v7; // rax
  __int64 v8; // rax
  unsigned int v10; // [rsp+20h] [rbp-F8h]
  __int64 v11; // [rsp+28h] [rbp-F0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-E0h]
  __int64 v14; // [rsp+40h] [rbp-D8h]
  void **v15[3]; // [rsp+48h] [rbp-D0h] BYREF
  void **v16[3]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v17[3]; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v18[3]; // [rsp+90h] [rbp-88h] BYREF
  _BYTE v19[8]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-68h] BYREF
  _BYTE v21[8]; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-58h]
  __int64 v23; // [rsp+C8h] [rbp-50h] BYREF
  _BYTE v24[32]; // [rsp+D0h] [rbp-48h] BYREF
  _BYTE v25[40]; // [rsp+F0h] [rbp-28h] BYREF

  v22 = -2;
  v10 = 0x80070057;
  if ( a3 != nullptr && a2 != nullptr )
  {
    sub_180247F00((__int64)v17);
    sub_180247F00((__int64)v18);
    sub_180247F30((__int64)v16);
    v3 = (void ***)sub_18024BB90();
    sub_180294F30(v3, (__int64 *)v16);
    sub_180247F30((__int64)v15);
    v4 = (void ***)sub_18024BB80();
    sub_180294F30(v4, (__int64 *)v15);
    sub_180251630(v16, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v11);
    while ( 1 )
    {
      v5 = sub_1802533F0(
             (__int64)v16,
             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v19);
      if ( !sub_18024A130(&v11, v5) )
        break;
      v14 = sub_18024A510((__int64)&v11);
      v6 = unknown_libname_183(v14);
      sub_180256880(v17, v6);
      sub_18024AAD0(&v11, &v23);
    }
    sub_180251630(v15, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v12);
    while ( 1 )
    {
      v7 = sub_1802533F0(
             (__int64)v15,
             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v21);
      if ( !sub_18024A130(&v12, v7) )
        break;
      v13 = sub_18024A510((__int64)&v12);
      v8 = unknown_libname_183(v13);
      sub_180256880(v18, v8);
      sub_18024AAD0(&v12, &v20);
    }
    sub_1802DCCA0(v17);
    sub_1802DCCA0(v18);
    sub_1802E7460(v25, v17);
    *a3 = sub_1802DC840(v25);
    sub_1802E7460(v24, v18);
    *a2 = sub_1802DC840(v24);
    v10 = 0;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
    sub_180249030((__int64)v15);
    sub_180249030((__int64)v16);
    sub_180249010((__int64)v18);
    sub_180249010((__int64)v17);
  }
  return v10;
}
