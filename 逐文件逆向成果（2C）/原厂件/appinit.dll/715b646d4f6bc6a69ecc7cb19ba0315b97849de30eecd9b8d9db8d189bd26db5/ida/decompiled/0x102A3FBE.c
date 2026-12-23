int __cdecl _getc_nolock(FILE *Stream)
{
  return _fgetc_nolock(Stream);
}
