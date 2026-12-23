__int64 __fastcall sub_1802697C0(__int64 a1, _QWORD *a2)
{
  HMODULE ModuleHandleA; // rax
  unsigned int v4; // [rsp+30h] [rbp-38h]
  FARPROC ProcAddress; // [rsp+40h] [rbp-28h]
  unsigned int v6; // [rsp+48h] [rbp-20h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]

  v7 = -2;
  v4 = 0;
  try
  {
    if ( *a2 != 0 )
    {
      ModuleHandleA = GetModuleHandleA("ntdll.dll");
      ProcAddress = GetProcAddress(ModuleHandleA, "NtQuerySemaphore");
      if ( ProcAddress != nullptr
        && ((unsigned int (__fastcall *)(_QWORD, _QWORD, unsigned int *, __int64, _QWORD))ProcAddress)(
             *a2,
             0,
             &v6,
             8,
             0) == 0 )
      {
        v4 = v6;
      }
    }
  }
  catch ( ... )
  {
    return 0;
  }
  return v4;
}
