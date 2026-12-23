int __cdecl chsize(int FileHandle, int Size)
{
  return -(chsize_s(FileHandle, Size) != 0);
}
