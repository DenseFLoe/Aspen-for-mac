__int64 *__fastcall sub_1802442B0(__int64 *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 *result; // rax
  __int64 v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v3 = (_QWORD *)unknown_libname_227(a2);
  v8 = sub_180244460(a1, *v3, *a1, a3);
  *(_QWORD *)unknown_libname_227(a1) = v8;
  a1[1] = unknown_libname_282(a2);
  v4 = (_QWORD *)unknown_libname_227(a1);
  if ( *(_BYTE *)sub_18024F200(*v4) != 0 )
  {
    *(_QWORD *)unknown_libname_205(a1) = *a1;
    result = (__int64 *)unknown_libname_224(a1);
    *result = *a1;
  }
  else
  {
    v5 = (_QWORD *)unknown_libname_227(a1);
    v9 = sub_18024F950(*v5);
    *(_QWORD *)unknown_libname_205(a1) = v9;
    v6 = (_QWORD *)unknown_libname_227(a1);
    v10 = sub_18024F890(*v6);
    result = (__int64 *)unknown_libname_224(a1);
    *result = v10;
  }
  return result;
}
