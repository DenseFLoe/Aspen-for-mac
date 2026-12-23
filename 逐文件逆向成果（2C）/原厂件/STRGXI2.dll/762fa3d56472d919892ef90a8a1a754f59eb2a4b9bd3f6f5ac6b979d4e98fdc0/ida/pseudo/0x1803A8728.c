// attributes: thunk
HANDLE __stdcall OpenEventLogA(LPCSTR lpUNCServerName, LPCSTR lpSourceName)
{
  return __imp_OpenEventLogA(lpUNCServerName, lpSourceName);
}
