LPVOID __cdecl __vcrt_FlsGetValue(DWORD dwTlsIndex)
{
  FARPROC function; // eax

  function = try_get_function(
               (enum _anonymous_namespace_::function_id)2,
               "FlsGetValue",
               (enum A0x81907119::module_id *)&`try_get_FlsGetValue'::`2'::candidate_modules,
               (enum A0x81907119::module_id *)"FlsGetValue");
  if ( function != nullptr )
    return (LPVOID)((int (__thiscall *)(FARPROC, DWORD))function)(function, dwTlsIndex);
  else
    return TlsGetValue(dwTlsIndex);
}
