// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_888(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 24) >= 8u )
    j_free(*(void **)a1);
  *(_QWORD *)(a1 + 24) = 7;
  *(_QWORD *)(a1 + 16) = 0;
  *(_WORD *)a1 = 0;
  return 0;
}
