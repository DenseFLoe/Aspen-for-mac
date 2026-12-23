int __cdecl sub_1004EF25(_DWORD *a1)
{
  char *v1; // eax
  HKEY phkResult; // [esp+10h] [ebp-41Ch] BYREF
  DWORD cbData; // [esp+14h] [ebp-418h] BYREF
  DWORD Type; // [esp+18h] [ebp-414h] BYREF
  BYTE Data[1040]; // [esp+1Ch] [ebp-410h] BYREF

  cbData = 1040;
  memset(Data, 0, sizeof(Data));
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, byte_1054F2C0, 0, 0x20019u, &phkResult) == 0 )
  {
    if ( RegQueryValueExA(phkResult, byte_1054F280, nullptr, &Type, nullptr, &cbData) == 0
      && cbData <= 0x410
      && RegQueryValueExA(phkResult, byte_1054F280, nullptr, &Type, Data, &cbData) == 0 )
    {
      if ( strstr((const char *)Data, byte_1054F328) == nullptr )
      {
        v1 = strstr((const char *)Data, byte_1054F2E8);
LABEL_7:
        if ( v1 == nullptr
          && strstr((const char *)Data, byte_1054F320) == nullptr
          && strstr((const char *)Data, byte_1054F238) == nullptr )
        {
          if ( strstr((const char *)Data, byte_1054F230) != nullptr )
            *a1 = 1;
          if ( *a1 == 1 )
            goto LABEL_13;
          goto LABEL_20;
        }
      }
      *a1 = 1;
LABEL_13:
      RegCloseKey(phkResult);
      return 0;
    }
    goto LABEL_20;
  }
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, byte_1054F2A0, 0, 0x20019u, &phkResult) == 0 )
  {
    if ( RegQueryValueExA(phkResult, byte_1054F260, nullptr, &Type, nullptr, &cbData) == 0
      && cbData <= 0x410
      && RegQueryValueExA(phkResult, byte_1054F260, nullptr, &Type, Data, &cbData) == 0 )
    {
      v1 = strstr((const char *)Data, byte_1054F328);
      goto LABEL_7;
    }
LABEL_20:
    RegCloseKey(phkResult);
  }
  return 1;
}
