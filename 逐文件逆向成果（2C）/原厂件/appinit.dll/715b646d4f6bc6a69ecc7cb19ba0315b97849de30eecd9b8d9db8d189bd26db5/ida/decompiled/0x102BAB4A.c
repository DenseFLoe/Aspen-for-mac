void __thiscall `<lambda_6e4b09c48022b2350581041d5f6b0c4c>::operator()`(int **this)
{
  int v2; // eax
  void (__thiscall *v3)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx

  if ( `<lambda_6e4b09c48022b2350581041d5f6b0c4c>::operator()'::`2'::c_exit_complete == 0 )
  {
    _InterlockedExchange(&c_termination_complete, 1);
    v2 = **this;
    if ( v2 != 0 )
    {
      if ( v2 == 1 )
        _execute_onexit_table(&__acrt_at_quick_exit_table);
    }
    else
    {
      if ( thread_local_exit_callback_func != __security_cookie )
      {
        v3 = (void (__thiscall *)(_DWORD, _DWORD, _DWORD, _DWORD))__ROR4__(
                                                                    thread_local_exit_callback_func ^ __security_cookie,
                                                                    __security_cookie & 0x1F);
        v3(v3, 0, 0, 0);
      }
      _execute_onexit_table(&__acrt_atexit_table);
    }
    if ( **this == 0 )
      _initterm((_PVFV *)&__xp_a, (_PVFV *)&__xp_z);
    _initterm((_PVFV *)&__xt_a, (_PVFV *)&__xt_z);
    if ( **(this + 1) == 0 )
    {
      `<lambda_6e4b09c48022b2350581041d5f6b0c4c>::operator()'::`2'::c_exit_complete = 1;
      *(_BYTE *)*(this + 2) = 1;
    }
  }
}
