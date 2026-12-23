// attributes: thunk
BOOL __stdcall GetModuleHandleExW(DWORD dwFlags, LPCWSTR lpModuleName, HMODULE *phModule)
{
  return __imp_GetModuleHandleExW(dwFlags, lpModuleName, phModule);
}
