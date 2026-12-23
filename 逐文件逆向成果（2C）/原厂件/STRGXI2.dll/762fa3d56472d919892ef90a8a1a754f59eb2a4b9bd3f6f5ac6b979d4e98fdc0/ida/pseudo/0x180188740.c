__int64 __fastcall sub_180188740(HKEY hKey, LPCSTR lpSubKey)
{
  int v4; // ebx
  LSTATUS v5; // eax
  HKEY v6; // rcx
  LSTATUS v8; // eax
  struct _SECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+50h] [rbp-48h] BYREF
  _BYTE pSecurityDescriptor[40]; // [rsp+68h] [rbp-30h] BYREF
  DWORD dwDisposition; // [rsp+B0h] [rbp+18h] BYREF
  HKEY hKeya; // [rsp+B8h] [rbp+20h] BYREF

  v4 = sub_18018F860();
  if ( v4 == 1 )
  {
    if ( !InitializeSecurityDescriptor(pSecurityDescriptor, 1u)
      || !SetSecurityDescriptorDacl(pSecurityDescriptor, true, nullptr, false) )
    {
      return 0xFFFFFFFFLL;
    }
    lpSecurityAttributes.nLength = 24;
    lpSecurityAttributes.bInheritHandle = true;
    lpSecurityAttributes.lpSecurityDescriptor = pSecurityDescriptor;
    v5 = RegCreateKeyExA(hKey, lpSubKey, 0, nullptr, 0, 0xF003Fu, &lpSecurityAttributes, &hKeya, &dwDisposition);
  }
  else
  {
    v5 = RegCreateKeyExA(hKey, lpSubKey, 0, nullptr, 0, 0xF003Fu, nullptr, &hKeya, &dwDisposition);
  }
  if ( v5 != 0 )
  {
    v6 = hKeya;
LABEL_8:
    RegCloseKey(v6);
    return 0xFFFFFFFFLL;
  }
  if ( v4 == 1 )
  {
    v8 = RegSetKeySecurity(hKeya, 4u, lpSecurityAttributes.lpSecurityDescriptor);
    v6 = hKeya;
    if ( v8 != 0 )
      goto LABEL_8;
    RegCloseKey(hKeya);
  }
  return 0;
}
