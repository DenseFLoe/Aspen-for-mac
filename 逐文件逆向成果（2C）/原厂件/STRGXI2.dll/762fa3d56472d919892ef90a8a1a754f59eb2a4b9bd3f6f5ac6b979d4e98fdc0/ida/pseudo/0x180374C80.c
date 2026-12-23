int __cdecl ungetc(int Character, FILE *Stream)
{
  int v5; // edi

  if ( Stream != nullptr )
  {
    lock_file(Stream);
    v5 = ungetc_nolock(Character, Stream);
    unlock_file(Stream);
    return v5;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
}
