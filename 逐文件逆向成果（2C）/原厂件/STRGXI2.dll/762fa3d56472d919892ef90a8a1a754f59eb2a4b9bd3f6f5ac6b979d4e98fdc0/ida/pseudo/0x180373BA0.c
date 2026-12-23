size_t __cdecl fwrite(const void *Buffer, size_t ElementSize, size_t ElementCount, FILE *Stream)
{
  size_t v8; // rdi

  if ( ElementSize != 0 && ElementCount != 0 )
  {
    if ( Stream != nullptr )
    {
      lock_file(Stream);
      v8 = fwrite_nolock(Buffer, ElementSize, ElementCount, Stream);
      unlock_file(Stream);
      return v8;
    }
    *errno() = 22;
    invalid_parameter_noinfo();
  }
  return 0;
}
