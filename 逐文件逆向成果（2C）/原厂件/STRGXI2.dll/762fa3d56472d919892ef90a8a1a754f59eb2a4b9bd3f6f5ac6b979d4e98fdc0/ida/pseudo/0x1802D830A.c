// attributes: thunk
LSTATUS __stdcall RegDeleteKeyA(HKEY hKey, LPCSTR lpSubKey)
{
  return __imp_RegDeleteKeyA(hKey, lpSubKey);
}
