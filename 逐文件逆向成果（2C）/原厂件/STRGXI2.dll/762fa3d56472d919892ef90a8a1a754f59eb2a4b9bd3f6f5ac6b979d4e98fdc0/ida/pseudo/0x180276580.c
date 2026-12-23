_QWORD *__fastcall sub_180276580(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( *(_BYTE *)sub_18027AA60(*a1) != 0 )
  {
    *a1 = *(_QWORD *)unknown_libname_443(*a1);
  }
  else
  {
    v1 = (_QWORD *)unknown_libname_423(*a1);
    if ( *(_BYTE *)sub_18027AA60(*v1) != 0 )
    {
      while ( 1 )
      {
        v4 = *(_QWORD *)unknown_libname_438(*a1);
        if ( *(_BYTE *)sub_18027AA60(v4) != 0 || *a1 != *(_QWORD *)unknown_libname_423(v4) )
          break;
        *a1 = v4;
      }
      if ( *(_BYTE *)sub_18027AA60(*a1) == 0 )
        *a1 = v4;
    }
    else
    {
      v2 = (_QWORD *)unknown_libname_423(*a1);
      *a1 = sub_18027B5F0(*v2);
    }
  }
  return a1;
}
