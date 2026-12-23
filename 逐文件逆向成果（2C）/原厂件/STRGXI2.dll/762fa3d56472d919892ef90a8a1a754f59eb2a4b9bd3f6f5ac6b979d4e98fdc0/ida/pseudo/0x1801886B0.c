__int64 __fastcall sub_1801886B0(LPCSTR lpSubKey, LPCSTR lpValueName, DWORD a3, BYTE *a4)
{
  DWORD Type; // [rsp+30h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF

  cbData = a3;
  if ( RegOpenKeyA(HKEY_LOCAL_MACHINE, lpSubKey, &phkResult) != 0
    || RegQueryValueExA(phkResult, lpValueName, nullptr, &Type, a4, &cbData) != 0 )
  {
    return 0xFFFFFFFFLL;
  }
  RegCloseKey(phkResult);
  return 0;
}
