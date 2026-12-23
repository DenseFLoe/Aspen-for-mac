// Microsoft VisualC v7/14 64bit runtime
void unknown_libname_1668()
{
  __int64 v0; // rcx
  void (__fastcall ***v1)(_QWORD, __int64); // rax
  void *v2; // rbx

  while ( 1 )
  {
    v2 = qword_18054F1C8;
    if ( qword_18054F1C8 == nullptr )
      break;
    v0 = *((_QWORD *)qword_18054F1C8 + 1);
    qword_18054F1C8 = *(void **)qword_18054F1C8;
    v1 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
    if ( v1 != nullptr )
      (**v1)(v1, 1);
    j_free(v2);
  }
}
