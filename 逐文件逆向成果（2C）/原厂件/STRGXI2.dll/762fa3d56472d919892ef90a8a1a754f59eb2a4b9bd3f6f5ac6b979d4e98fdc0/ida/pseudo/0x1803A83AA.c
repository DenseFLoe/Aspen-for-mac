// attributes: thunk
BOOL __stdcall LocalFileTimeToFileTime(const FILETIME *lpLocalFileTime, LPFILETIME lpFileTime)
{
  return __imp_LocalFileTimeToFileTime(lpLocalFileTime, lpFileTime);
}
