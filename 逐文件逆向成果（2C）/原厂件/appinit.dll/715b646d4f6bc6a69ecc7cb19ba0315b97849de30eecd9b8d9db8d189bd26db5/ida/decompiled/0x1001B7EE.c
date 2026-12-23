void *sub_1001B7EE()
{
  HMODULE ModuleHandleA; // eax
  FARPROC ProcAddress; // eax
  size_t v3; // eax
  size_t v4; // edi
  DWORD LastError; // eax
  void *v6; // eax
  void *v7; // esi
  DWORD v8; // eax

  ModuleHandleA = GetModuleHandleA("kernel32.dll");
  ProcAddress = GetProcAddress(ModuleHandleA, "GetSystemFirmwareTable");
  dword_1054E124 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))ProcAddress;
  if ( ProcAddress == nullptr )
  {
    sub_100149D8(4, off_10405648, 139, (const char *)0x149);
    return nullptr;
  }
  v3 = ((int (__stdcall *)(int, _DWORD, _DWORD, _DWORD))ProcAddress)(1381190978, 0, 0, 0);
  v4 = v3;
  if ( v3 == 0 )
  {
    LastError = GetLastError();
    sub_100149D8(2, off_10405648, 147, "SMBIOS table data size is invalid. GetLastError returns: %d\n", LastError);
    sub_100149D8(4, off_10405648, 148, (const char *)0x149);
    return nullptr;
  }
  v6 = sub_10014645(v3);
  v7 = v6;
  if ( v6 == nullptr )
  {
    sub_100149D8(4, off_10405648, 155, (const char *)0x12);
    return nullptr;
  }
  if ( dword_1054E124(1381190978, 0, v6, v4) == 0 )
  {
    v8 = GetLastError();
    sub_100149D8(2, off_10405648, 163, "Error extracting SMBIOS table data.GetLastError returns: %d\n", v8);
    sub_100149D8(4, off_10405648, 164, (const char *)0x149);
    free(v7);
    return nullptr;
  }
  return v7;
}
