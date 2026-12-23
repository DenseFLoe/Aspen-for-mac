int __cdecl __vcrt_FlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
{
  FARPROC function; // eax

  function = try_get_function(
               (enum _anonymous_namespace_::function_id)3,
               "FlsSetValue",
               (enum A0x81907119::module_id *)&`try_get_FlsSetValue'::`2'::candidate_modules,
               (enum A0x81907119::module_id *)"FlsSetValue");
  if ( function != nullptr )
    return ((int (__thiscall *)(FARPROC, DWORD, LPVOID))function)(function, dwTlsIndex, lpTlsValue);
  else
    return TlsSetValue(dwTlsIndex, lpTlsValue);
}
