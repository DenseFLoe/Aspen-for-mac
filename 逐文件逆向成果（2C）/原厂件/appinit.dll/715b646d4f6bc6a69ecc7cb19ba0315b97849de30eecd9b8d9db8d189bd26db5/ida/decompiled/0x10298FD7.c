void __cdecl _Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&_Tss_mutex);
  while ( 1 )
  {
    if ( *a1 == 0 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    _Init_thread_wait(0x64u);
  }
  *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + TlsIndex) + 4) = _Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&_Tss_mutex);
}
