int __stdcall __acrt_SetThreadStackGuarantee(int a1)
{
  void (__cdecl **function)(); // eax

  function = try_get_function(
               (_anonymous_namespace_::function_id)32,
               "SetThreadStackGuarantee",
               (enum A0x391cf84c::module_id *)&`try_get_SetThreadStackGuarantee'::`2'::candidate_modules,
               (enum A0x391cf84c::module_id *)"SetThreadStackGuarantee");
  if ( function != nullptr )
    return ((int (__thiscall *)(void (__cdecl **)(), int))function)(function, a1);
  else
    return 0;
}
