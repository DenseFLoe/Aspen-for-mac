LSTATUS __fastcall sub_1802B7600(__int64 a1, HKEY a2, const CHAR *a3, DWORD a4, REGSAM samDesired, PHKEY phkResult)
{
  HMODULE hModule; // [rsp+40h] [rbp-18h]
  FARPROC ProcAddress; // [rsp+48h] [rbp-10h]

  if ( *(_QWORD *)a1 != 0 )
  {
    hModule = GetModuleHandleA("Advapi32.dll");
    if ( hModule == nullptr )
      return 1;
    ProcAddress = GetProcAddress(hModule, "RegOpenKeyTransactedA");
    if ( ProcAddress != nullptr )
      return ((__int64 (__fastcall *)(HKEY, const CHAR *, _QWORD, _QWORD, PHKEY, _QWORD, _QWORD))ProcAddress)(
               a2,
               a3,
               a4,
               samDesired,
               phkResult,
               *(_QWORD *)a1,
               0);
  }
  else if ( *(_DWORD *)(a1 + 8) != 0 )
  {
    return RegOpenKeyExA(a2, a3, a4, samDesired, phkResult);
  }
  return 1;
}
