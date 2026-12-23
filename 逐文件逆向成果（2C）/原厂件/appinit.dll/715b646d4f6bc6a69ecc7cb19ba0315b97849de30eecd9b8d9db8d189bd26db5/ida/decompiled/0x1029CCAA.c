char __vcrt_uninitialize_ptd()
{
  if ( __vcrt_flsindex != -1 )
  {
    __vcrt_FlsFree(__vcrt_flsindex);
    __vcrt_flsindex = 0xFFFFFFFF;
  }
  return 1;
}
