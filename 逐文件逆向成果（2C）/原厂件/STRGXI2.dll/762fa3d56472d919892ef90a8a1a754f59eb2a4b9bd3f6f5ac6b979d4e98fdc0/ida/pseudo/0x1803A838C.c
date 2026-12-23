// attributes: thunk
BOOL __stdcall SetFileTime(
        HANDLE hFile,
        const FILETIME *lpCreationTime,
        const FILETIME *lpLastAccessTime,
        const FILETIME *lpLastWriteTime)
{
  return __imp_SetFileTime(hFile, lpCreationTime, lpLastAccessTime, lpLastWriteTime);
}
