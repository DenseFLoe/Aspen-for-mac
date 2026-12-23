FILE *__cdecl fopen(const char *FileName, const char *Mode)
{
  return fsopen(FileName, Mode, 64);
}
