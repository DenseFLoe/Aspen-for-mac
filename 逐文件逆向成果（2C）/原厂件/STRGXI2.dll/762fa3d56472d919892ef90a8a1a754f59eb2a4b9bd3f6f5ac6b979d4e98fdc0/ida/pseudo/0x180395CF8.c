errno_t __cdecl set_fmode(int Mode)
{
  if ( ((Mode - 0x4000) & 0xFFFF3FFF) != 0 || Mode == 49152 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  else
  {
    _InterlockedExchange(&dword_180550988, Mode);
    return 0;
  }
}
