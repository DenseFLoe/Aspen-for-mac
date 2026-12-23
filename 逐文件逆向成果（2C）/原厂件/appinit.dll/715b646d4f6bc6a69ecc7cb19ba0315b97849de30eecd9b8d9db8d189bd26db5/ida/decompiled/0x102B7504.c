int __cdecl _wremove(const wchar_t *FileName)
{
  DWORD LastError; // eax

  if ( DeleteFileW(FileName) )
    return 0;
  LastError = GetLastError();
  __acrt_errno_map_os_error(LastError);
  return -1;
}
