char *__cdecl _getcwd(char *a1, size_t Size)
{
  return common_getdcwd<char>(0, a1, Size);
}
