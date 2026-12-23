_QWORD *__fastcall sub_1802C5170(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( *(_BYTE *)sub_1802C5FD0(*a1) != 0 )
  {
    *a1 = *(_QWORD *)unknown_libname_707(*a1);
  }
  else
  {
    v1 = (_QWORD *)unknown_libname_699(*a1);
    if ( *(_BYTE *)sub_1802C5FD0(*v1) != 0 )
    {
      while ( 1 )
      {
        v4 = *(_QWORD *)unknown_libname_705(*a1);
        if ( *(_BYTE *)sub_1802C5FD0(v4) != 0 || *a1 != *(_QWORD *)unknown_libname_699(v4) )
          break;
        *a1 = v4;
      }
      if ( *(_BYTE *)sub_1802C5FD0(*a1) == 0 )
        *a1 = v4;
    }
    else
    {
      v2 = (_QWORD *)unknown_libname_699(*a1);
      *a1 = sub_1802C6600(*v2);
    }
  }
  return a1;
}
