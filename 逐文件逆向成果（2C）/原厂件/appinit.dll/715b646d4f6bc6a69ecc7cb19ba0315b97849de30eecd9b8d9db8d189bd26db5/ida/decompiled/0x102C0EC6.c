int __stdcall __acrt_RoInitialize(int a1)
{
  void (__cdecl **function)(); // eax

  function = try_get_function(
               (_anonymous_namespace_::function_id)26,
               "RoInitialize",
               (enum A0x391cf84c::module_id *)"\t",
               (enum A0x391cf84c::module_id *)"RoInitialize");
  if ( function != nullptr )
    return ((int (__thiscall *)(void (__cdecl **)(), int))function)(function, a1);
  else
    return 0;
}
