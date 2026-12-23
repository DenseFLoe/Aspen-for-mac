void __acrt_freeptd()
{
  struct __acrt_ptd *Value; // esi

  if ( __acrt_flsindex != -1 )
  {
    Value = (struct __acrt_ptd *)__acrt_FlsGetValue(__acrt_flsindex);
    if ( Value != nullptr )
    {
      __acrt_FlsSetValue(__acrt_flsindex, 0);
      destroy_fls(Value);
    }
  }
}
