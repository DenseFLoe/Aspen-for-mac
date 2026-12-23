int __cdecl waccess(const wchar_t *FileName, int AccessMode)
{
  return -(waccess_s(FileName, AccessMode) != 0);
}
