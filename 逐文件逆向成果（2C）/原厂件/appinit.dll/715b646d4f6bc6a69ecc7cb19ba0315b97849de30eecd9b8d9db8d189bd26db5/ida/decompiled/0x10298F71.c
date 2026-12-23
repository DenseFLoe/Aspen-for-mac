void __cdecl __scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&_Tss_mutex);
  if ( g_tss_event != nullptr )
    CloseHandle(g_tss_event);
}
