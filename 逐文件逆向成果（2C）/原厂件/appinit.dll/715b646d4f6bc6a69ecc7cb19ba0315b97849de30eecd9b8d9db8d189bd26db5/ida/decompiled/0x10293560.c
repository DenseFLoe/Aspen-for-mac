BOOL __stdcall sub_10293560(HANDLE hFile)
{
  LARGE_INTEGER FileSize; // [esp+0h] [ebp-8h] BYREF

  return GetFileSizeEx(hFile, &FileSize) && FileSize.QuadPart != 0;
}
