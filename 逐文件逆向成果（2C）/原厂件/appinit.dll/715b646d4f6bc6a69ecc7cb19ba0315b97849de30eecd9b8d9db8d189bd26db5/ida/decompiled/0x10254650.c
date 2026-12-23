bool __cdecl sub_10254650(HKEY hKey, LPCWSTR lpValueName)
{
  return RegDeleteValueW(hKey, lpValueName) == 0;
}
