// attributes: thunk
BOOL __stdcall FileTimeToSystemTime(const FILETIME *lpFileTime, LPSYSTEMTIME lpSystemTime)
{
  return __imp_FileTimeToSystemTime(lpFileTime, lpSystemTime);
}
