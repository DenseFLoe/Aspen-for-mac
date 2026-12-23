int __cdecl _wrename(const wchar_t *OldFileName, const wchar_t *NewFileName)
{
  DWORD LastError; // eax

  if ( MoveFileExW(OldFileName, NewFileName, 2u) )
    return 0;
  LastError = GetLastError();
  __acrt_errno_map_os_error(LastError);
  return -1;
}
