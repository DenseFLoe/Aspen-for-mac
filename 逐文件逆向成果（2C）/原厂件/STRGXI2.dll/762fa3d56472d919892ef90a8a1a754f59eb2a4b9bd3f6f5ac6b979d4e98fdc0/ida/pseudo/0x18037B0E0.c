int __cdecl ferror(FILE *Stream)
{
  if ( Stream != nullptr )
    return Stream->_flag & 0x20;
  *errno() = 22;
  invalid_parameter_noinfo();
  return 0;
}
