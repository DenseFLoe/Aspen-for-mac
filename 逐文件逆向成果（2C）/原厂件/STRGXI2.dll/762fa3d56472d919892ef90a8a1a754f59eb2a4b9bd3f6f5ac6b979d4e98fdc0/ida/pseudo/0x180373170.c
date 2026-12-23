int __cdecl fsetpos(FILE *Stream, const fpos_t *Position)
{
  if ( Stream != nullptr && Position != nullptr )
    return fseeki64(Stream, *Position, 0);
  *errno() = 22;
  invalid_parameter_noinfo();
  return -1;
}
