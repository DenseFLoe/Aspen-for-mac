FILE *__cdecl fopen(const char *FileName, const char *Mode)
{
  return common_fsopen<char>(FileName, Mode);
}
