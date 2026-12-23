// attributes: thunk
BOOL __stdcall ReadEventLogA(
        HANDLE hEventLog,
        DWORD dwReadFlags,
        DWORD dwRecordOffset,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead,
        DWORD *pnBytesRead,
        DWORD *pnMinNumberOfBytesNeeded)
{
  return __imp_ReadEventLogA(
           hEventLog,
           dwReadFlags,
           dwRecordOffset,
           lpBuffer,
           nNumberOfBytesToRead,
           pnBytesRead,
           pnMinNumberOfBytesNeeded);
}
