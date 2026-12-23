int __cdecl fflush_nolock(FILE *Stream)
{
  int v3; // eax

  if ( Stream == nullptr )
    return flsall();
  if ( (unsigned int)flush(Stream) != 0 )
    return -1;
  if ( (Stream->_flag & 0x4000) == 0 )
    return 0;
  v3 = fileno(Stream);
  return -(commit(v3) != 0);
}
