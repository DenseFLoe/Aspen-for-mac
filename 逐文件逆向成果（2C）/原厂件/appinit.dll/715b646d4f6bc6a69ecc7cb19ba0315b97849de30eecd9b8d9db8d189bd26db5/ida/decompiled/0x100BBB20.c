int __cdecl sub_100BBB20(LPBYTE lpData, DWORD dwIndex)
{
  int result; // eax
  LSTATUS v3; // esi
  HKEY phkResult; // [esp+4h] [ebp-1Ch] BYREF
  DWORD cchName; // [esp+8h] [ebp-18h] BYREF
  CHAR Name[16]; // [esp+Ch] [ebp-14h] BYREF

  cchName = 16;
  result = RegOpenKeyExA(
             HKEY_LOCAL_MACHINE,
             "Software\\Microsoft\\Windows NT\\CurrentVersion\\NetworkCards",
             0,
             0x20019u,
             &phkResult);
  if ( result == 0 )
  {
    v3 = RegEnumKeyExA(phkResult, dwIndex, Name, &cchName, nullptr, nullptr, nullptr, nullptr);
    RegCloseKey(phkResult);
    if ( v3 != 0 )
      return v3;
    else
      return sub_100BBA80(lpData, Name);
  }
  return result;
}
