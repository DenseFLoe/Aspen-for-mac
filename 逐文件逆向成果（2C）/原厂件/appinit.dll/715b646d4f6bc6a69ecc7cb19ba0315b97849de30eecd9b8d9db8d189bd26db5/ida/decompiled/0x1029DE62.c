int __cdecl __vcrt_InitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, int a3)
{
  FARPROC function; // eax

  function = try_get_function(
               (enum _anonymous_namespace_::function_id)4,
               "InitializeCriticalSectionEx",
               (enum A0x81907119::module_id *)&`try_get_InitializeCriticalSectionEx'::`2'::candidate_modules,
               (enum A0x81907119::module_id *)"InitializeCriticalSectionEx");
  if ( function != nullptr )
    return ((int (__thiscall *)(FARPROC, LPCRITICAL_SECTION, DWORD, int))function)(
             function,
             lpCriticalSection,
             dwSpinCount,
             a3);
  else
    return InitializeCriticalSectionAndSpinCount(lpCriticalSection, dwSpinCount);
}
