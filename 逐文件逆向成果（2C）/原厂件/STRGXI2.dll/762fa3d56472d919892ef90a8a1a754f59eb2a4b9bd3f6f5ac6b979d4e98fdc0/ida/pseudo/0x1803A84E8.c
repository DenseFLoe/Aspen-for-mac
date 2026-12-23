// attributes: thunk
BOOL __stdcall VirtualFreeEx(HANDLE hProcess, LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
{
  return __imp_VirtualFreeEx(hProcess, lpAddress, dwSize, dwFreeType);
}
