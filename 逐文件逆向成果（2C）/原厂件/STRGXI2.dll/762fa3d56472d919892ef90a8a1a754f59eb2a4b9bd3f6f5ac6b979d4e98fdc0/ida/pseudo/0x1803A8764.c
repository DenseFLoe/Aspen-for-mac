// attributes: thunk
BOOL __stdcall SHGetSpecialFolderPathA(HWND hwnd, LPSTR pszPath, int csidl, BOOL fCreate)
{
  return __imp_SHGetSpecialFolderPathA(hwnd, pszPath, csidl, fCreate);
}
