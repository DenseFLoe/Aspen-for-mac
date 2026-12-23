wchar_t *__cdecl _wfullpath(wchar_t *Buffer, const wchar_t *Path, size_t BufferCount)
{
  return common_fullpath<wchar_t>(Buffer, Path, BufferCount);
}
