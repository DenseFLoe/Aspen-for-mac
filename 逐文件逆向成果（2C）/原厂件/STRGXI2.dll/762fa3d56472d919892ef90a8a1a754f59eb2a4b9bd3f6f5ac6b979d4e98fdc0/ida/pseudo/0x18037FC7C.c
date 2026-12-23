int __cdecl tell(int FileHandle)
{
  return lseek(FileHandle, 0, 1);
}
