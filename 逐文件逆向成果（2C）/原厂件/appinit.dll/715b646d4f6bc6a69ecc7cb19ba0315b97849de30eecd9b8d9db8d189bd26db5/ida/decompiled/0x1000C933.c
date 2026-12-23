int sub_1000C933()
{
  int v0; // esi
  BYTE *v2; // eax
  BYTE *v3; // edi
  const CHAR *v4; // ebx
  CHAR SubKey[100]; // [esp+8h] [ebp-40h] BYREF
  CHAR String2[32]; // [esp+6Ch] [ebp+24h] BYREF
  CHAR ValueName[40]; // [esp+8Ch] [ebp+44h] BYREF
  DWORD Type; // [esp+B4h] [ebp+6Ch] BYREF
  DWORD cbData; // [esp+B8h] [ebp+70h] BYREF
  HKEY phkResult; // [esp+BCh] [ebp+74h] BYREF

  v0 = 0;
  phkResult = nullptr;
  Type = 0;
  cbData = 0;
  memset(SubKey, 0, sizeof(SubKey));
  memset(ValueName, 0, sizeof(ValueName));
  memset(String2, 0, 0x1Eu);
  sub_1000C4BE(aG_6, (int)SubKey);
  sub_1000C4BE(a7x, (int)ValueName);
  sub_1000C4BE(aW_3, (int)String2);
  if ( RegOpenKeyA(HKEY_LOCAL_MACHINE, SubKey, &phkResult) != 0 )
  {
    if ( phkResult != nullptr )
      RegCloseKey(phkResult);
    return 0;
  }
  if ( RegQueryValueExA(phkResult, ValueName, nullptr, &Type, nullptr, &cbData) != 0
    || cbData == 0
    || (v2 = (BYTE *)LocalAlloc(0x40u, cbData), v3 = v2, v2 == nullptr) )
  {
LABEL_19:
    RegCloseKey(phkResult);
    return 0;
  }
  if ( RegQueryValueExA(phkResult, ValueName, nullptr, &Type, v2, &cbData) != 0 || Type != 7 )
  {
    LocalFree(v3);
    goto LABEL_19;
  }
  v4 = (const CHAR *)v3;
  if ( *v3 != 0 )
  {
    while ( lstrcmpA(v4, String2) != 0 )
    {
      v4 += lstrlenA(v4) + 1;
      if ( *v4 == 0 )
        goto LABEL_15;
    }
    v0 = 1;
  }
LABEL_15:
  LocalFree(v3);
  if ( phkResult != nullptr )
    RegCloseKey(phkResult);
  return v0;
}
