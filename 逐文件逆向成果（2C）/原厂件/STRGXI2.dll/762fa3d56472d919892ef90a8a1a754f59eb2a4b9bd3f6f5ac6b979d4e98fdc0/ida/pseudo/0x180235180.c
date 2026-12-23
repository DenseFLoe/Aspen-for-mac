_QWORD *__fastcall sub_180235180(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( *(_BYTE *)sub_1802361A0(*a1) == 0 )
  {
    v1 = (_QWORD *)unknown_libname_80(*a1);
    if ( *(_BYTE *)sub_1802361A0(*v1) != 0 )
    {
      while ( 1 )
      {
        v4 = *(_QWORD *)unknown_libname_79(*a1);
        if ( *(_BYTE *)sub_1802361A0(v4) != 0 || *a1 != *(_QWORD *)unknown_libname_80(v4) )
          break;
        *a1 = v4;
      }
      *a1 = v4;
    }
    else
    {
      v2 = (_QWORD *)unknown_libname_80(*a1);
      *a1 = sub_180236470(*v2);
    }
  }
  return a1;
}
