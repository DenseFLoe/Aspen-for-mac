_QWORD *__fastcall sub_18024A750(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( *(_BYTE *)sub_18024F200(*a1) == 0 )
  {
    v1 = (_QWORD *)unknown_libname_221(*a1);
    if ( *(_BYTE *)sub_18024F200(*v1) != 0 )
    {
      while ( 1 )
      {
        v4 = *(_QWORD *)unknown_libname_214(*a1);
        if ( *(_BYTE *)sub_18024F200(v4) != 0 || *a1 != *(_QWORD *)unknown_libname_221(v4) )
          break;
        *a1 = v4;
      }
      *a1 = v4;
    }
    else
    {
      v2 = (_QWORD *)unknown_libname_221(*a1);
      *a1 = sub_18024F950(*v2);
    }
  }
  return a1;
}
