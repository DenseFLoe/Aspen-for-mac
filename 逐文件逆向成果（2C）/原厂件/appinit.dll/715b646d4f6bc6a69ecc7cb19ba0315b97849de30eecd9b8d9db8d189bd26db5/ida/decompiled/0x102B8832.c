errno_t __cdecl common_find_next_wide<_wfinddata32_t>(HANDLE hFindFile, _wfinddata32_t *const a2)
{
  errno_t result; // eax
  DWORD LastError; // eax
  struct _WIN32_FIND_DATAW FindFileData; // [esp+4h] [ebp-254h] BYREF

  if ( hFindFile == nullptr || hFindFile == (HANDLE)-1 || a2 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
  if ( !FindNextFileW(hFindFile, &FindFileData) )
  {
    LastError = GetLastError();
    if ( LastError >= 2 )
    {
      if ( LastError <= 3 )
        goto LABEL_14;
      if ( LastError == 8 )
      {
        *_errno() = 12;
        return -1;
      }
      if ( LastError == 18 )
      {
LABEL_14:
        *_errno() = 2;
        return -1;
      }
    }
    *_errno() = 22;
    return -1;
  }
  a2->attrib = FindFileData.dwFileAttributes != 128 ? FindFileData.dwFileAttributes : 0;
  a2->time_create = convert_file_time_to_time_t<long>(&FindFileData.ftCreationTime);
  a2->time_access = convert_file_time_to_time_t<long>(&FindFileData.ftLastAccessTime);
  a2->time_write = convert_file_time_to_time_t<long>(&FindFileData.ftLastWriteTime);
  a2->size = FindFileData.nFileSizeLow;
  result = wcscpy_s(a2->name, 0x104u, FindFileData.cFileName);
  if ( result != 0 )
    _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  return result;
}
