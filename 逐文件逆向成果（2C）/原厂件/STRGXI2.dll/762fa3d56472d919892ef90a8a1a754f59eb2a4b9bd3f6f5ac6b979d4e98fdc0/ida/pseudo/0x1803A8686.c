// attributes: thunk
LSTATUS __stdcall RegSetValueA(HKEY hKey, LPCSTR lpSubKey, DWORD dwType, LPCSTR lpData, DWORD cbData)
{
  return __imp_RegSetValueA(hKey, lpSubKey, dwType, lpData, cbData);
}
