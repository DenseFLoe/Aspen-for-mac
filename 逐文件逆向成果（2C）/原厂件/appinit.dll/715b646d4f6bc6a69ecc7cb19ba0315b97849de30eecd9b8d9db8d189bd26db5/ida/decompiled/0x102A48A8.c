int __cdecl fseek(FILE *Stream, int Offset, int Origin)
{
  return common_fseek(Stream, (LARGE_INTEGER)Offset, Origin);
}
