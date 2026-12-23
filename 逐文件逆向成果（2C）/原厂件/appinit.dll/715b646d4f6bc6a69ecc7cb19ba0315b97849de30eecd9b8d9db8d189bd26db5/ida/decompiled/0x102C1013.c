int __acrt_get_parent_window()
{
  void (__cdecl **function)(); // eax
  int v1; // edi
  void (__cdecl **v2)(); // eax

  function = try_get_function(
               (_anonymous_namespace_::function_id)7,
               "GetActiveWindow",
               (enum A0x391cf84c::module_id *)&`try_get_GetActiveWindow'::`2'::candidate_modules,
               (enum A0x391cf84c::module_id *)"GetActiveWindow");
  if ( function == nullptr )
    return 0;
  v1 = ((int (__thiscall *)(void (__cdecl **)()))function)(function);
  if ( v1 == 0 )
    return 0;
  v2 = try_get_function(
         (_anonymous_namespace_::function_id)10,
         "GetLastActivePopup",
         (enum A0x391cf84c::module_id *)"\r",
         (enum A0x391cf84c::module_id *)"GetLastActivePopup");
  if ( v2 != nullptr )
    return ((int (__thiscall *)(void (__cdecl **)(), int))v2)(v2, v1);
  else
    return v1;
}
