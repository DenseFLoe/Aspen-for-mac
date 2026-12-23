BOOL __cdecl dllmain_crt_process_detach(__vcrt_bool Terminating)
{
  char v2; // [esp+10h] [ebp-20h]
  BOOL v3; // [esp+14h] [ebp-1Ch]

  if ( __proc_attached <= 0 )
    return false;
  --__proc_attached;
  v2 = __scrt_acquire_startup_lock();
  if ( __scrt_current_native_startup_state != 2 )
  {
    __scrt_fastfail(7);
    __debugbreak();
  }
  __scrt_dllmain_uninitialize_c();
  __scrt_uninitialize_type_info();
  _RTC_Terminate();
  __scrt_current_native_startup_state = 0;
  __scrt_release_startup_lock(v2);
  v3 = __scrt_uninitialize_crt(Terminating, 0) != 0;
  __scrt_dllmain_uninitialize_critical();
  return v3;
}
