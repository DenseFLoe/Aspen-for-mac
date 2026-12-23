_QWORD *__fastcall sub_1802BE200(__int64 *a1, __int64 *a2, unsigned __int8 a3)
{
  _QWORD *v3; // rax
  __int64 *v4; // rax
  __int64 *v5; // rax
  __int64 *v6; // rax
  _QWORD *result; // rax
  __int64 v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v3 = (_QWORD *)unknown_libname_228(a2);
  v8 = sub_1802BE300(a1, *v3, *a1, a3);
  *(_QWORD *)unknown_libname_228(a1) = v8;
  a1[1] = unknown_libname_597((__int64)a2);
  v4 = (__int64 *)unknown_libname_228(a1);
  if ( *(_BYTE *)sub_18024F210(*v4) != 0 )
  {
    *(_QWORD *)unknown_libname_206(a1) = *a1;
    result = (_QWORD *)unknown_libname_225(a1);
    *result = *a1;
  }
  else
  {
    v5 = (__int64 *)unknown_libname_228(a1);
    v9 = sub_18024F990(*v5);
    *(_QWORD *)unknown_libname_206(a1) = v9;
    v6 = (__int64 *)unknown_libname_228(a1);
    v10 = sub_18024F8D0(*v6);
    result = (_QWORD *)unknown_libname_225(a1);
    *result = v10;
  }
  return result;
}
