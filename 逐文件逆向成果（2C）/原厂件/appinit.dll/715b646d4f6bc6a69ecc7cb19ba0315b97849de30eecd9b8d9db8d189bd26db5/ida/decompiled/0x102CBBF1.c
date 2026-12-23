errno_t __cdecl _sopen_s(int *FileHandle, const char *FileName, int OpenFlag, int ShareFlag, int PermissionMode)
{
  return common_sopen_dispatch<char>(FileName, OpenFlag, ShareFlag, PermissionMode, FileHandle, 1);
}
