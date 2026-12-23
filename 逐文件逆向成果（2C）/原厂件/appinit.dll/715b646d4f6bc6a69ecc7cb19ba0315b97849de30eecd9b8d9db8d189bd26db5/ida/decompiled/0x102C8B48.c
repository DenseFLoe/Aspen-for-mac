void __cdecl __acrt_locale_free_monetary(void **a1)
{
  if ( a1 != nullptr )
  {
    if ( a1[3] != off_1040CC4C )
      _free_base(a1[3]);
    if ( a1[4] != off_1040CC50 )
      _free_base(a1[4]);
    if ( a1[5] != off_1040CC54 )
      _free_base(a1[5]);
    if ( a1[6] != off_1040CC58 )
      _free_base(a1[6]);
    if ( a1[7] != off_1040CC5C )
      _free_base(a1[7]);
    if ( a1[8] != off_1040CC60 )
      _free_base(a1[8]);
    if ( a1[9] != off_1040CC64 )
      _free_base(a1[9]);
    if ( a1[14] != off_1040CC78 )
      _free_base(a1[14]);
    if ( a1[15] != off_1040CC7C )
      _free_base(a1[15]);
    if ( a1[16] != off_1040CC80 )
      _free_base(a1[16]);
    if ( a1[17] != off_1040CC84 )
      _free_base(a1[17]);
    if ( a1[18] != off_1040CC88 )
      _free_base(a1[18]);
    if ( a1[19] != off_1040CC8C )
      _free_base(a1[19]);
  }
}
