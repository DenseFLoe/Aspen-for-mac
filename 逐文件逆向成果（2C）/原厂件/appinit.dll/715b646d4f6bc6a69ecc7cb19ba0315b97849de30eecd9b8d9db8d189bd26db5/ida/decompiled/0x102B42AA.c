char *__cdecl _fullpath(char *Buffer, const char *Path, size_t BufferCount)
{
  return common_fullpath<char>(Buffer, Path, BufferCount);
}
