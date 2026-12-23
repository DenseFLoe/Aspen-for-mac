// attributes: thunk
SERVICE_STATUS_HANDLE __stdcall RegisterServiceCtrlHandlerA(LPCSTR lpServiceName, LPHANDLER_FUNCTION lpHandlerProc)
{
  return __imp_RegisterServiceCtrlHandlerA(lpServiceName, lpHandlerProc);
}
