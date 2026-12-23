// attributes: thunk
BOOL __stdcall GetExitCodeProcess(HANDLE hProcess, LPDWORD lpExitCode)
{
  return __imp_GetExitCodeProcess(hProcess, lpExitCode);
}
