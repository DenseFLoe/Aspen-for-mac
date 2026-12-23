__int64 __fastcall sub_1802B0920(__int64 *a1)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v1; // rax
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v4)(_QWORD, __int64); // [rsp+28h] [rbp-30h]
  __int64 (__fastcall ***v5)(_QWORD, __int64); // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF
  char v8[16]; // [rsp+48h] [rbp-10h] BYREF

  sub_1802F0DE0(a1 + 2);
  sub_18025D7D0(a1, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v3);
  while ( 1 )
  {
    v1 = sub_18025D8F0(
           (void ***)a1,
           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v8);
    if ( !sub_18025CE90(&v3, v1) )
      break;
    v5 = *(__int64 (__fastcall ****)(_QWORD, __int64))(sub_1802B0500((__int64)&v3) + 8);
    v4 = v5;
    if ( v5 != nullptr )
      v6 = (**v4)(v4, 1);
    else
      v6 = 0;
    sub_1802B0590(&v3, &v7);
  }
  sub_18025D810(a1);
  return sub_1802F1950(a1 + 2);
}
