__int64 __cdecl ftelli64(FILE *Stream)
{
  __int64 v3; // rdi

  if ( Stream != nullptr )
  {
    lock_file(Stream);
    v3 = ftelli64_nolock(Stream);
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
