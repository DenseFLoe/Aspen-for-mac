int __stdcall __acrt_InitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, int a3)
{
  void (__cdecl **function)(); // eax

  function = try_get_function(
               (_anonymous_namespace_::function_id)18,
               "InitializeCriticalSectionEx",
               (enum A0x391cf84c::module_id *)"\a",
               (enum A0x391cf84c::module_id *)&`try_get_IsValidLocaleName'::`2'::candidate_modules);
  if ( function != nullptr )
    return ((int (__thiscall *)(void (__cdecl **)(), LPCRITICAL_SECTION, DWORD, int))function)(
             function,
             lpCriticalSection,
             dwSpinCount,
             a3);
  else
    return InitializeCriticalSectionAndSpinCount(lpCriticalSection, dwSpinCount);
}
