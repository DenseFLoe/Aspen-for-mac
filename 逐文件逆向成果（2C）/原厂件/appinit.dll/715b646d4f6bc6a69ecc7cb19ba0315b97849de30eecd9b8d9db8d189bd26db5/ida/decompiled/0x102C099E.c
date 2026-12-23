int __stdcall __acrt_AppPolicyGetShowDeveloperDiagnosticInternal(int a1)
{
  void (__cdecl **function)(); // eax

  function = try_get_function(
               (_anonymous_namespace_::function_id)30,
               "AppPolicyGetShowDeveloperDiagnostic",
               (enum A0x391cf84c::module_id *)&`try_get_AppPolicyGetShowDeveloperDiagnostic'::`2'::candidate_modules,
               (enum A0x391cf84c::module_id *)"AppPolicyGetShowDeveloperDiagnostic");
  if ( function != nullptr )
    return ((int (__thiscall *)(void (__cdecl **)(), int, int))function)(function, -6, a1);
  else
    return -1073741275;
}
