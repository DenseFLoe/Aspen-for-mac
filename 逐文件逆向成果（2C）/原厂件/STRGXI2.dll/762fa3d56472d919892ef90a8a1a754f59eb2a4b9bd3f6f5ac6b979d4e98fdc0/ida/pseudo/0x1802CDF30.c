_QWORD *__fastcall sub_1802CDF30(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( *(_BYTE *)sub_1802CEA20(*a1) != 0 )
  {
    *a1 = *(_QWORD *)unknown_libname_755(*a1);
  }
  else
  {
    v1 = (_QWORD *)unknown_libname_750(*a1);
    if ( *(_BYTE *)sub_1802CEA20(*v1) != 0 )
    {
      while ( 1 )
      {
        v4 = *(_QWORD *)unknown_libname_754(*a1);
        if ( *(_BYTE *)sub_1802CEA20(v4) != 0 || *a1 != *(_QWORD *)unknown_libname_750(v4) )
          break;
        *a1 = v4;
      }
      if ( *(_BYTE *)sub_1802CEA20(*a1) == 0 )
        *a1 = v4;
    }
    else
    {
      v2 = (_QWORD *)unknown_libname_750(*a1);
      *a1 = sub_1802CECF0(*v2);
    }
  }
  return a1;
}
