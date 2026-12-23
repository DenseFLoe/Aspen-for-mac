__int64 *__fastcall sub_18027B2B0(__int64 a1, __int64 a2)
{
  __int64 *v2; // rax
  _QWORD *v3; // rax
  __int64 *v4; // rax
  __int64 *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 *result; // rax
  __int64 v9; // [rsp+20h] [rbp-28h]
  _QWORD *v10; // [rsp+28h] [rbp-20h]
  _QWORD *v11; // [rsp+30h] [rbp-18h]

  v9 = *(_QWORD *)unknown_libname_443(a2);
  v10 = (_QWORD *)unknown_libname_423(v9);
  *(_QWORD *)unknown_libname_443(a2) = *v10;
  v2 = (__int64 *)unknown_libname_423(v9);
  if ( *(_BYTE *)sub_18027AA60(*v2) == 0 )
  {
    v3 = (_QWORD *)unknown_libname_423(v9);
    *(_QWORD *)unknown_libname_438(*v3) = a2;
  }
  v11 = (_QWORD *)unknown_libname_438(a2);
  *(_QWORD *)unknown_libname_438(v9) = *v11;
  if ( a2 == *(_QWORD *)unknown_libname_453(a1) )
  {
    *(_QWORD *)unknown_libname_453(a1) = v9;
  }
  else
  {
    v4 = (__int64 *)unknown_libname_438(a2);
    if ( a2 == *(_QWORD *)unknown_libname_423(*v4) )
    {
      v5 = (__int64 *)unknown_libname_438(a2);
      v6 = (_QWORD *)unknown_libname_423(*v5);
    }
    else
    {
      v7 = (_QWORD *)unknown_libname_438(a2);
      v6 = (_QWORD *)unknown_libname_443(*v7);
    }
    *v6 = v9;
  }
  *(_QWORD *)unknown_libname_423(v9) = a2;
  result = (__int64 *)unknown_libname_438(a2);
  *result = v9;
  return result;
}
