DWORD __cdecl __vcrt_FlsAlloc(int a1)
{
  FARPROC function; // eax

  function = try_get_function(
               (enum _anonymous_namespace_::function_id)0,
               "FlsAlloc",
               (enum A0x81907119::module_id *)&`try_get_FlsAlloc'::`2'::candidate_modules,
               (enum A0x81907119::module_id *)"FlsAlloc");
  if ( function != nullptr )
    return ((int (__thiscall *)(FARPROC, int))function)(function, a1);
  else
    return TlsAlloc();
}
