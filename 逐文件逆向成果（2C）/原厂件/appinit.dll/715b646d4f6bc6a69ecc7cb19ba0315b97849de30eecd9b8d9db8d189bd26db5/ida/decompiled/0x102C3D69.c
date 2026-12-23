int __acrt_initialize_timeset()
{
  _timezone = 28800;
  _daylight = 1;
  _dstbias = -3600;
  _tzname = (int)&tzname_states;
  w_tzname = (int)&w_tzname_states;
  return 0;
}
