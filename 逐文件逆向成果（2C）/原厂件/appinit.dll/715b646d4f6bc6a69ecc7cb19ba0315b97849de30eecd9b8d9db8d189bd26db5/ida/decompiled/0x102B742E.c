int __cdecl _waccess(const wchar_t *FileName, int AccessMode)
{
  return -(_waccess_s(FileName, AccessMode) != 0);
}
