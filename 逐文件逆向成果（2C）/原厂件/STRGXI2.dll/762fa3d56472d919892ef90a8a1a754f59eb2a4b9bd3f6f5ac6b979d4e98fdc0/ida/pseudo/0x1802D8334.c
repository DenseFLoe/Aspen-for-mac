// attributes: thunk
SC_HANDLE __stdcall CreateServiceA(
        SC_HANDLE hSCManager,
        LPCSTR lpServiceName,
        LPCSTR lpDisplayName,
        DWORD dwDesiredAccess,
        DWORD dwServiceType,
        DWORD dwStartType,
        DWORD dwErrorControl,
        LPCSTR lpBinaryPathName,
        LPCSTR lpLoadOrderGroup,
        LPDWORD lpdwTagId,
        LPCSTR lpDependencies,
        LPCSTR lpServiceStartName,
        LPCSTR lpPassword)
{
  return __imp_CreateServiceA(
           hSCManager,
           lpServiceName,
           lpDisplayName,
           dwDesiredAccess,
           dwServiceType,
           dwStartType,
           dwErrorControl,
           lpBinaryPathName,
           lpLoadOrderGroup,
           lpdwTagId,
           lpDependencies,
           lpServiceStartName,
           lpPassword);
}
