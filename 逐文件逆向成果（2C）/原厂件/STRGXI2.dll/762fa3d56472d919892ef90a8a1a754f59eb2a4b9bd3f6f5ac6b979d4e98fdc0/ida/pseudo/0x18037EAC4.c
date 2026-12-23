int __cdecl fileno(FILE *Stream)
{
  if ( Stream != nullptr )
    return Stream->_file;
  *errno() = 22;
  invalid_parameter_noinfo();
  return -1;
}
