int __cdecl ftell(FILE *Stream)
{
  int v3; // edi

  if ( Stream != nullptr )
  {
    lock_file(Stream);
    v3 = ftell_nolock(Stream);
    unlock_file(Stream);
    return v3;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
}
