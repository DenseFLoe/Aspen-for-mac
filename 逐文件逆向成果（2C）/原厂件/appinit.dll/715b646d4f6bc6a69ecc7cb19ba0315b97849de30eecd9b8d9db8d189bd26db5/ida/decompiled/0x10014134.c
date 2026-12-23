LSTATUS __cdecl sub_10014134(LPBYTE lpData, DWORD dwIndex)
{
  LSTATUS result; // eax
  LSTATUS v3; // esi
  CHAR Name[16]; // [esp+4h] [ebp-18h] BYREF
  DWORD cchName; // [esp+14h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+18h] [ebp-4h] BYREF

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
      return sub_100142C2(lpData, Name);
  }
  return result;
}
