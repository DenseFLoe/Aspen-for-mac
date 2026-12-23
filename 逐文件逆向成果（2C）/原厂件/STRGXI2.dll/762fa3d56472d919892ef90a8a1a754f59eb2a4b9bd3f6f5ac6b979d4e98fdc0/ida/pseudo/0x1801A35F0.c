__int64 __fastcall sub_1801A35F0(__int64 a1)
{
  __time64_t v3; // rax
  __int64 v4; // rax
  __time64_t v5; // rax
  __int64 v6; // rax
  LONG cbData; // [rsp+50h] [rbp-9h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-1h] BYREF
  DWORD dwDisposition; // [rsp+60h] [rbp+7h] BYREF
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+68h] [rbp+Fh] BYREF
  CHAR Data[32]; // [rsp+80h] [rbp+27h] BYREF

  if ( sub_18018F860() )
  {
    if ( (unsigned int)sub_18018F890((__int64)&SecurityAttributes) != 0 )
      return 104;
    if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, aSoftwareWow643_11, 0, 0xF003Fu, &hKey) == 0 )
    {
      RegSetKeySecurity(hKey, 4u, SecurityAttributes.lpSecurityDescriptor);
      RegCloseKey(hKey);
    }
    cbData = 30;
    if ( RegQueryValueA(HKEY_LOCAL_MACHINE, aSoftwareWow643_12, Data, &cbData) == 0 )
    {
      sscanf(Data, "%I64d", a1);
      return 0;
    }
    if ( RegCreateKeyExA(
           HKEY_LOCAL_MACHINE,
           aSoftwareWow643_13,
           0,
           nullptr,
           0,
           0xF003Fu,
           &SecurityAttributes,
           &hKey,
           &dwDisposition) == 0 )
    {
      v3 = j__time64_1(nullptr);
      sprintf(Data, "%I64d", v3);
      v4 = -1;
      do
        ++v4;
      while ( Data[v4] != 0 );
      cbData = v4;
      if ( RegSetValueA(HKEY_LOCAL_MACHINE, aSoftwareWow643_14, 1u, Data, v4) == 0 )
      {
        sscanf(Data, "%ld", a1);
        RegCloseKey(hKey);
        return 0;
      }
      RegCloseKey(hKey);
    }
    return 3355447303LL;
  }
  else
  {
    cbData = 30;
    if ( RegQueryValueA(HKEY_LOCAL_MACHINE, aSoftwareWow643_15, Data, &cbData) != 0 )
    {
      v5 = j__time64_1(nullptr);
      sprintf(Data, "%I64d", v5);
      v6 = -1;
      do
        ++v6;
      while ( Data[v6] != 0 );
      cbData = v6;
      if ( RegSetValueA(HKEY_LOCAL_MACHINE, aSoftwareWow643_16, 1u, Data, v6) != 0 )
      {
        return 105;
      }
      else
      {
        sscanf(Data, "%I64d", a1);
        return 0;
      }
    }
    else
    {
      sscanf(Data, "%I64d", a1);
      return 0;
    }
  }
}
