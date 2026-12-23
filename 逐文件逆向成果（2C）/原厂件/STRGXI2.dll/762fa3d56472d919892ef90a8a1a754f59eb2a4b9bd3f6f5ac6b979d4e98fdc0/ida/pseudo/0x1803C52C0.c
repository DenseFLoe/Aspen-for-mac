// Microsoft VisualC v7/14 64bit runtime
void __fastcall __noreturn unknown_libname_1539(__int64 a1, __int64 a2)
{
  void **v2; // rbx

  v2 = *(void ***)(a2 + 64);
  j_j_free(v2[2]);
  j_j_free(v2[3]);
  j_j_free(v2[4]);
  throw;
}
