FILE *__cdecl _fsopen(const char *FileName, const char *Mode, int ShFlag)
{
  return common_fsopen<char>(FileName, Mode);
}
