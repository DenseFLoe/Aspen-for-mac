int __cdecl fsetpos(FILE *Stream, const fpos_t *Position)
{
  if ( Stream != nullptr && Position != nullptr )
    return _fseeki64(Stream, *Position, 0);
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return -1;
}
