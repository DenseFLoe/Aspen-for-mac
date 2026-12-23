errno_t __cdecl _get_dstbias(int *DaylightSavingsBias)
{
  if ( DaylightSavingsBias != nullptr )
  {
    *DaylightSavingsBias = _dstbias;
    return 0;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
}
