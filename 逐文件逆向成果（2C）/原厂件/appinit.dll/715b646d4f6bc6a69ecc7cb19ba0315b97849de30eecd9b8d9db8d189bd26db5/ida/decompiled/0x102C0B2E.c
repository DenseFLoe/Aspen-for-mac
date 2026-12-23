DWORD __stdcall __acrt_FlsAlloc(int a1)
{
  void (__cdecl **function)(); // eax

  function = try_get_function(
               (_anonymous_namespace_::function_id)3,
               "FlsAlloc",
               (enum A0x391cf84c::module_id *)&`try_get_FlsAlloc'::`2'::candidate_modules,
               (enum A0x391cf84c::module_id *)&`try_get_FlsFree'::`2'::candidate_modules);
  if ( function != nullptr )
    return ((int (__thiscall *)(void (__cdecl **)(), int))function)(function, a1);
  else
    return TlsAlloc();
}
