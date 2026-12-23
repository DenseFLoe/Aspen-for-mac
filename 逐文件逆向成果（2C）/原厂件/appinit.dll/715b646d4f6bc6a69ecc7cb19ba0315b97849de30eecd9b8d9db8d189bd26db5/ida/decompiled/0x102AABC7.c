char *__cdecl fgets(char *Buffer, int MaxCount, FILE *Stream)
{
  return (char *)common_fgets<char>(Buffer, MaxCount, Stream);
}
