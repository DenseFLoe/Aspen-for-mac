int __cdecl wfindnext64i32(intptr_t FindHandle, struct _wfinddata64i32_t *FindData)
{
  int result; // eax
  DWORD LastError; // eax
  DWORD dwFileAttributes; // eax
  struct _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-268h] BYREF

  if ( FindHandle == -1 || FindData == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
  if ( !FindNextFileW((HANDLE)FindHandle, &FindFileData) )
  {
    LastError = GetLastError();
    if ( LastError >= 2 )
    {
      if ( LastError <= 3 )
        goto LABEL_13;
      if ( LastError == 8 )
      {
        *errno() = 12;
        return -1;
      }
      if ( LastError == 18 )
      {
LABEL_13:
        *errno() = 2;
        return -1;
      }
    }
    *errno() = 22;
    return -1;
  }
  dwFileAttributes = FindFileData.dwFileAttributes;
  if ( FindFileData.dwFileAttributes == 128 )
    dwFileAttributes = 0;
  FindData->attrib = dwFileAttributes;
  FindData->time_create = _time64_t_from_ft(&FindFileData.ftCreationTime);
  FindData->time_access = _time64_t_from_ft(&FindFileData.ftLastAccessTime);
  FindData->time_write = _time64_t_from_ft(&FindFileData.ftLastWriteTime);
  FindData->size = FindFileData.nFileSizeLow;
  result = wcscpy_s(FindData->name, 0x104u, FindFileData.cFileName);
  if ( result != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  return result;
}
