uintptr_t __cdecl _beginthreadex(
        void *Security,
        unsigned int StackSize,
        _beginthreadex_proc_type StartAddress,
        void *ArgList,
        unsigned int InitFlag,
        unsigned int *ThrdAddr)
{
  HMODULE *thread_parameter; // eax
  HANDLE v8; // esi
  DWORD LastError; // eax
  DWORD ThreadId; // [esp+0h] [ebp-8h] BYREF
  HMODULE *v11; // [esp+4h] [ebp-4h] BYREF

  if ( StartAddress == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0;
  }
  thread_parameter = create_thread_parameter((WCHAR *)StartAddress, (HMODULE)ArgList);
  v11 = thread_parameter;
  if ( thread_parameter != nullptr )
  {
    v8 = CreateThread(
           (LPSECURITY_ATTRIBUTES)Security,
           StackSize,
           (LPTHREAD_START_ROUTINE)thread_start<unsigned int (__stdcall *)(void *),1>,
           thread_parameter,
           InitFlag,
           &ThreadId);
    if ( v8 != nullptr )
    {
      if ( ThrdAddr != nullptr )
        *ThrdAddr = ThreadId;
      v11 = nullptr;
      goto LABEL_7;
    }
    LastError = GetLastError();
    __acrt_errno_map_os_error(LastError);
  }
  v8 = nullptr;
LABEL_7:
  __crt_unique_heap_ptr<__acrt_thread_parameter,`anonymous namespace'::thread_parameter_free_policy>::release((__crt_unique_heap_ptr<struct __acrt_thread_parameter, struct _anonymous_namespace_::thread_parameter_free_policy> *)&v11);
  return (uintptr_t)v8;
}
