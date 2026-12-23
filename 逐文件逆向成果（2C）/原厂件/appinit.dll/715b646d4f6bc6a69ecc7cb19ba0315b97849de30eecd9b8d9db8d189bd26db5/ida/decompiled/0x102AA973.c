FILE *__cdecl _wfopen(const wchar_t *FileName, const wchar_t *Mode)
{
  return common_fsopen<wchar_t>(FileName, Mode);
}
