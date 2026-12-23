void __acrt_uninitialize_stdio()
{
  int i; // esi

  _flushall();
  _fcloseall();
  for ( i = 0; i != 12; i += 4 )
  {
    __acrt_stdio_free_buffer_nolock(*(_DWORD *)((char *)__piob + i));
    DeleteCriticalSection((LPCRITICAL_SECTION)(*(_DWORD *)((char *)__piob + i) + 32));
  }
  _free_base(__piob);
  __piob = nullptr;
}
