// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_982(__int64 a1, _QWORD *a2)
{
  if ( (_QWORD *)a1 != a2 )
  {
    if ( *(_QWORD *)(a1 + 24) >= 8u )
      j_free(*(void **)a1);
    *(_QWORD *)(a1 + 24) = 7;
    *(_QWORD *)(a1 + 16) = 0;
    *(_WORD *)a1 = 0;
    unknown_libname_927((_QWORD *)a1, a2);
  }
  return a1;
}
