size_t __cdecl fread_s(void *Buffer, size_t BufferSize, size_t ElementSize, size_t ElementCount, FILE *Stream)
{
  size_t v9; // rdi

  if ( ElementSize != 0 && ElementCount != 0 )
  {
    if ( Stream != nullptr )
    {
      lock_file(Stream);
      v9 = fread_nolock_s(Buffer, BufferSize, ElementSize, ElementCount, Stream);
      unlock_file(Stream);
      return v9;
    }
    if ( BufferSize != -1 )
      memset(Buffer, 0, BufferSize);
    *errno() = 22;
    invalid_parameter_noinfo();
  }
  return 0;
}
