int __cdecl _crt_atexit(_onexit_t Function)
{
  return _register_onexit_function(&__acrt_atexit_table, Function);
}
