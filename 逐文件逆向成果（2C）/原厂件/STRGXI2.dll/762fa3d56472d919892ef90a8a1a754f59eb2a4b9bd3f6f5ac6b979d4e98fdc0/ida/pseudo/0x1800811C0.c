__int64 __fastcall sub_1800811C0(_DWORD *a1)
{
  const char *v3; // rdx
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD Type; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  BYTE Data[1040]; // [rsp+40h] [rbp-C0h] BYREF

  cbData = 1040;
  memset(Data, 0, sizeof(Data));
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, byte_18056ACA0, 0, 0x20019u, &hKey) == 0 )
  {
    if ( RegQueryValueExA(hKey, byte_18056AC60, nullptr, &Type, nullptr, &cbData) == 0
      && cbData <= 0x410
      && RegQueryValueExA(hKey, byte_18056AC60, nullptr, &Type, Data, &cbData) == 0 )
    {
      if ( strstr((const char *)Data, byte_18056AD08) != nullptr )
      {
        *a1 = 1;
        return 0;
      }
      v3 = (const char *)&unk_18056ACC8;
LABEL_13:
      if ( strstr((const char *)Data, v3) != nullptr
        || strstr((const char *)Data, byte_18056AD00) != nullptr
        || strstr((const char *)Data, byte_18056AC08) != nullptr
        || strstr((const char *)Data, byte_18056AC00) != nullptr )
      {
        *a1 = 1;
        return 0;
      }
      goto LABEL_18;
    }
    goto LABEL_18;
  }
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, byte_18056AC80, 0, 0x20019u, &hKey) == 0 )
  {
    if ( RegQueryValueExA(hKey, byte_18056AC40, nullptr, &Type, nullptr, &cbData) == 0
      && cbData <= 0x410
      && RegQueryValueExA(hKey, byte_18056AC40, nullptr, &Type, Data, &cbData) == 0 )
    {
      v3 = byte_18056AD08;
      goto LABEL_13;
    }
LABEL_18:
    RegCloseKey(hKey);
  }
  return 1;
}
