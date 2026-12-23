// Microsoft VisualC v7/14 64bit runtime
void __fastcall unknown_libname_929(_QWORD *a1, __int64 a2, __int64 a3, __int16 a4)
{
  _WORD *v4; // rdi
  __int64 i; // rcx

  if ( a3 == 1 )
  {
    if ( a1[3] >= 8u )
      a1 = (_QWORD *)*a1;
    *((_WORD *)a1 + a2) = a4;
  }
  else
  {
    if ( a1[3] >= 8u )
      a1 = (_QWORD *)*a1;
    v4 = (_WORD *)a1 + a2;
    if ( a3 != 0 )
    {
      for ( i = a3; i != 0; --i )
        *v4++ = a4;
    }
  }
}
