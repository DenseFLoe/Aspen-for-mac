errno_t __cdecl _wfopen_s(FILE **Stream, const wchar_t *FileName, const wchar_t *Mode)
{
  errno_t v3; // esi
  FILE *v4; // eax

  if ( Stream != nullptr )
  {
    v4 = common_fsopen<wchar_t>(FileName, Mode);
    *Stream = v4;
    if ( v4 != nullptr )
      return 0;
    else
      return *_errno();
  }
  else
  {
    v3 = 22;
    *_errno() = 22;
    _invalid_parameter_noinfo();
  }
  return v3;
}
