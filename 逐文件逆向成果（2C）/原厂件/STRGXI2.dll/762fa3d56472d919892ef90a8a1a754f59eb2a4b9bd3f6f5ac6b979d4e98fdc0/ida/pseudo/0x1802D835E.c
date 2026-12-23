// attributes: thunk
HRESULT __stdcall SHGetFolderPathA(HWND hwnd, int csidl, HANDLE hToken, DWORD dwFlags, LPSTR pszPath)
{
  return __imp_SHGetFolderPathA(hwnd, csidl, hToken, dwFlags, pszPath);
}
