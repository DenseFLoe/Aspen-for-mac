void (__cdecl **__cdecl get_global_action_nolock(int a1))(int)
{
  if ( a1 == 2 )
    return (void (__cdecl **)(int))&ctrlc_action;
  if ( a1 != 6 )
  {
    if ( a1 == 15 )
      return (void (__cdecl **)(int))&term_action;
    if ( a1 == 21 )
      return (void (__cdecl **)(int))&ctrlbreak_action;
    if ( a1 != 22 )
      return nullptr;
  }
  return (void (__cdecl **)(int))&abort_action;
}
