errno_t __cdecl wsopen_s(int *FileHandle, const wchar_t *FileName, int OpenFlag, int ShareFlag, int PermissionFlag)
{
  return wsopen_helper((__int64)FileName, OpenFlag, ShareFlag, PermissionFlag, (unsigned int *)FileHandle, 1);
}
