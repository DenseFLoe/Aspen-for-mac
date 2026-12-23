// Microsoft VisualC v7/14 64bit runtime
_QWORD *__fastcall unknown_libname_1057(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  bool v5; // cf
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  unsigned __int64 v8; // rdi
  _QWORD *v9; // rax

  v3 = a1[2];
  if ( v3 < a2 )
    sub_180343DC0("invalid string position");
  if ( v3 - a2 > a3 )
  {
    if ( a3 != 0 )
    {
      if ( a1[3] < 8u )
        v7 = a1;
      else
        v7 = (_QWORD *)*a1;
      v8 = v3 - a3;
      if ( v8 != a2 )
        memmove((char *)v7 + 2 * a2, (char *)v7 + 2 * a2 + 2 * a3, 2 * (v8 - a2));
      v5 = a1[3] < 8u;
      a1[2] = v8;
      if ( v5 )
        v9 = a1;
      else
        v9 = (_QWORD *)*a1;
      *((_WORD *)v9 + v8) = 0;
    }
  }
  else
  {
    v5 = a1[3] < 8u;
    a1[2] = a2;
    if ( v5 )
      v6 = a1;
    else
      v6 = (_QWORD *)*a1;
    *((_WORD *)v6 + a2) = 0;
  }
  return a1;
}
