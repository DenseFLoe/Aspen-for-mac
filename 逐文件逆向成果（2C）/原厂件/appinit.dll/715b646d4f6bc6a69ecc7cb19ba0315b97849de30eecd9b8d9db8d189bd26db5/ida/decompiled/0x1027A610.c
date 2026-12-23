BOOL __stdcall sub_1027A610(FILE **Stream, wchar_t *FileName, wchar_t *Mode)
{
  return Stream != nullptr && FileName != nullptr && Mode != nullptr && _wfopen_s(Stream, FileName, Mode) == 0;
}
