// attributes: thunk
DWORD __stdcall GetModuleFileNameW(HMODULE hModule, LPWSTR lpFilename, DWORD nSize)
{
  return __imp_GetModuleFileNameW(hModule, lpFilename, nSize);
}
