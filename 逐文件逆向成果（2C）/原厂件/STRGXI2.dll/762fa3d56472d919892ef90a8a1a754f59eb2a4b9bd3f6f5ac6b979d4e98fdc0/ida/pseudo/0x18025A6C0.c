__int64 __fastcall sub_18025A6C0(_QWORD *a1, _DWORD *a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-48h]
  HMODULE hModule; // [rsp+28h] [rbp-40h]
  FARPROC ProcAddress; // [rsp+30h] [rbp-38h]
  HMODULE ModuleHandleA; // [rsp+38h] [rbp-30h]
  HANDLE CurrentProcess; // [rsp+40h] [rbp-28h]
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF
  int v9; // [rsp+50h] [rbp-18h]

  v3 = 0;
  hModule = LoadLibraryA("psapi.dll");
  if ( hModule != nullptr )
  {
    ProcAddress = GetProcAddress(hModule, "GetModuleInformation");
    if ( ProcAddress != nullptr )
    {
      CurrentProcess = GetCurrentProcess();
      ModuleHandleA = GetModuleHandleA(nullptr);
      if ( ((unsigned int (__fastcall *)(HANDLE, HMODULE, __int64 *, __int64))ProcAddress)(
             CurrentProcess,
             ModuleHandleA,
             &v8,
             24) != 0 )
      {
        *a1 = v8;
        *a2 = v9;
        v3 = 1;
      }
    }
    FreeLibrary(hModule);
  }
  return v3;
}
