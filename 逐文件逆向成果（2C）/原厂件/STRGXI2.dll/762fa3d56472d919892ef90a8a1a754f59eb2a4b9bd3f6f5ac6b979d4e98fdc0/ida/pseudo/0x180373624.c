int __cdecl fclose_nolock(FILE *Stream)
{
  int v1; // edi
  int v4; // eax
  char *tmpfname; // rcx

  v1 = -1;
  if ( Stream != nullptr )
  {
    if ( (Stream->_flag & 0x83) != 0 )
    {
      v1 = flush();
      freebuf(Stream);
      v4 = fileno(Stream);
      if ( close(v4) >= 0 )
      {
        tmpfname = Stream->_tmpfname;
        if ( tmpfname != nullptr )
        {
          free(tmpfname);
          Stream->_tmpfname = nullptr;
        }
      }
      else
      {
        v1 = -1;
      }
    }
    Stream->_flag = 0;
    return v1;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
}
