errno_t __cdecl fopen_s(FILE **Stream, const char *FileName, const char *Mode)
{
  FILE *v5; // rax

  if ( Stream != nullptr )
  {
    v5 = fsopen(FileName, Mode, 128);
    *Stream = v5;
    if ( v5 != nullptr )
      return 0;
    else
      return *errno();
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
}
