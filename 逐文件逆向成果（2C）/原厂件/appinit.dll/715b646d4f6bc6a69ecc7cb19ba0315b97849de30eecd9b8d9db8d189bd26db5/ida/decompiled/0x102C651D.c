errno_t __cdecl _get_fmode(int *PMode)
{
  if ( PMode != nullptr )
  {
    *PMode = _fmode;
    return 0;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
}
