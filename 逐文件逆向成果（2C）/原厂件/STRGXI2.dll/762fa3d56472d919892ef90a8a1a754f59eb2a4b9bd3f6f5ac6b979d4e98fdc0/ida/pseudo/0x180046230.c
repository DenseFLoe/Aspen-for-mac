LSTATUS __fastcall sub_180046230(LPBYTE lpData, DWORD a2)
{
  LSTATUS result; // eax
  LSTATUS v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-4B8h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-4B0h] BYREF
  DWORD Type; // [rsp+3Ch] [rbp-4ACh] BYREF
  CHAR ValueName[128]; // [rsp+40h] [rbp-4A8h] BYREF
  CHAR SubKey[1040]; // [rsp+C0h] [rbp-428h] BYREF

  Type = 1;
  cbData = a2;
  if ( lpData == nullptr )
    return 898;
  *lpData = 0;
  strcpy(SubKey, "SOFTWARE\\Rainbow Technologies\\SentinelLM\\CurrentVersion\\Local");
  strcpy(ValueName, "FilePath");
  result = RegOpenKeyExA(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey);
  if ( result == 0 )
  {
    v4 = RegQueryValueExA(hKey, ValueName, nullptr, &Type, lpData, &cbData);
    RegCloseKey(hKey);
    if ( v4 != 0 )
      return v4;
    else
      return 0;
  }
  return result;
}
