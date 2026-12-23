// attributes: thunk
BOOL __stdcall SetThreadPriority(HANDLE hThread, int nPriority)
{
  return __imp_SetThreadPriority(hThread, nPriority);
}
