int __cdecl fclose(FILE *Stream)
{
  int v2; // edi

  v2 = -1;
  if ( Stream != nullptr )
  {
    if ( (Stream->_flag & 0x40) != 0 )
    {
      Stream->_flag = 0;
    }
    else
    {
      lock_file(Stream);
      v2 = fclose_nolock(Stream);
      unlock_file(Stream);
    }
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
  }
  return v2;
}
