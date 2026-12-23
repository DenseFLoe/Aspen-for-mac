// Microsoft VisualC v7/14 64bit runtime
_WORD *__fastcall unknown_libname_984(_WORD *a1, __int64 a2, __int16 a3)
{
  _WORD *v4; // rdi
  __int64 i; // rcx

  if ( a2 != 0 )
  {
    v4 = a1;
    for ( i = a2; i != 0; --i )
      *v4++ = a3;
  }
  return a1;
}
