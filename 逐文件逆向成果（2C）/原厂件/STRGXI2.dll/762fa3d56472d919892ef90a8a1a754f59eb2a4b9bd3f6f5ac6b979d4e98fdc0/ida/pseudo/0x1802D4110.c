_QWORD *__fastcall sub_1802D4110(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( *(_BYTE *)sub_1802D49A0(*a1) != 0 )
  {
    *a1 = *(_QWORD *)unknown_libname_797(*a1);
  }
  else
  {
    v1 = (_QWORD *)unknown_libname_792(*a1);
    if ( *(_BYTE *)sub_1802D49A0(*v1) != 0 )
    {
      while ( 1 )
      {
        v4 = *(_QWORD *)unknown_libname_796(*a1);
        if ( *(_BYTE *)sub_1802D49A0(v4) != 0 || *a1 != *(_QWORD *)unknown_libname_792(v4) )
          break;
        *a1 = v4;
      }
      if ( *(_BYTE *)sub_1802D49A0(*a1) == 0 )
        *a1 = v4;
    }
    else
    {
      v2 = (_QWORD *)unknown_libname_792(*a1);
      *a1 = sub_1802D4C30(*v2);
    }
  }
  return a1;
}
