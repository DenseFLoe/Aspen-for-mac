char __vcrt_initialize_ptd()
{
  DWORD v0; // eax

  v0 = __vcrt_FlsAlloc(__vcrt_freefls);
  __vcrt_flsindex = v0;
  if ( v0 == -1 )
    return 0;
  if ( __vcrt_FlsSetValue(v0, &__vcrt_startup_thread_ptd) == 0 )
  {
    __vcrt_uninitialize_ptd();
    return 0;
  }
  return 1;
}
