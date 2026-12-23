// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_1802B6630(_QWORD *a1, int a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-48h]
  _QWORD *v6; // [rsp+30h] [rbp-38h]

  v5 = (_QWORD *)unknown_libname_629(8, *a1 + 8LL * a2);
  if ( v5 != nullptr )
    unknown_libname_640(v5, a3);
  v6 = (_QWORD *)unknown_libname_630(8, a1[1] + 8LL * a2);
  if ( v6 != nullptr )
    return unknown_libname_641(v6, a4);
  else
    return nullptr;
}
