// attributes: thunk
LSTATUS __stdcall RegSetValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        DWORD Reserved,
        DWORD dwType,
        const BYTE *lpData,
        DWORD cbData)
{
  return __imp_RegSetValueExA(hKey, lpValueName, Reserved, dwType, lpData, cbData);
}
