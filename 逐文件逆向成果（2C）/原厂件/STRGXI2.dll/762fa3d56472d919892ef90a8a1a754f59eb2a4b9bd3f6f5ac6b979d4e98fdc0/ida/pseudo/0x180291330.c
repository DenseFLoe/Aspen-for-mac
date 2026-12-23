__int64 sub_180291330()
{
  DWORD Type; // [rsp+38h] [rbp-30h] BYREF
  BYTE Data[4]; // [rsp+3Ch] [rbp-2Ch] BYREF
  DWORD cbData; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+44h] [rbp-24h]
  HKEY hKey[4]; // [rsp+48h] [rbp-20h] BYREF

  v4 = 50;
  hKey[1] = (HKEY)"SOFTWARE\\ASPENTECH\\SLM\\Configuration";
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, "SOFTWARE\\ASPENTECH\\SLM\\Configuration", 0, 0x20019u, hKey) == 0 )
  {
    cbData = 4;
    RegQueryValueExA(hKey[0], "No-Net", nullptr, &Type, Data, &cbData);
    if ( RegQueryValueExA(hKey[0], "AllowRemoteSession", nullptr, &Type, Data, &cbData) == 0
      && Type == 4
      && *(_DWORD *)Data == 1 )
    {
      sub_1800084F0(0);
      v4 = 0;
    }
    RegCloseKey(hKey[0]);
  }
  return v4;
}
