int __cdecl _wunlink(const wchar_t *FileName)
{
  return _wremove(FileName);
}
