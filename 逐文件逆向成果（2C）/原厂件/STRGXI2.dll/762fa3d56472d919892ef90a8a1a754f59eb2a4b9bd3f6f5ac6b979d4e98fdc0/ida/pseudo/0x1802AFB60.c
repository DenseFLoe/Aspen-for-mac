__int64 __fastcall sub_1802AFB60(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v5; // rax
  _BYTE v7[7]; // [rsp+31h] [rbp-27h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  _BYTE v9[24]; // [rsp+40h] [rbp-18h] BYREF

  v8 = (a3 - *a1) >> 5;
  unknown_libname_610(v7);
  sub_1802AEEA0(a1, a3, a4, a5);
  v5 = sub_1802515D0(
         (void ***)a1,
         (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v9);
  sub_1802B07F0(v5, a2, v8);
  return a2;
}
