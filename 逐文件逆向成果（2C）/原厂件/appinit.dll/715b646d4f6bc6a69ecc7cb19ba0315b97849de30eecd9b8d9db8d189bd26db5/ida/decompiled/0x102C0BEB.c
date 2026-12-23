int __stdcall __acrt_FlsSetValue(DWORD a1, void *a2)
{
  void (__cdecl **function)(); // eax

  function = try_get_function(
               (_anonymous_namespace_::function_id)6,
               "FlsSetValue",
               (enum A0x391cf84c::module_id *)&`try_get_FlsSetValue'::`2'::candidate_modules,
               (enum A0x391cf84c::module_id *)&`try_get_GetActiveWindow'::`2'::candidate_modules);
  if ( function != nullptr )
    return ((int (__thiscall *)(void (__cdecl **)(), DWORD, void *))function)(function, a1, a2);
  else
    return TlsSetValue(a1, a2);
}
