// Hidden C++ exception states: #wind=1
char __fastcall sub_180294D90(__int64 *a1, void ***a2)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax
  __int64 v5; // [rsp+20h] [rbp-68h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+28h] [rbp-60h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+30h] [rbp-58h]
  __int64 v8; // [rsp+38h] [rbp-50h]
  _BYTE v9[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v10; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v11[56]; // [rsp+50h] [rbp-38h] BYREF

  v8 = -2;
  sub_1802F0DE0(a1 + 3);
  sub_1802515D0(a2, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v5);
  while ( 1 )
  {
    v2 = sub_180253390(
           (__int64)a2,
           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v9);
    if ( (unsigned __int8)sub_180295550(&v5, v2) == 0 )
      break;
    v3 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024A4F0((__int64)&v5);
    v6 = sub_180294B40((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, v3);
    v7 = v6;
    sub_1802569E0(a1, (__int64)v6);
    sub_180294B80((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
    sub_18024AA60(&v5, &v10);
  }
  sub_1802F1950(a1 + 3);
  return 1;
}
