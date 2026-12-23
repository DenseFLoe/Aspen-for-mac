int __stdcall __acrt_AppPolicyGetProcessTerminationMethodInternal(int a1)
{
  void (__cdecl **function)(); // eax

  function = try_get_function(
               (_anonymous_namespace_::function_id)28,
               "AppPolicyGetProcessTerminationMethod",
               (enum A0x391cf84c::module_id *)&dword_103C368C,
               (enum A0x391cf84c::module_id *)"AppPolicyGetProcessTerminationMethod");
  if ( function != nullptr )
    return ((int (__thiscall *)(void (__cdecl **)(), int, int))function)(function, -6, a1);
  else
    return -1073741275;
}
