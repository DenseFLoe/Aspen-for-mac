// attributes: thunk
LSTATUS __stdcall RegOpenKeyA(HKEY hKey, LPCSTR lpSubKey, PHKEY phkResult)
{
  return __imp_RegOpenKeyA(hKey, lpSubKey, phkResult);
}
