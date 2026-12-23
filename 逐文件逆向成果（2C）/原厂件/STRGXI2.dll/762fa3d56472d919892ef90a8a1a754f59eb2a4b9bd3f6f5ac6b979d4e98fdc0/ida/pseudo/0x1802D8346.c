// attributes: thunk
SC_HANDLE __stdcall OpenServiceA(SC_HANDLE hSCManager, LPCSTR lpServiceName, DWORD dwDesiredAccess)
{
  return __imp_OpenServiceA(hSCManager, lpServiceName, dwDesiredAccess);
}
