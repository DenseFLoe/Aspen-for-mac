// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180295B70(__int64 a1, void ***a2, __int64 a3)
{
  _QWORD *v3; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v5; // rax
  unsigned __int8 v7; // [rsp+20h] [rbp-78h]
  __int64 v8; // [rsp+28h] [rbp-70h] BYREF
  _QWORD *v9; // [rsp+30h] [rbp-68h]
  __int64 v10[4]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v11; // [rsp+58h] [rbp-40h] BYREF
  _BYTE v12[8]; // [rsp+60h] [rbp-38h] BYREF
  _BYTE v13[8]; // [rsp+68h] [rbp-30h] BYREF
  __int64 v14; // [rsp+70h] [rbp-28h]
  _BYTE v15[8]; // [rsp+78h] [rbp-20h] BYREF
  _BYTE v16[24]; // [rsp+80h] [rbp-18h] BYREF

  v14 = -2;
  v7 = 0;
  if ( unknown_libname_597(a3) != 0 )
  {
    sub_180298F70(a3, &v8);
    while ( 1 )
    {
      v3 = (_QWORD *)sub_1802990F0(a3, v13);
      if ( !sub_18024A030(&v8, v3) )
        break;
      v4 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_1685(&v8);
      sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, v4);
      if ( (unsigned __int64)unknown_libname_263((__int64)v10) >= 3 )
      {
        *(_BYTE *)sub_18024A1B0(v10, 0) = 65;
        *(_BYTE *)sub_18024A1B0(v10, 1) = 69;
        *(_BYTE *)sub_18024A1B0(v10, 2) = 65;
        v9 = (_QWORD *)sub_180299A40(a2, v15, v10);
        v5 = sub_1802532C0(
               a2,
               (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v12);
        if ( sub_180249D30(v5, v9) )
          sub_180299C00(a2, v16, v10);
      }
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
      sub_18024A620(&v8, &v11);
    }
    return 1;
  }
  return v7;
}
