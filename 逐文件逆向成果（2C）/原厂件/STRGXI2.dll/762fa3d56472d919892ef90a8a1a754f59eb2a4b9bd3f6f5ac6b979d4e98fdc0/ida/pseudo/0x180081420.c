__int64 __fastcall sub_180081420(_DWORD *a1)
{
  HMODULE ModuleHandleA; // rax
  FARPROC ProcAddress; // rbx
  __int64 v14; // rcx
  char v15; // al
  _WORD v17[24]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE VersionInformation[160]; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+F0h] [rbp-10h]
  int v20; // [rsp+F4h] [rbp-Ch] BYREF
  int v21; // [rsp+F8h] [rbp-8h]
  int v22; // [rsp+FCh] [rbp-4h]
  _BYTE v23[256]; // [rsp+100h] [rbp+0h] BYREF

  v21 = 0;
  _RAX = 1;
  __asm { cpuid }
  v19 = _RAX;
  v20 = _RBX;
  v22 = _RDX;
  if ( (int)_RCX >= 0 )
    return 1;
  _RAX = 0x40000000;
  __asm { cpuid }
  v20 = _RBX;
  v19 = _RAX;
  v21 = _RCX;
  v22 = _RDX;
  if ( strcmp((const char *)&v20, byte_18056AC20) == 0 )
    return 1;
  *a1 = 1;
  memset(v17, 0, sizeof(v17));
  memset(VersionInformation, 0, 0x9Cu);
  *(_DWORD *)VersionInformation = 156;
  ModuleHandleA = GetModuleHandleA(aKernel32Dll_2);
  ProcAddress = GetProcAddress(ModuleHandleA, aGetnativesyste);
  if ( !GetVersionExA((LPOSVERSIONINFOA)VersionInformation) )
    return 0;
  if ( *(_DWORD *)&VersionInformation[4] < 6u || VersionInformation[154] == 1 )
    return 1;
  if ( ProcAddress == nullptr )
    return 0;
  ((void (__fastcall *)(_WORD *))ProcAddress)(v17);
  if ( v17[0] == 6 || v17[0] == 9 )
  {
    v14 = 0;
    do
    {
      v15 = byte_18056AC10[v14++];
      v23[v14 - 1] = v15;
    }
    while ( v15 != 0 );
    if ( (unsigned int)sub_180080AB0((__int64)v23) != 0 )
    {
      *a1 = 0;
      return 0;
    }
  }
  return 1;
}
