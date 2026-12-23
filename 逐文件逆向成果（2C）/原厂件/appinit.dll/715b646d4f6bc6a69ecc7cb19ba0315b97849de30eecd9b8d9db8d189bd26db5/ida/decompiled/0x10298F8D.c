void __cdecl _Init_thread_footer(_DWORD *a1)
{
  int v1; // [esp+0h] [ebp-4h]
  int savedregs; // [esp+4h] [ebp+0h]

  EnterCriticalSection(&_Tss_mutex);
  *a1 = ++_Init_global_epoch;
  *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + TlsIndex) + 4) = _Init_global_epoch;
  LeaveCriticalSection(&_Tss_mutex);
  savedregs = v1;
  if ( g_wake_all_condition_variable != nullptr )
  {
    g_wake_all_condition_variable(&g_tss_cv);
  }
  else
  {
    SetEvent(g_tss_event);
    ResetEvent(g_tss_event);
  }
}
