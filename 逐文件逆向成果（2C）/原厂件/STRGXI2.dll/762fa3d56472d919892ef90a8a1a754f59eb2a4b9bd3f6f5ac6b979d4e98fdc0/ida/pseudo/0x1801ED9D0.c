__int64 __fastcall sub_1801ED9D0(
        HKEY hKey,
        LPCSTR lpSubKey,
        LPCSTR lpValueName,
        DWORD dwType,
        DWORD cbData,
        BYTE *lpData,
        char *Buffer)
{
  LSTATUS v12; // eax
  const char *v13; // rax
  LSTATUS v14; // eax
  const char *v15; // rax
  HKEY v16; // rcx
  HKEY hKeya; // [rsp+50h] [rbp-178h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-170h] BYREF
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+60h] [rbp-168h] BYREF
  _BYTE v20[256]; // [rsp+80h] [rbp-148h] BYREF

  if ( sub_18018F860() )
  {
    if ( (unsigned int)sub_18018F890((__int64)&SecurityAttributes) != 0 )
      return 0xFFFFFFFFLL;
    v12 = RegCreateKeyExA(hKey, lpSubKey, 0, nullptr, 0, 0xF003Fu, &SecurityAttributes, &hKeya, &dwDisposition);
  }
  else
  {
    v12 = RegCreateKeyA(hKey, lpSubKey, &hKeya);
  }
  if ( v12 != 0 )
  {
    SetLastError(v12);
    v13 = (const char *)sub_1801F1050(v20, 256);
    sprintf(Buffer, "could not create registry key %s. %s", lpSubKey, v13);
    return 0;
  }
  else
  {
    v14 = RegSetValueExA(hKeya, lpValueName, 0, dwType, lpData, cbData);
    if ( v14 != 0 )
    {
      SetLastError(v14);
      v15 = (const char *)sub_1801F1050(v20, 256);
      sprintf(Buffer, "could not set value %s. %s", lpValueName, v15);
      return 0;
    }
    else
    {
      v16 = hKeya;
      strcpy(Buffer, "Operation complete.");
      RegCloseKey(v16);
      return 1;
    }
  }
}
