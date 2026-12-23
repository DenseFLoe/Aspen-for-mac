_onexit_t __cdecl _onexit(_onexit_t Func)
{
  int v1; // eax

  if ( module_local_atexit_table._first == (_PVFV *)-1 )
    v1 = _crt_atexit(Func);
  else
    v1 = _register_onexit_function(&module_local_atexit_table, Func);
  return v1 == 0 ? Func : nullptr;
}
