// attributes: thunk
BOOL __stdcall SetServiceStatus(SERVICE_STATUS_HANDLE hServiceStatus, LPSERVICE_STATUS lpServiceStatus)
{
  return __imp_SetServiceStatus(hServiceStatus, lpServiceStatus);
}
