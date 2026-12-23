int sub_10141C20()
{
  const WCHAR *ProcAddress; // eax
  HMODULE ModuleHandleW; // eax
  HWINSTA ProcessWindowStation; // edi
  void *v4; // esp
  wchar_t *v5; // [esp-8h] [ebp-18h]
  _BYTE v6[8]; // [esp+0h] [ebp-10h] BYREF
  wchar_t *Str; // [esp+8h] [ebp-8h]
  DWORD nLengthNeeded; // [esp+Ch] [ebp-4h] BYREF

  ProcAddress = lpModuleName;
  if ( lpModuleName == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(nullptr);
    if ( ModuleHandleW == nullptr
      || (ProcAddress = (const WCHAR *)GetProcAddress(ModuleHandleW, "_OPENSSL_isservice")) == nullptr )
    {
      lpModuleName = (LPCWSTR)-1;
      goto LABEL_8;
    }
    lpModuleName = ProcAddress;
  }
  if ( ProcAddress != (const WCHAR *)-1 )
    return ((int (*)(void))ProcAddress)();
LABEL_8:
  ProcessWindowStation = GetProcessWindowStation();
  if ( ProcessWindowStation == nullptr )
    return -1;
  if ( GetUserObjectInformationW(ProcessWindowStation, 2, nullptr, 0, &nLengthNeeded) )
    return -1;
  if ( GetLastError() != 122 )
    return -1;
  if ( nLengthNeeded > 0x200 )
    return -1;
  nLengthNeeded = (nLengthNeeded + 1) & 0xFFFFFFFE;
  v4 = alloca(nLengthNeeded + 2);
  Str = (wchar_t *)v6;
  if ( !GetUserObjectInformationW(ProcessWindowStation, 2, v6, nLengthNeeded, &nLengthNeeded) )
    return -1;
  nLengthNeeded = (nLengthNeeded + 1) & 0xFFFFFFFE;
  v5 = Str;
  Str[nLengthNeeded >> 1] = 0;
  return wcsstr(v5, L"Service-0x") != nullptr;
}
