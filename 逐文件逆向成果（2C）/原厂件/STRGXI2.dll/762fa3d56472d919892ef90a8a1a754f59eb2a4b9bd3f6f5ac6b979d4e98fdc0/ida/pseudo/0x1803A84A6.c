// attributes: thunk
BOOL __stdcall FileTimeToLocalFileTime(const FILETIME *lpFileTime, LPFILETIME lpLocalFileTime)
{
  return __imp_FileTimeToLocalFileTime(lpFileTime, lpLocalFileTime);
}
