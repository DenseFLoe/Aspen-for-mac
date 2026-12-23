int __cdecl feof(FILE *Stream)
{
  if ( Stream != nullptr )
    return (Stream->_flag & 8) != 0;
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 0;
}
