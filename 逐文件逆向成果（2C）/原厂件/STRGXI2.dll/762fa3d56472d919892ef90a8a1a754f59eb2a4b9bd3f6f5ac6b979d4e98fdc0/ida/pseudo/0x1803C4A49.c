// Microsoft VisualC v7/14 64bit runtime
void __fastcall __noreturn unknown_libname_1481(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a2 + 96);
  if ( *(_QWORD *)(v2 + 24) >= 8u )
    j_free(*(void **)v2);
  *(_QWORD *)(v2 + 24) = 7;
  *(_QWORD *)(v2 + 16) = 0;
  *(_WORD *)v2 = 0;
  throw;
}
