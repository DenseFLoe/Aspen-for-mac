int __cdecl _fseeki64(FILE *Stream, __int64 Offset, int Origin)
{
  return common_fseek(Stream, (LARGE_INTEGER)Offset, Origin);
}
