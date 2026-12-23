__crt_bool __cdecl __acrt_uninitialize(__crt_bool Terminating)
{
  if ( !Terminating )
    return __acrt_execute_uninitializers(&__acrt_initializers, &`_get_fname'::`2'::_names);
  if ( __piob != nullptr )
    _flushall();
  return true;
}
