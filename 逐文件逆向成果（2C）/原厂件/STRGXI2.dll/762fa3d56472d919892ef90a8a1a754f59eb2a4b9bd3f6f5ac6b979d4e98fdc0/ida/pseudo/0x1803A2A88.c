wchar_t *__cdecl wgetcwd(wchar_t *DstBuf, int SizeInWords)
{
  return wgetdcwd(0, DstBuf, SizeInWords);
}
