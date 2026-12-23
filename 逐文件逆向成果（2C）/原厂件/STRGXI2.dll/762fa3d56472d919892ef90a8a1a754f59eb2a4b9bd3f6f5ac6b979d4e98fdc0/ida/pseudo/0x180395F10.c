int __cdecl access(const char *FileName, int AccessMode)
{
  return -(access_s(FileName, AccessMode) != 0);
}
