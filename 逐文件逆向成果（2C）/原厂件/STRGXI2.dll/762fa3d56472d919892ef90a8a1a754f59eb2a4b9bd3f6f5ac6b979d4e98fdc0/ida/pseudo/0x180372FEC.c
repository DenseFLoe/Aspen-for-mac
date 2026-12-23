int __cdecl fgetpos(FILE *Stream, fpos_t *Position)
{
  int v2; // ebx
  fpos_t v5; // rax

  v2 = 0;
  if ( Stream != nullptr && Position != nullptr )
  {
    v5 = ftelli64(Stream);
    *Position = v5;
    LOBYTE(v2) = v5 != -1;
    return v2 - 1;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
}
