int __cdecl fflush(FILE *Stream)
{
  int v3; // edi

  if ( Stream == nullptr )
    return flsall(0);
  lock_file(Stream);
  v3 = fflush_nolock(Stream);
  unlock_file(Stream);
  return v3;
}
