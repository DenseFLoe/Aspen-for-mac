errno_t __cdecl _get_timezone(int *TimeZone)
{
  if ( TimeZone != nullptr )
  {
    *TimeZone = _timezone;
    return 0;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
}
