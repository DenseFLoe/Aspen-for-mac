int __thiscall sub_10205090(HKEY *this, LPCSTR lpSubKey)
{
  _DWORD *v3; // edi
  HKEY v4; // esi
  HMODULE ModuleHandleA; // eax
  FARPROC ProcAddress; // eax
  HMODULE v8; // eax
  FARPROC v9; // eax

  v3 = *(this + 2);
  if ( v3 != nullptr )
  {
    v4 = *this;
    if ( *v3 != 0 )
    {
      ModuleHandleA = GetModuleHandleA("Advapi32.dll");
      if ( ModuleHandleA != nullptr )
      {
        ProcAddress = GetProcAddress(ModuleHandleA, "RegDeleteKeyTransactedA");
        if ( ProcAddress != nullptr )
          return ((int (__stdcall *)(HKEY, LPCSTR, _DWORD, _DWORD, _DWORD, _DWORD))ProcAddress)(
                   v4,
                   lpSubKey,
                   0,
                   0,
                   *v3,
                   0);
      }
    }
    else if ( v3[1] != 0 )
    {
      return RegDeleteKeyA(v4, lpSubKey);
    }
    return 1;
  }
  else
  {
    if ( byte_1040F854 != 0 )
    {
      v9 = (FARPROC)dword_1040F850;
    }
    else
    {
      v8 = GetModuleHandleA("Advapi32.dll");
      if ( v8 != nullptr )
      {
        v9 = GetProcAddress(v8, "RegDeleteKeyExA");
        dword_1040F850 = (int)v9;
      }
      else
      {
        v9 = (FARPROC)dword_1040F850;
      }
      byte_1040F854 = 1;
    }
    if ( v9 != nullptr )
      return ((int (__stdcall *)(HKEY, LPCSTR, _DWORD, _DWORD))v9)(*this, lpSubKey, *(this + 1), 0);
    else
      return RegDeleteKeyA(*this, lpSubKey);
  }
}
