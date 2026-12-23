// Microsoft VisualC v7/14 64bit runtime
void __fastcall unknown_libname_972(void **a1, char a2, void *a3)
{
  void *v5; // rsi

  if ( a2 != 0 && (unsigned __int64)a1[3] >= 8 )
  {
    v5 = *a1;
    if ( a3 != nullptr )
      memmove(a1, *a1, 2LL * (_QWORD)a3);
    j_free(v5);
  }
  a1[3] = (void *)7;
  a1[2] = a3;
  *((_WORD *)a1 + (_QWORD)a3) = 0;
}
