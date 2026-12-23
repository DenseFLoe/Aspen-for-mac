char __vcrt_uninitialize_locks()
{
  int v0; // esi
  struct _RTL_CRITICAL_SECTION *v1; // edi

  v0 = __vcrt_locks_initialized;
  if ( __vcrt_locks_initialized != 0 )
  {
    v1 = (struct _RTL_CRITICAL_SECTION *)((char *)&unk_1053EBC0 + 24 * __vcrt_locks_initialized);
    do
    {
      DeleteCriticalSection(v1);
      --__vcrt_locks_initialized;
      --v1;
      --v0;
    }
    while ( v0 != 0 );
  }
  return 1;
}
