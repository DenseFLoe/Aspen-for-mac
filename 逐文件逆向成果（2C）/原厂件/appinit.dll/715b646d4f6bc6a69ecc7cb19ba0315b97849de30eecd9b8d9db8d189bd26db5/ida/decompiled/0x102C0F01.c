void (__cdecl **__stdcall __acrt_RoUninitialize())()
{
  void (__cdecl **result)(); // eax

  result = try_get_function(
             (_anonymous_namespace_::function_id)27,
             "RoUninitialize",
             (enum A0x391cf84c::module_id *)"\t",
             (enum A0x391cf84c::module_id *)"RoUninitialize");
  if ( result != nullptr )
    return (void (__cdecl **)())((int (__thiscall *)(void (__cdecl **)()))result)(result);
  return result;
}
