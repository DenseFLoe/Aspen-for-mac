bool __cdecl __acrt_should_use_temporary_buffer(FILE *Stream)
{
  int v1; // eax
  bool result; // al

  result = true;
  if ( Stream != __acrt_iob_func(2u) )
  {
    if ( Stream != __acrt_iob_func(1u) )
      return false;
    v1 = _fileno(Stream);
    if ( _isatty(v1) == 0 )
      return false;
  }
  return result;
}
