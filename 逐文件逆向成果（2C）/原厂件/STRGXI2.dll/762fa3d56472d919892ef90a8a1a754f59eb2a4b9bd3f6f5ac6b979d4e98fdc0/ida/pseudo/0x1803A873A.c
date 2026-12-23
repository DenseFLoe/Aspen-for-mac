// attributes: thunk
BOOL __stdcall ReportEventA(
        HANDLE hEventLog,
        WORD wType,
        WORD wCategory,
        DWORD dwEventID,
        PSID lpUserSid,
        WORD wNumStrings,
        DWORD dwDataSize,
        LPCSTR *lpStrings,
        LPVOID lpRawData)
{
  return __imp_ReportEventA(
           hEventLog,
           wType,
           wCategory,
           dwEventID,
           lpUserSid,
           wNumStrings,
           dwDataSize,
           lpStrings,
           lpRawData);
}
