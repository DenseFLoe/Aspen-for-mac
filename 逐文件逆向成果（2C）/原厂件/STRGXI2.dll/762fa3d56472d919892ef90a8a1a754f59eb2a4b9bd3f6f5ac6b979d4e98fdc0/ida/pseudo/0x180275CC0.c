_QWORD *__fastcall sub_180275CC0(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( *(_BYTE *)sub_18027AA30(*a1) == 0 )
  {
    v1 = (_QWORD *)unknown_libname_440(*a1);
    if ( *(_BYTE *)sub_18027AA30(*v1) != 0 )
    {
      while ( 1 )
      {
        v4 = *(_QWORD *)unknown_libname_435(*a1);
        if ( *(_BYTE *)sub_18027AA30(v4) != 0 || *a1 != *(_QWORD *)unknown_libname_440(v4) )
          break;
        *a1 = v4;
      }
      *a1 = v4;
    }
    else
    {
      v2 = (_QWORD *)unknown_libname_440(*a1);
      *a1 = sub_18027B670(*v2);
    }
  }
  return a1;
}
