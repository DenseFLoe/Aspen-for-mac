__int64 __fastcall sub_1800A8900(LPCSTR lpSubKey, DWORD *a2)
{
  LSTATUS v5; // eax
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+50h] [rbp-48h] BYREF
  _BYTE pSecurityDescriptor[48]; // [rsp+68h] [rbp-30h] BYREF
  DWORD dwDisposition; // [rsp+B0h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+B8h] [rbp+20h] BYREF

  if ( !InitializeSecurityDescriptor(pSecurityDescriptor, 1u)
    || !SetSecurityDescriptorDacl(pSecurityDescriptor, true, nullptr, false) )
  {
    return 16;
  }
  SecurityAttributes.lpSecurityDescriptor = pSecurityDescriptor;
  SecurityAttributes.nLength = 24;
  SecurityAttributes.bInheritHandle = true;
  v5 = RegCreateKeyExA(HKEY_CLASSES_ROOT, lpSubKey, 0, nullptr, 0, 0xF003Fu, &SecurityAttributes, &hKey, &dwDisposition);
  *a2 = dwDisposition;
  if ( v5 != 0 )
    return 32;
  if ( sub_18002D150() && RegSetKeySecurity(hKey, 4u, SecurityAttributes.lpSecurityDescriptor) != 0 )
  {
    RegCloseKey(hKey);
    return 64;
  }
  else
  {
    RegCloseKey(hKey);
    return 0;
  }
}
