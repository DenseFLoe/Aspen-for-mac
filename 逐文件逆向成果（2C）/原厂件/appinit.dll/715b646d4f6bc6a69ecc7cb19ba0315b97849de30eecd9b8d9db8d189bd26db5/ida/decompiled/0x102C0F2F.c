int __stdcall __acrt_RtlGenRandom(int a1, int a2)
{
  void (__cdecl **function)(); // eax

  function = try_get_function(
               (_anonymous_namespace_::function_id)33,
               "SystemFunction036",
               (enum A0x391cf84c::module_id *)&`try_get_SystemFunction036'::`2'::candidate_modules,
               (enum A0x391cf84c::module_id *)"SystemFunction036");
  if ( function == nullptr )
    abort();
  return ((int (__thiscall *)(void (__cdecl **)(), int, int))function)(function, a1, a2);
}
