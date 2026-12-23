int __tzset()
{
  int result; // eax

  result = tzset_init_state;
  if ( tzset_init_state == 0 )
  {
    __acrt_lock(6);
    if ( tzset_init_state == 0 )
    {
      tzset_nolock();
      _InterlockedIncrement(&tzset_init_state);
    }
    return __acrt_unlock(6);
  }
  return result;
}
