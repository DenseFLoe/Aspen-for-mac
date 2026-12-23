char __acrt_initialize_winapi_thunks()
{
  uintptr_t *v0; // eax
  int v1; // edx
  uintptr_t v2; // esi

  v0 = (uintptr_t *)encoded_function_pointers;
  v1 = 0;
  v2 = __security_cookie;
  do
  {
    ++v1;
    *v0++ = v2;
  }
  while ( v1 != (&`enum_system_locales_ex_nolock'::`2'::static_enum_proc < encoded_function_pointers ? 0 : 34) );
  return 1;
}
