int __cdecl _chsize(int FileHandle, int Size)
{
  return -(_chsize_s(FileHandle, Size) != 0);
}
