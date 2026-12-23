// attributes: thunk
SC_HANDLE __stdcall OpenSCManagerA(LPCSTR lpMachineName, LPCSTR lpDatabaseName, DWORD dwDesiredAccess)
{
  return __imp_OpenSCManagerA(lpMachineName, lpDatabaseName, dwDesiredAccess);
}
