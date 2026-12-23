errno_t __cdecl wfopen_s(FILE **Stream, const wchar_t *FileName, const wchar_t *Mode)
{
  FILE *v5; // rax

  if ( Stream != nullptr )
  {
    v5 = wfsopen(FileName, Mode, 128);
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
