int __cdecl __vcrt_FlsFree(DWORD dwTlsIndex)
{
  FARPROC function; // eax

  function = try_get_function(
               (enum _anonymous_namespace_::function_id)1,
               "FlsFree",
               (enum A0x81907119::module_id *)&`try_get_FlsFree'::`2'::candidate_modules,
               (enum A0x81907119::module_id *)"FlsFree");
  if ( function != nullptr )
    return ((int (__thiscall *)(FARPROC, DWORD))function)(function, dwTlsIndex);
  else
    return TlsFree(dwTlsIndex);
}
