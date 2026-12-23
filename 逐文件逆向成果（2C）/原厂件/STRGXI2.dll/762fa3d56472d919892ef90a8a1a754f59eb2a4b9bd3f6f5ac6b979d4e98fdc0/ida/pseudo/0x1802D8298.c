// attributes: thunk
HMODULE __stdcall LoadLibraryExA(LPCSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  return __imp_LoadLibraryExA(lpLibFileName, hFile, dwFlags);
}
