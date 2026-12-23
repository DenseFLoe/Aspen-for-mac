// attributes: thunk
BOOL __stdcall TerminateThread(HANDLE hThread, DWORD dwExitCode)
{
  return __imp_TerminateThread(hThread, dwExitCode);
}
