__int64 __fastcall _createFile(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        unsigned int a6,
        int a7)
{
  HMODULE ModuleHandleW; // rax
  FARPROC ProcAddress; // r10
  _DWORD v14[4]; // [rsp+40h] [rbp-28h] BYREF
  LPSECURITY_ATTRIBUTES v15; // [rsp+50h] [rbp-18h]
  __int64 v16; // [rsp+58h] [rbp-10h]

  if ( (unsigned int)_crtIsPackagedApp() == 0 )
    return (__int64)CreateFileW(
                      lpFileName,
                      dwDesiredAccess,
                      dwShareMode,
                      lpSecurityAttributes,
                      dwCreationDisposition,
                      a7 | a6,
                      nullptr);
  ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
  ProcAddress = GetProcAddress(ModuleHandleW, "CreateFile2");
  if ( ProcAddress == nullptr )
    return -1;
  v14[3] = 0;
  v16 = 0;
  v14[1] = a6;
  v14[2] = a7;
  v14[0] = 32;
  v15 = lpSecurityAttributes;
  return ((__int64 (__fastcall *)(LPCWSTR, _QWORD, _QWORD, _QWORD, _DWORD *))ProcAddress)(
           lpFileName,
           dwDesiredAccess,
           dwShareMode,
           dwCreationDisposition,
           v14);
}
