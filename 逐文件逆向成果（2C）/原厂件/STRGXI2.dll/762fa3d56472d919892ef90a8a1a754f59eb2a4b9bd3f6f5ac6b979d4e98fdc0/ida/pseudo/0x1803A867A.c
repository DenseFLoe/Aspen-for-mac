// attributes: thunk
LSTATUS __stdcall RegQueryValueA(HKEY hKey, LPCSTR lpSubKey, LPSTR lpData, PLONG lpcbData)
{
  return __imp_RegQueryValueA(hKey, lpSubKey, lpData, lpcbData);
}
