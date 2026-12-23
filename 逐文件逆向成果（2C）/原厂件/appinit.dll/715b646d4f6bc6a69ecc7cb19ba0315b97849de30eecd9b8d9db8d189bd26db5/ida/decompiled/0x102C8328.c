char __acrt_initialize_multibyte()
{
  struct __acrt_ptd *v0; // eax

  if ( `__acrt_initialize_multibyte'::`2'::initialized == 0 )
  {
    __acrt_current_multibyte_data = (struct __crt_multibyte_data *)&__acrt_initial_multibyte_data;
    _mbcasemap = &_mbcasemaps;
    _mbctype = &_mbctypes;
    v0 = (struct __acrt_ptd *)__acrt_getptd_head();
    setmbcp_internal(0xFFFFFFFD, true, v0, &__acrt_current_multibyte_data);
    `__acrt_initialize_multibyte'::`2'::initialized = 1;
  }
  return 1;
}
