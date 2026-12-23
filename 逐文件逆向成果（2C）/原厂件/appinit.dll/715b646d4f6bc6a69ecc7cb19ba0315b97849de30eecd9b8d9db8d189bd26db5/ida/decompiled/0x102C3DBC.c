errno_t __cdecl _get_daylight(int *Daylight)
{
  if ( Daylight != nullptr )
  {
    *Daylight = _daylight;
    return 0;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
}
