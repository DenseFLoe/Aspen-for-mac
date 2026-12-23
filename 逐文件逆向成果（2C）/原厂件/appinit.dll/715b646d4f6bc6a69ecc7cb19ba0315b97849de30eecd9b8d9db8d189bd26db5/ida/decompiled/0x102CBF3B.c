errno_t __cdecl _wsopen_s(int *FileHandle, const wchar_t *FileName, int OpenFlag, int ShareFlag, int PermissionFlag)
{
  return common_sopen_dispatch<wchar_t>(FileName, OpenFlag, ShareFlag, PermissionFlag, FileHandle, 1);
}
