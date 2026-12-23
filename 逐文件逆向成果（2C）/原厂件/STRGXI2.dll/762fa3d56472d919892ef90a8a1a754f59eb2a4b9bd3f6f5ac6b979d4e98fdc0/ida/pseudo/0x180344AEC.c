// Microsoft VisualC v7/14 64bit runtime
void __fastcall unknown_libname_846(__int64 *a1)
{
  __int64 v1; // rcx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  v1 = *a1;
  if ( v1 != 0 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    if ( v2 != nullptr )
      (**v2)(v2, 1);
  }
}
