_QWORD *__fastcall sub_1802762B0(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( *(_BYTE *)sub_18027AA40(*a1) != 0 )
  {
    *a1 = *(_QWORD *)unknown_libname_441(*a1);
  }
  else
  {
    v1 = (_QWORD *)unknown_libname_421(*a1);
    if ( *(_BYTE *)sub_18027AA40(*v1) != 0 )
    {
      while ( 1 )
      {
        v4 = *(_QWORD *)unknown_libname_436(*a1);
        if ( *(_BYTE *)sub_18027AA40(v4) != 0 || *a1 != *(_QWORD *)unknown_libname_421(v4) )
          break;
        *a1 = v4;
      }
      if ( *(_BYTE *)sub_18027AA40(*a1) == 0 )
        *a1 = v4;
    }
    else
    {
      v2 = (_QWORD *)unknown_libname_421(*a1);
      *a1 = sub_18027B570(*v2);
    }
  }
  return a1;
}
