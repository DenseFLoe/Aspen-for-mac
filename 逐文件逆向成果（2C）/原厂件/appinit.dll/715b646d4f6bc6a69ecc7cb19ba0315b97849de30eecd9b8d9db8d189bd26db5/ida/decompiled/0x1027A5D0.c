BOOL __stdcall sub_1027A5D0(FILE **Stream, char *FileName, char *Mode)
{
  return Stream != nullptr && FileName != nullptr && Mode != nullptr && fopen_s(Stream, FileName, Mode) == 0;
}
