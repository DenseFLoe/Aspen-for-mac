bool __acrt_is_interactive()
{
  void (__cdecl **function)(); // esi
  void (__cdecl **v1)(); // ebx
  int v2; // ecx
  bool result; // al
  _DWORD v4[2]; // [esp+8h] [ebp-10h] BYREF
  int v5; // [esp+10h] [ebp-8h]

  function = try_get_function(
               (_anonymous_namespace_::function_id)12,
               "GetProcessWindowStation",
               (enum A0x391cf84c::module_id *)&`try_get_GetProcessWindowStation'::`2'::candidate_modules,
               (enum A0x391cf84c::module_id *)"GetProcessWindowStation");
  result = true;
  if ( function != nullptr )
  {
    v1 = try_get_function(
           (_anonymous_namespace_::function_id)16,
           "GetUserObjectInformationW",
           (enum A0x391cf84c::module_id *)&`try_get_GetUserObjectInformationW'::`2'::candidate_modules,
           (enum A0x391cf84c::module_id *)"GetUserObjectInformationW");
    if ( v1 != nullptr )
    {
      v2 = ((int (__thiscall *)(void (__cdecl **)()))function)(function);
      if ( v2 == 0 )
        return false;
      v4[0] = 0;
      v4[1] = 0;
      v5 = 0;
      if ( ((int (__thiscall *)(void (__cdecl **)(), int, int, _DWORD *, int, _DWORD))v1)(v1, v2, 1, v4, 12, 0) == 0
        || (v5 & 1) == 0 )
      {
        return false;
      }
    }
  }
  return result;
}
