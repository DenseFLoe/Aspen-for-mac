// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B1430(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // [rsp+20h] [rbp-58h]
  __int64 v5; // [rsp+28h] [rbp-50h]
  __int64 v6; // [rsp+38h] [rbp-40h]
  void *v7; // [rsp+40h] [rbp-38h]

  if ( a3 == nullptr )
    return 2147500035LL;
  *a3 = 0;
  v4 = -2147024882;
  try
  {
    v7 = operator new(0x48u, (const std::nothrow_t *)&unk_18054F27E);
    if ( v7 != nullptr )
      v6 = sub_1802B1DA0(v7, a1);
    else
      v6 = 0;
    v5 = v6;
  }
  catch ( ... )
  {
  }
  if ( v5 != 0 )
  {
    sub_1802B9390(v5, a1);
    sub_1802B6570(v5 + 8);
    v4 = sub_1802BA500(v5 + 8);
    if ( v4 >= 0 )
      v4 = unknown_libname_653(v5 + 8);
    if ( v4 >= 0 )
      v4 = unknown_libname_661(v5 + 8);
    sub_1802B65A0(v5 + 8);
    if ( v4 == 0 )
      v4 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v5)(v5, a2, a3);
    if ( v4 != 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 40LL))(v5, 1);
  }
  return (unsigned int)v4;
}
