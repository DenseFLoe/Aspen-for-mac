void __cdecl _Init_thread_wait(DWORD dwMilliseconds)
{
  if ( g_sleep_condition_variable_cs != nullptr )
  {
    g_sleep_condition_variable_cs(&g_tss_cv, &_Tss_mutex, dwMilliseconds);
  }
  else
  {
    LeaveCriticalSection(&_Tss_mutex);
    WaitForSingleObjectEx(g_tss_event, dwMilliseconds, false);
    EnterCriticalSection(&_Tss_mutex);
  }
}
