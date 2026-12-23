__int64 *__fastcall sub_180276490(__int64 *a1)
{
  __int64 *v1; // rax
  __int64 *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( *(_BYTE *)sub_18024F1F0(*a1) != 0 )
  {
    *a1 = *(_QWORD *)unknown_libname_220(*a1);
  }
  else
  {
    v1 = (__int64 *)unknown_libname_201(*a1);
    if ( *(_BYTE *)sub_18024F1F0(*v1) != 0 )
    {
      while ( 1 )
      {
        v4 = *(_QWORD *)unknown_libname_213(*a1);
        if ( *(_BYTE *)sub_18024F1F0(v4) != 0 || *a1 != *(_QWORD *)unknown_libname_201(v4) )
          break;
        *a1 = v4;
      }
      if ( *(_BYTE *)sub_18024F1F0(*a1) == 0 )
        *a1 = v4;
    }
    else
    {
      v2 = (__int64 *)unknown_libname_201(*a1);
      *a1 = sub_18024F850(*v2);
    }
  }
  return a1;
}
