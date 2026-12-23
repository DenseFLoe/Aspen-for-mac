int __stdcall __acrt_FlsFree(DWORD a1)
{
  void (__cdecl **function)(); // eax

  function = try_get_function(
               (_anonymous_namespace_::function_id)4,
               "FlsFree",
               (enum A0x391cf84c::module_id *)&`try_get_FlsFree'::`2'::candidate_modules,
               (enum A0x391cf84c::module_id *)&`try_get_FlsGetValue'::`2'::candidate_modules);
  if ( function != nullptr )
    return ((int (__thiscall *)(void (__cdecl **)(), DWORD))function)(function, a1);
  else
    return TlsFree(a1);
}
