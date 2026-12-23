// Microsoft VisualC v7/14 64bit runtime
_QWORD *__fastcall unknown_libname_1056(_QWORD *a1, unsigned __int64 a2)
{
  bool v2; // cf
  _QWORD *v3; // rax

  if ( a1[2] < a2 )
    sub_180343DC0("invalid string position");
  v2 = a1[3] < 8u;
  a1[2] = a2;
  if ( v2 )
    v3 = a1;
  else
    v3 = (_QWORD *)*a1;
  *((_WORD *)v3 + a2) = 0;
  return a1;
}
