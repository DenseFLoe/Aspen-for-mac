_QWORD *__fastcall sub_18025D5E0(__int64 *a1, __int64 a2)
{
  __int64 *v2; // rax
  __int64 *v3; // rax
  __int64 *v4; // rax
  __int64 *v5; // rax
  _QWORD *v6; // rax
  __int64 *v7; // rax
  _QWORD *result; // rax
  __int64 v9; // [rsp+20h] [rbp-28h]
  _QWORD *v10; // [rsp+28h] [rbp-20h]
  _QWORD *v11; // [rsp+30h] [rbp-18h]

  v9 = *(_QWORD *)unknown_libname_312(a2);
  v10 = (_QWORD *)unknown_libname_316(v9);
  *(_QWORD *)unknown_libname_312(a2) = *v10;
  v2 = (__int64 *)unknown_libname_316(v9);
  if ( *(_BYTE *)sub_18025D360(*v2) == 0 )
  {
    v3 = (__int64 *)unknown_libname_316(v9);
    *(_QWORD *)unknown_libname_315(*v3) = a2;
  }
  v11 = (_QWORD *)unknown_libname_315(a2);
  *(_QWORD *)unknown_libname_315(v9) = *v11;
  if ( a2 == *(_QWORD *)unknown_libname_318(a1) )
  {
    *(_QWORD *)unknown_libname_318(a1) = v9;
  }
  else
  {
    v4 = (__int64 *)unknown_libname_315(a2);
    if ( a2 == *(_QWORD *)unknown_libname_316(*v4) )
    {
      v5 = (__int64 *)unknown_libname_315(a2);
      v6 = (_QWORD *)unknown_libname_316(*v5);
    }
    else
    {
      v7 = (__int64 *)unknown_libname_315(a2);
      v6 = (_QWORD *)unknown_libname_312(*v7);
    }
    *v6 = v9;
  }
  *(_QWORD *)unknown_libname_316(v9) = a2;
  result = (_QWORD *)unknown_libname_315(a2);
  *result = v9;
  return result;
}
