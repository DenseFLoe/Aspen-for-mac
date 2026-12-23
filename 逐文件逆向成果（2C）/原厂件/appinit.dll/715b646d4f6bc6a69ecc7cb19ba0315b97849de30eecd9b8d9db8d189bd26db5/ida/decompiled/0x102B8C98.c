int __cdecl _filelength(int FileHandle)
{
  return common_filelength<long>(FileHandle);
}
