void __cdecl setbuf(FILE *Stream, char *Buffer)
{
  size_t v2; // r9
  int v3; // r8d

  if ( Buffer != nullptr )
  {
    v2 = 512;
    v3 = 0;
  }
  else
  {
    v2 = 0;
    v3 = 4;
  }
  setvbuf(Stream, Buffer, v3, v2);
}
