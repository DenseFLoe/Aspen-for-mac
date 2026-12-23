HMODULE *__cdecl create_thread_parameter(WCHAR *lpModuleName, HMODULE a2)
{
  HMODULE *v2; // esi
  HMODULE *v3; // edi
  HMODULE *v5; // [esp+8h] [ebp-4h] BYREF

  v2 = (HMODULE *)_calloc_base(1u, 0x14u);
  v3 = nullptr;
  v5 = v2;
  _free_base(nullptr);
  if ( v2 != nullptr )
  {
    *v2 = (HMODULE)lpModuleName;
    v2[1] = a2;
    GetModuleHandleExW(4u, lpModuleName, v2 + 3);
    v5 = nullptr;
    v3 = v2;
  }
  __crt_unique_heap_ptr<__acrt_thread_parameter,`anonymous namespace'::thread_parameter_free_policy>::release((__crt_unique_heap_ptr<struct __acrt_thread_parameter, struct _anonymous_namespace_::thread_parameter_free_policy> *)&v5);
  return v3;
}
