// attributes: thunk
LPVOID __stdcall VirtualAllocEx(
        HANDLE hProcess,
        LPVOID lpAddress,
        SIZE_T dwSize,
        DWORD flAllocationType,
        DWORD flProtect)
{
  return __imp_VirtualAllocEx(hProcess, lpAddress, dwSize, flAllocationType, flProtect);
}
