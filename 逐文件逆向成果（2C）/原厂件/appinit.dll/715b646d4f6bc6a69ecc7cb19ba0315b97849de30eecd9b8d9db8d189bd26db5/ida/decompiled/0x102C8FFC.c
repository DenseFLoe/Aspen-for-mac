void __cdecl __acrt_locale_free_numeric(void **a1)
{
  if ( a1 != nullptr )
  {
    if ( *a1 != __acrt_lconv_c )
      _free_base(*a1);
    if ( a1[1] != off_1040CC44 )
      _free_base(a1[1]);
    if ( a1[2] != off_1040CC48 )
      _free_base(a1[2]);
    if ( a1[12] != off_1040CC70 )
      _free_base(a1[12]);
    if ( a1[13] != off_1040CC74 )
      _free_base(a1[13]);
  }
}
