LSTATUS __fastcall sub_1802B7540(__int64 a1, HKEY a2, const CHAR *a3)
{
  HMODULE hModule; // [rsp+30h] [rbp-18h]
  FARPROC ProcAddress; // [rsp+38h] [rbp-10h]

  if ( *(_QWORD *)a1 != 0 )
  {
    hModule = GetModuleHandleA("Advapi32.dll");
    if ( hModule == nullptr )
      return 1;
    ProcAddress = GetProcAddress(hModule, "RegDeleteKeyTransactedA");
    if ( ProcAddress != nullptr )
      return ((__int64 (__fastcall *)(HKEY, const CHAR *, _QWORD, _QWORD, _QWORD, _QWORD))ProcAddress)(
               a2,
               a3,
               0,
               0,
               *(_QWORD *)a1,
               0);
  }
  else if ( *(_DWORD *)(a1 + 8) != 0 )
  {
    return RegDeleteKeyA(a2, a3);
  }
  return 1;
}
