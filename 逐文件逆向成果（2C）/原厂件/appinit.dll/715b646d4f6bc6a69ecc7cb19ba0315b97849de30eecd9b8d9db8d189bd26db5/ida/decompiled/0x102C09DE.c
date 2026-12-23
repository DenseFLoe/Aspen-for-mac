int __stdcall __acrt_AppPolicyGetThreadInitializationTypeInternal(int a1)
{
  void (__cdecl **function)(); // eax

  function = try_get_function(
               (_anonymous_namespace_::function_id)29,
               "AppPolicyGetThreadInitializationType",
               (enum A0x391cf84c::module_id *)&`try_get_AppPolicyGetThreadInitializationType'::`2'::candidate_modules,
               (enum A0x391cf84c::module_id *)"AppPolicyGetThreadInitializationType");
  if ( function != nullptr )
    return ((int (__thiscall *)(void (__cdecl **)(), int, int))function)(function, -6, a1);
  else
    return -1073741275;
}
