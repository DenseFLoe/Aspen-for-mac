_QWORD *__fastcall sub_1802763A0(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( *(_BYTE *)sub_18027AA50(*a1) != 0 )
  {
    *a1 = *(_QWORD *)unknown_libname_442(*a1);
  }
  else
  {
    v1 = (_QWORD *)unknown_libname_422(*a1);
    if ( *(_BYTE *)sub_18027AA50(*v1) != 0 )
    {
      while ( 1 )
      {
        v4 = *(_QWORD *)unknown_libname_437(*a1);
        if ( *(_BYTE *)sub_18027AA50(v4) != 0 || *a1 != *(_QWORD *)unknown_libname_422(v4) )
          break;
        *a1 = v4;
      }
      if ( *(_BYTE *)sub_18027AA50(*a1) == 0 )
        *a1 = v4;
    }
    else
    {
      v2 = (_QWORD *)unknown_libname_422(*a1);
      *a1 = sub_18027B5B0(*v2);
    }
  }
  return a1;
}
