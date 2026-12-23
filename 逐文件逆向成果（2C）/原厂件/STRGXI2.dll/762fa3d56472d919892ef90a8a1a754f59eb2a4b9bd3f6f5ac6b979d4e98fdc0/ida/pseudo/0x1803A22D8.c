errno_t __cdecl sopen_s(int *FileHandle, const char *FileName, int OpenFlag, int ShareFlag, int PermissionMode)
{
  return sopen_helper((__int64)FileName, OpenFlag, ShareFlag, PermissionMode, FileHandle, 1);
}
