int __cdecl _wmkdir(const wchar_t *Path)
{
  DWORD LastError; // eax

  if ( CreateDirectoryW(Path, nullptr) )
    return 0;
  LastError = GetLastError();
  __acrt_errno_map_os_error(LastError);
  return -1;
}
