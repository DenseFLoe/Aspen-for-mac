char __cdecl __scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( module_local_atexit_table_initialized )
    return 1;
  if ( a1 > 1 )
  {
    __scrt_fastfail(5);
    __debugbreak();
  }
  if ( sub_102998DB() == 0 || a1 != 0 )
  {
    module_local_atexit_table._first = (_PVFV *)-1;
    module_local_atexit_table._last = (_PVFV *)-1;
    module_local_atexit_table._end = (_PVFV *)-1;
    module_local_at_quick_exit_table._first = (_PVFV *)-1;
    module_local_at_quick_exit_table._last = (_PVFV *)-1;
    module_local_at_quick_exit_table._end = (_PVFV *)-1;
  }
  else if ( _initialize_onexit_table(&module_local_atexit_table) != 0
         || _initialize_onexit_table(&module_local_at_quick_exit_table) != 0 )
  {
    return 0;
  }
  module_local_atexit_table_initialized = true;
  return 1;
}
