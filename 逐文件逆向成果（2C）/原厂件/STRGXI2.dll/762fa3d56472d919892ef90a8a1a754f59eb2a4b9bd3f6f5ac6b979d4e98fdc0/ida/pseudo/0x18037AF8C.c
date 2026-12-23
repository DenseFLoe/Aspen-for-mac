wint_t __cdecl fgetwc(FILE *Stream)
{
  wint_t v3; // di

  if ( Stream != nullptr )
  {
    lock_file(Stream);
    v3 = fgetwc_nolock(Stream);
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
