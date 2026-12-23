__int64 sub_18001BE80()
{
  int v0; // ebx
  signed int Version; // eax
  HMODULE ModuleHandleA; // rax
  FARPROC ProcAddress; // rax
  __int64 v4; // r8
  __int64 v5; // rsi
  HMODULE v6; // rax
  FARPROC v7; // rdi
  int SystemMetrics; // eax
  _DWORD v10[38]; // [rsp+20h] [rbp-B8h] BYREF
  __int16 v11; // [rsp+B8h] [rbp-20h]

  v0 = 0;
  Version = GetVersion();
  if ( Version >= 0 )
  {
    if ( (unsigned __int8)Version <= 4u )
    {
      SystemMetrics = sub_18001BB80();
      goto LABEL_10;
    }
    ModuleHandleA = GetModuleHandleA(ModuleName);
    if ( ModuleHandleA != nullptr )
    {
      ProcAddress = GetProcAddress(ModuleHandleA, aVersetconditio);
      if ( ProcAddress != nullptr )
      {
        LOBYTE(v4) = 6;
        v5 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))ProcAddress)(0, 64, v4);
        v6 = GetModuleHandleA(aKernel32Dll_0);
        if ( v6 != nullptr )
        {
          v7 = GetProcAddress(v6, aVerifyversioni);
          if ( v7 != nullptr )
          {
            RtlZeroMemory(v10, 156);
            v10[0] = 156;
            v11 = 16;
            v0 = ((__int64 (__fastcall *)(_DWORD *, __int64, __int64))v7)(v10, 64, v5);
            if ( v0 != 0 )
            {
              SystemMetrics = GetSystemMetrics(4096);
LABEL_10:
              v0 = SystemMetrics;
            }
          }
        }
      }
    }
  }
  return v0 != 0 ? 0x58 : 0;
}
