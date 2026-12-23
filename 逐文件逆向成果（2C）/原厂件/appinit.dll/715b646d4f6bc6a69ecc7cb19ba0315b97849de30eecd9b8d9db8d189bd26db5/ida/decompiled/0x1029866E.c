char __cdecl __scrt_uninitialize_crt(__vcrt_bool Terminating, char a2)
{
  if ( !is_initialized_as_dll || a2 == 0 )
  {
    __acrt_uninitialize(Terminating);
    __vcrt_uninitialize(Terminating);
  }
  return 1;
}
