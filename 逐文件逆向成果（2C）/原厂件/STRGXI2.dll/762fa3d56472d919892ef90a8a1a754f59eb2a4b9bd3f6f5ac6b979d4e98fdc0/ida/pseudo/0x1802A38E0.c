// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802A38E0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rax
  _BYTE v5[4]; // [rsp+20h] [rbp-78h] BYREF
  int v6; // [rsp+24h] [rbp-74h]
  unsigned int v7; // [rsp+28h] [rbp-70h]
  _BYTE v8[24]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v9[32]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v10; // [rsp+68h] [rbp-30h]
  _BYTE v11[40]; // [rsp+70h] [rbp-28h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+10h] BYREF
  __int64 *v13; // [rsp+B0h] [rbp+18h]

  v13 = a3;
  v12 = a2;
  v10 = -2;
  v6 = -2147024809;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  sub_1802DCF10(&v12, v9);
  if ( unknown_libname_263((__int64)v9) != 0 && v13 != nullptr )
  {
    v6 = 1;
    sub_180247F00((__int64)v8);
    unknown_libname_832(v5);
    if ( (unsigned __int8)sub_18030B110(v5, v9, v8) != 0 )
    {
      sub_1802DCCA0(v8);
      sub_1802E7460(v11, v8);
      v3 = sub_1802DC840(v11);
      *v13 = v3;
      v6 = 0;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
    }
    sub_1802FEDF0(v5);
    sub_180249010((__int64)v8);
  }
  v7 = v6;
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  return v7;
}
