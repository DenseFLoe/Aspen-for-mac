int sub_1000C532()
{
  int v0; // esi
  signed int Version; // eax
  HMODULE ModuleHandleA; // eax
  FARPROC ProcAddress; // eax
  __int64 v4; // kr00_8
  HMODULE v5; // eax
  FARPROC v6; // edi
  int v7; // eax
  _DWORD v9[39]; // [esp+14h] [ebp-9Ch] BYREF

  v0 = 0;
  Version = GetVersion();
  if ( Version >= 0 )
  {
    if ( (unsigned __int8)Version <= 4u )
    {
      v7 = sub_1000C933();
      goto LABEL_10;
    }
    ModuleHandleA = GetModuleHandleA("ntdll.dll");
    if ( ModuleHandleA != nullptr )
    {
      ProcAddress = GetProcAddress(ModuleHandleA, "VerSetConditionMask");
      if ( ProcAddress != nullptr )
      {
        v4 = ((__int64 (__stdcall *)(_DWORD, _DWORD, int, int))ProcAddress)(0, 0, 64, 6);
        v5 = GetModuleHandleA("KERNEL32.DLL");
        if ( v5 != nullptr )
        {
          v6 = GetProcAddress(v5, "VerifyVersionInfoA");
          if ( v6 != nullptr )
          {
            memset(v9, 0, sizeof(v9));
            v9[0] = 156;
            LOWORD(v9[38]) = 16;
            v0 = ((int (__stdcall *)(_DWORD *, int, _DWORD, _DWORD))v6)(v9, 64, v4, HIDWORD(v4));
            if ( v0 != 0 )
            {
              v7 = sub_1000C41C();
LABEL_10:
              v0 = v7;
            }
          }
        }
      }
    }
  }
  return v0 != 0 ? 0x58 : 0;
}
