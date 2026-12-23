char __acrt_uninitialize_ptd()
{
  if ( __acrt_flsindex != -1 )
  {
    __acrt_FlsFree(__acrt_flsindex);
    __acrt_flsindex = 0xFFFFFFFF;
  }
  return 1;
}
