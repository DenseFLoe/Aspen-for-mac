int __stdcall __acrt_AppPolicyGetWindowingModelInternal(int a1)
{
  void (__cdecl **function)(); // eax

  function = try_get_function(
               (_anonymous_namespace_::function_id)31,
               "AppPolicyGetWindowingModel",
               (enum A0x391cf84c::module_id *)&`try_get_AppPolicyGetWindowingModel'::`2'::candidate_modules,
               (enum A0x391cf84c::module_id *)"AppPolicyGetWindowingModel");
  if ( function != nullptr )
    return ((int (__thiscall *)(void (__cdecl **)(), int, int))function)(function, -6, a1);
  else
    return -1073741275;
}
