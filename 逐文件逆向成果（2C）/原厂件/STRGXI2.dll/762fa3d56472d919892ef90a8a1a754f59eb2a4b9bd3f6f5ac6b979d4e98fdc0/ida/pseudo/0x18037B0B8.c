int __cdecl feof(FILE *Stream)
{
  if ( Stream != nullptr )
    return Stream->_flag & 0x10;
  *errno() = 22;
  invalid_parameter_noinfo();
  return 0;
}
