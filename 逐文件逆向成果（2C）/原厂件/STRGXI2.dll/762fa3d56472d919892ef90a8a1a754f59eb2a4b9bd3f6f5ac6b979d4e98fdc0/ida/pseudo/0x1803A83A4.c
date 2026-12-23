// attributes: thunk
BOOL __stdcall SystemTimeToFileTime(const SYSTEMTIME *lpSystemTime, LPFILETIME lpFileTime)
{
  return __imp_SystemTimeToFileTime(lpSystemTime, lpFileTime);
}
