int __cdecl _lseek(int FileHandle, int Offset, int Origin)
{
  return common_lseek<long>(FileHandle, Offset, Origin);
}
