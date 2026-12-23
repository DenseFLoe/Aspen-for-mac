FILE *__cdecl wfopen(const wchar_t *FileName, const wchar_t *Mode)
{
  return wfsopen(FileName, Mode, 64);
}
