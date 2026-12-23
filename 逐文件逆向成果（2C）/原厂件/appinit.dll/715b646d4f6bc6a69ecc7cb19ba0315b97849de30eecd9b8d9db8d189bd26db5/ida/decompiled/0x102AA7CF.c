int __cdecl ferror(FILE *Stream)
{
  if ( Stream != nullptr )
    return (Stream->_flag & 0x10) != 0;
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 0;
}
