void __stdcall __noreturn thread_start<unsigned int (__stdcall *)(void *),1>(_BYTE *lpThreadParameter)
{
  DWORD LastError; // eax
  unsigned int v2; // eax

  if ( lpThreadParameter == nullptr )
  {
    LastError = GetLastError();
    ExitThread(LastError);
  }
  *(_DWORD *)(__acrt_getptd() + 864) = lpThreadParameter;
  if ( __acrt_get_begin_thread_init_policy() == 2 )
    lpThreadParameter[16] = __acrt_RoInitialize(1) == 0;
  v2 = (*(int (__thiscall **)(_DWORD, _DWORD))lpThreadParameter)(
         *(_DWORD *)lpThreadParameter,
         *((_DWORD *)lpThreadParameter + 1));
  _endthreadex(v2);
}
