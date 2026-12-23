// attributes: thunk
BOOL __stdcall OpenProcessToken(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return __imp_OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
