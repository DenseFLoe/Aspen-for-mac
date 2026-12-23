int __cdecl fseeki64(FILE *Stream, __int64 Offset, int Origin)
{
  int v7; // edi

  if ( Stream != nullptr && (unsigned int)Origin <= 2 )
  {
    lock_file(Stream);
    v7 = fseeki64_nolock(Stream, Offset, Origin);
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
