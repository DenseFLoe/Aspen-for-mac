// attributes: thunk
LSTATUS __stdcall RegCreateKeyA(HKEY hKey, LPCSTR lpSubKey, PHKEY phkResult)
{
  return __imp_RegCreateKeyA(hKey, lpSubKey, phkResult);
}
