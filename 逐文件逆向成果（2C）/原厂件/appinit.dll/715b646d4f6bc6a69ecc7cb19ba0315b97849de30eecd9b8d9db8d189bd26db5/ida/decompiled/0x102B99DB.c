int __cdecl _tell(int FileHandle)
{
  return _lseek(FileHandle, 0, 1);
}
