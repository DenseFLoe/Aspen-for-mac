void __thiscall __crt_unique_heap_ptr<__acrt_thread_parameter,`anonymous namespace'::thread_parameter_free_policy>::release(
        __crt_unique_heap_ptr<struct __acrt_thread_parameter, struct _anonymous_namespace_::thread_parameter_free_policy> *this)
{
  int v2; // esi

  v2 = *(_DWORD *)this;
  if ( *(_DWORD *)this != 0 )
  {
    if ( *(_DWORD *)(v2 + 8) != 0 )
      CloseHandle(*(HANDLE *)(v2 + 8));
    if ( *(_DWORD *)(v2 + 12) != 0 )
      FreeLibrary(*(HMODULE *)(v2 + 12));
    _free_base((void *)v2);
  }
  *(_DWORD *)this = 0;
}
