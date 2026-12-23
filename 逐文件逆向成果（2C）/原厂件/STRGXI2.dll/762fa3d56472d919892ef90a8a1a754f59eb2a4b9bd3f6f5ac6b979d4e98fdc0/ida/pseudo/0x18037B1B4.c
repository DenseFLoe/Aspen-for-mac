int __cdecl fseek(FILE *Stream, int Offset, int Origin)
{
  int v7; // edi

  if ( Stream != nullptr && (unsigned int)Origin <= 2 )
  {
    lock_file(Stream);
    v7 = fseek_nolock(Stream, Offset, Origin);
    unlock_file(Stream);
    return v7;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
}
