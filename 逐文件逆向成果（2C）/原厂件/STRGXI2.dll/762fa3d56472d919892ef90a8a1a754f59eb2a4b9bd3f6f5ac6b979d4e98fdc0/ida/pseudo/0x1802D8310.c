// attributes: thunk
LSTATUS __stdcall RegDeleteValueA(HKEY hKey, LPCSTR lpValueName)
{
  return __imp_RegDeleteValueA(hKey, lpValueName);
}
