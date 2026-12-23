LSTATUS __fastcall sub_1802B73D0(
        __int64 a1,
        HKEY a2,
        const CHAR *a3,
        DWORD a4,
        LPSTR lpClass,
        DWORD dwOptions,
        REGSAM samDesired,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        PHKEY phkResult,
        LPDWORD lpdwDisposition)
{
  HMODULE hModule; // [rsp+60h] [rbp-18h]
  FARPROC ProcAddress; // [rsp+68h] [rbp-10h]

  if ( *(_QWORD *)a1 != 0 )
  {
    hModule = GetModuleHandleA("Advapi32.dll");
    if ( hModule == nullptr )
      return 1;
    ProcAddress = GetProcAddress(hModule, "RegCreateKeyTransactedA");
    if ( ProcAddress != nullptr )
      return ((__int64 (__fastcall *)(HKEY, const CHAR *, _QWORD, LPSTR, DWORD, REGSAM, LPSECURITY_ATTRIBUTES, PHKEY, LPDWORD, _QWORD, _QWORD))ProcAddress)(
               a2,
               a3,
               a4,
               lpClass,
               dwOptions,
               samDesired,
               lpSecurityAttributes,
               phkResult,
               lpdwDisposition,
               *(_QWORD *)a1,
               0);
  }
  else if ( *(_DWORD *)(a1 + 8) != 0 )
  {
    return RegCreateKeyExA(a2, a3, a4, lpClass, dwOptions, samDesired, lpSecurityAttributes, phkResult, lpdwDisposition);
  }
  return 1;
}
