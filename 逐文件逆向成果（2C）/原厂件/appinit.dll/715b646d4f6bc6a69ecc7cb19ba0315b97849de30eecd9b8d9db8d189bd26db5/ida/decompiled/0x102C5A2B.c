int __cdecl _set_error_mode(int Mode)
{
  int result; // eax

  if ( Mode >= 0 )
  {
    if ( Mode <= 2 )
    {
      result = __acrt_error_mode;
      __acrt_error_mode = Mode;
      return result;
    }
    if ( Mode == 3 )
      return __acrt_error_mode;
  }
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return -1;
}
