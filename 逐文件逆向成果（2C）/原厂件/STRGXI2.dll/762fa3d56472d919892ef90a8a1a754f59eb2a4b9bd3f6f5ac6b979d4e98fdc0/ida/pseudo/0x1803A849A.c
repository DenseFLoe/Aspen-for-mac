// attributes: thunk
HANDLE __stdcall OpenSemaphoreA(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCSTR lpName)
{
  return __imp_OpenSemaphoreA(dwDesiredAccess, bInheritHandle, lpName);
}
