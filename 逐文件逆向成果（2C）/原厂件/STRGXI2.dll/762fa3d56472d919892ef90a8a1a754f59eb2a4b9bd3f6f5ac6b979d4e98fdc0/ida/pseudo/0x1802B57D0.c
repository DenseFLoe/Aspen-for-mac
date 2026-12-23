// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B57D0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // [rsp+20h] [rbp-58h]
  __int64 *v5; // [rsp+28h] [rbp-50h]
  __int64 *v6; // [rsp+38h] [rbp-40h]
  _QWORD *v7; // [rsp+40h] [rbp-38h]

  if ( a3 == nullptr )
    return 2147500035LL;
  *a3 = 0;
  v4 = -2147024882;
  try
  {
    v7 = operator new(0xB0u, (const std::nothrow_t *)&unk_18054F27E);
    if ( v7 != nullptr )
      v6 = sub_1802B1C80(v7);
    else
      v6 = nullptr;
    v5 = v6;
  }
  catch ( ... )
  {
  }
  if ( v5 != nullptr )
  {
    unknown_libname_659(v5 + 14, a1);
    sub_1802B6580(v5);
    v4 = sub_1802BA500(v5 + 14);
    if ( v4 >= 0 )
      v4 = sub_1802A16C0(v5);
    if ( v4 >= 0 )
      v4 = unknown_libname_661(v5 + 14);
    sub_1802B65B0(v5);
    if ( v4 == 0 )
      v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD *))*v5)(v5, a2, a3);
    if ( v4 != 0 )
      (*(void (__fastcall **)(__int64 *, __int64))(*v5 + 224))(v5, 1);
  }
  return (unsigned int)v4;
}
