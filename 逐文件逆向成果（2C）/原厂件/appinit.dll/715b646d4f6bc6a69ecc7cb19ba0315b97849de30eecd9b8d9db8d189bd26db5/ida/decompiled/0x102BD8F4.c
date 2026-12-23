void *__acrt_getptd_head()
{
  unsigned int v0; // eax
  void *Value; // eax
  void *v2; // esi
  void *v3; // eax

  v0 = __acrt_flsindex;
  if ( __acrt_flsindex != -1 )
  {
    Value = (void *)__acrt_FlsGetValue(__acrt_flsindex);
    v2 = Value;
    if ( Value != nullptr )
    {
      if ( Value == (void *)-1 )
        goto LABEL_14;
      goto LABEL_12;
    }
    v0 = __acrt_flsindex;
  }
  if ( __acrt_FlsSetValue(v0, -1) == 0 )
    goto LABEL_14;
  v3 = _calloc_base(1u, 0x364u);
  v2 = v3;
  if ( v3 == nullptr )
  {
    __acrt_FlsSetValue(__acrt_flsindex, 0);
    _free_base(nullptr);
    goto LABEL_14;
  }
  if ( __acrt_FlsSetValue(__acrt_flsindex, v3) == 0 )
  {
    __acrt_FlsSetValue(__acrt_flsindex, 0);
    _free_base(v2);
    goto LABEL_14;
  }
  construct_ptd((struct __acrt_ptd *const)v2, &__acrt_current_locale_data);
  _free_base(nullptr);
LABEL_12:
  if ( v2 == nullptr )
LABEL_14:
    abort();
  return v2;
}
