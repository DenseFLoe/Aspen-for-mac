int __cdecl sub_1008655E(
        HKEY hKey,
        LPCSTR lpSubKey,
        LPCSTR lpValueName,
        DWORD dwType,
        DWORD cbData,
        BYTE *lpData,
        char *Destination)
{
  LSTATUS v8; // eax
  LSTATUS Value; // eax
  char *v10; // [esp-Ch] [ebp-124h]
  char *v11; // [esp-Ch] [ebp-124h]
  REGSAM v12; // [esp-8h] [ebp-120h]
  char v13[256]; // [esp+8h] [ebp-110h] BYREF
  _DWORD v14[3]; // [esp+108h] [ebp-10h] BYREF
  HKEY phkResult; // [esp+114h] [ebp-4h] BYREF

  if ( sub_10015555() )
  {
    if ( sub_100158A5(v14) != 0 )
      return -1;
    v12 = 3;
  }
  else
  {
    v12 = 2;
  }
  v8 = RegOpenKeyExA(hKey, lpSubKey, 0, v12, &phkResult);
  if ( v8 != 0 )
  {
    SetLastError(v8);
    v10 = sub_1003045C(v13, 256);
    sub_1020DAB0(Destination, "could not create registry key %s. %s", lpSubKey, v10);
    return 0;
  }
  Value = RegQueryValueExA(phkResult, lpValueName, nullptr, nullptr, nullptr, nullptr);
  if ( Value != 0 || (Value = RegSetValueExA(phkResult, lpValueName, 0, dwType, lpData, cbData)) != 0 )
  {
    SetLastError(Value);
    v11 = sub_1003045C(v13, 256);
    sub_1020DAB0(Destination, "could not set value %s. %s", lpValueName, v11);
    return 0;
  }
  strcpy(Destination, "Operation complete.");
  RegCloseKey(phkResult);
  return 1;
}
