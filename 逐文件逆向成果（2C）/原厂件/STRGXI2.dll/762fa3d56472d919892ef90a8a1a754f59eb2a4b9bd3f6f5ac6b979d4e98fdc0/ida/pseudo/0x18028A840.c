std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *__fastcall sub_18028A840(
        __int64 *a1,
        std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]

  v10 = unknown_libname_48(a6);
  v11 = unknown_libname_481(a5);
  v6 = unknown_libname_46(a4);
  v9 = sub_180288B00((__int64)a1, v6, v11, v10);
  v7 = sub_18027B840(v9);
  sub_1802890C0(a1, a2, a3, v7, v9);
  return a2;
}
