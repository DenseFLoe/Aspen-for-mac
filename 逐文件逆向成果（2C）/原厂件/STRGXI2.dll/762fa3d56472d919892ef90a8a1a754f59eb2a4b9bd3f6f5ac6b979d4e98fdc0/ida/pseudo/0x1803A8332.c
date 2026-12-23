// attributes: thunk
HANDLE __stdcall CreateMutexA(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCSTR lpName)
{
  return __imp_CreateMutexA(lpMutexAttributes, bInitialOwner, lpName);
}
