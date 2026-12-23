int __acrt_initialize_fmode()
{
  if ( _fmode == 0 )
    _fmode = 0x4000;
  return 0;
}
