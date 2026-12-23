int __cdecl dllmain_crt_process_attach(HINSTANCE a1, void *const a2)
{
  char v2; // bl
  _DWORD *dyn_tls_init_callback; // eax
  _DWORD *v4; // esi
  char v6; // [esp+13h] [ebp-1Dh]

  if ( __scrt_initialize_crt(0) == 0 )
    return 0;
  v6 = __scrt_acquire_startup_lock();
  v2 = 1;
  if ( __scrt_current_native_startup_state != 0 )
  {
    __scrt_fastfail(7);
    __debugbreak();
  }
  __scrt_current_native_startup_state = 1;
  if ( __scrt_dllmain_before_initialize_c() )
  {
    _RTC_Initialize();
    __scrt_initialize_type_info();
    __scrt_initialize_default_local_stdio_options();
    if ( _initterm_e((_PIFV *)&__xi_a, (_PIFV *)&__xi_z) == 0 && __scrt_dllmain_after_initialize_c() != 0 )
    {
      _initterm((_PVFV *)&__xc_a, (_PVFV *)&__xc_z);
      __scrt_current_native_startup_state = 2;
      v2 = 0;
    }
  }
  __scrt_release_startup_lock(v6);
  if ( v2 != 0 )
    return 0;
  dyn_tls_init_callback = (_DWORD *)__scrt_get_dyn_tls_init_callback();
  v4 = dyn_tls_init_callback;
  if ( *dyn_tls_init_callback != 0 && __scrt_is_nonwritable_in_current_image((int)dyn_tls_init_callback) )
    ((void (__thiscall *)(_DWORD, HINSTANCE, int, void *const))*v4)(*v4, a1, 2, a2);
  ++__proc_attached;
  return 1;
}
