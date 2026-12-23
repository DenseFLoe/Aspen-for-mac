HKEY __cdecl sub_10254510(LPCWSTR lpSubKey)
{
  DWORD dwDisposition; // [esp+0h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+4h] [ebp-4h] BYREF

  phkResult = nullptr;
  if ( RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0xF003Fu, &phkResult) != 0
    && RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, nullptr, 0, 0xF003Fu, nullptr, &phkResult, &dwDisposition) != 0 )
  {
    return nullptr;
  }
  else
  {
    return phkResult;
  }
}
