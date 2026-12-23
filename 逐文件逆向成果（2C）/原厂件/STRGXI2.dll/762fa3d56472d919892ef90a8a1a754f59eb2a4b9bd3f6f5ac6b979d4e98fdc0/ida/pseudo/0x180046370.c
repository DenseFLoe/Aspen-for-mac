LSTATUS __fastcall sub_180046370(BYTE *lpData)
{
  LSTATUS result; // eax
  __int64 v3; // rax
  LSTATUS v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-4B8h] BYREF
  CHAR ValueName[128]; // [rsp+40h] [rbp-4A8h] BYREF
  CHAR SubKey[1040]; // [rsp+C0h] [rbp-428h] BYREF

  if ( lpData == nullptr || *lpData == 0 )
    return 898;
  strcpy(SubKey, "SOFTWARE\\Rainbow Technologies\\SentinelLM\\CurrentVersion\\Local");
  strcpy(ValueName, "FilePath");
  result = RegOpenKeyExA(HKEY_LOCAL_MACHINE, SubKey, 0, 2u, &hKey);
  if ( result == 0 )
  {
    v3 = -1;
    do
      ++v3;
    while ( lpData[v3] != 0 );
    v4 = RegSetValueExA(hKey, ValueName, 0, 1u, lpData, v3 + 1);
    RegCloseKey(hKey);
    if ( v4 != 0 )
      return v4;
    else
      return 0;
  }
  return result;
}
