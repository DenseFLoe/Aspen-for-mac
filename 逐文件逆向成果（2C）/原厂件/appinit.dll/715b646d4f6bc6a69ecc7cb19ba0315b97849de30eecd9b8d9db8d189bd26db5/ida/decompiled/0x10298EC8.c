int __cdecl __scrt_initialize_thread_safe_statics()
{
  __scrt_initialize_thread_safe_statics_platform_specific();
  if ( __scrt_initialize_onexit_tables(0) == 0 )
  {
    __scrt_fastfail(7);
    __debugbreak();
  }
  atexit(__scrt_uninitialize_thread_safe_statics);
  return 0;
}
