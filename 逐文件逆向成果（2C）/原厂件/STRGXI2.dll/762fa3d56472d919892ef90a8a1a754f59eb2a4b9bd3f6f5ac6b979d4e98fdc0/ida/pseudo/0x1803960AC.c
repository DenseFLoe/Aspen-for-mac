// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_1171(
        __int64 (__fastcall *a1)(FILE *, __int64, __int64, __int64),
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  FILE *v8; // rdi
  int v10; // ebx
  unsigned int v11; // esi

  v8 = (FILE *)(sub_180374DA8() + 6);
  if ( a2 != 0 )
  {
    lock_file(v8);
    v10 = stbuf(v8);
    v11 = a1(v8, a2, a3, a4);
    ftbuf(v10, v8);
    unlock_file(v8);
    return v11;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0xFFFFFFFFLL;
  }
}
