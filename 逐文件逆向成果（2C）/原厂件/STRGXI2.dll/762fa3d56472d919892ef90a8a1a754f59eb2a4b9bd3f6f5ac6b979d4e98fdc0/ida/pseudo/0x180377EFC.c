char *__cdecl getcwd(char *DstBuf, int SizeInBytes)
{
  return getdcwd(0, DstBuf, SizeInBytes);
}
