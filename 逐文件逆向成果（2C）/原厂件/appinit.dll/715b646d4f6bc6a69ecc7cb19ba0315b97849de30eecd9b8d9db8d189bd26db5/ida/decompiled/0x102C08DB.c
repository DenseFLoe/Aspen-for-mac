void (__cdecl **__cdecl try_get_function(
        _anonymous_namespace_::function_id a1,
        LPCSTR lpProcName,
        enum A0x391cf84c::module_id *a3,
        enum A0x391cf84c::module_id *a4))()
{
  volatile __int32 *v4; // ebx
  int v5; // edx
  HMODULE first_available_module; // eax
  void (__cdecl **ProcAddress)(); // eax
  void (__cdecl **v9)(); // esi

  v4 = (volatile __int32 *)((char *)&encoded_function_pointers + 4 * a1);
  v5 = __ROR4__(*v4 ^ __security_cookie, __security_cookie & 0x1F);
  if ( v5 == -1 )
    return nullptr;
  if ( v5 != 0 )
    return (void (__cdecl **)())v5;
  first_available_module = try_get_first_available_module(a3, a4);
  if ( first_available_module != nullptr
    && (ProcAddress = (void (__cdecl **)())GetProcAddress(first_available_module, lpProcName),
        v9 = ProcAddress,
        ProcAddress != nullptr) )
  {
    _InterlockedExchange(v4, __crt_fast_encode_pointer<void (__cdecl **)(void)>(ProcAddress));
    return v9;
  }
  else
  {
    _InterlockedExchange(v4, __security_cookie ^ __ROR4__(-1, 32 - (__security_cookie & 0x1F)));
    return nullptr;
  }
}
