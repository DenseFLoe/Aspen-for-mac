int __cdecl set_error_mode(int Mode)
{
  int result; // eax

  if ( Mode >= 0 )
  {
    if ( Mode <= 2 )
    {
      result = dword_180550958;
      dword_180550958 = Mode;
      return result;
    }
    if ( Mode == 3 )
      return dword_180550958;
  }
  *errno() = 22;
  invalid_parameter_noinfo();
  return -1;
}
