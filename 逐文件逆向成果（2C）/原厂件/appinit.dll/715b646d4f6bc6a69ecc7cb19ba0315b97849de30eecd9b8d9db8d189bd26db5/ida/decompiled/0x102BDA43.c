char __acrt_initialize_ptd()
{
  __acrt_flsindex = __acrt_FlsAlloc(destroy_fls);
  if ( __acrt_flsindex == -1 )
    return 0;
  if ( __acrt_getptd_noexit() == nullptr )
  {
    __acrt_uninitialize_ptd(0);
    return 0;
  }
  return 1;
}
