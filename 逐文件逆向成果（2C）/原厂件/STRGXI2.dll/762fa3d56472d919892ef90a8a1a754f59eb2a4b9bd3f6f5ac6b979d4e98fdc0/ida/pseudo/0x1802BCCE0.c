// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BCCE0(__int64 a1, __int64 a2, __int64 a3)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v3; // rax
  __int64 v5; // [rsp+20h] [rbp-58h] BYREF
  __int64 v6; // [rsp+28h] [rbp-50h]
  __int64 v7; // [rsp+30h] [rbp-48h]
  __int64 v8; // [rsp+38h] [rbp-40h]
  __int64 v9; // [rsp+40h] [rbp-38h]
  _BYTE v10[8]; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v11[40]; // [rsp+50h] [rbp-28h] BYREF

  v9 = -2;
  v6 = 0;
  if ( unknown_libname_263(a2) != 0 )
  {
    v7 = sub_1802BCE90(a1, v11, a2, a3);
    v8 = v7;
    sub_1802C80D0(a1 + 48, &v5, v7);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
    v3 = sub_180299090(
           (void ***)(a1 + 48),
           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v10);
    if ( sub_180297E80(&v5, v3) )
      return *(_QWORD *)(sub_1802C4B80(&v5) + 32);
  }
  return v6;
}
