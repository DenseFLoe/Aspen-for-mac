char __acrt_uninitialize_locks()
{
  unsigned int v0; // esi
  struct _RTL_CRITICAL_SECTION *v1; // edi

  v0 = __acrt_locks_initialized;
  if ( __acrt_locks_initialized != 0 )
  {
    v1 = (struct _RTL_CRITICAL_SECTION *)&thread_local_exit_callback_func[6 * __acrt_locks_initialized];
    do
    {
      DeleteCriticalSection(v1);
      --__acrt_locks_initialized;
      --v1;
      --v0;
    }
    while ( v0 != 0 );
  }
  return 1;
}
