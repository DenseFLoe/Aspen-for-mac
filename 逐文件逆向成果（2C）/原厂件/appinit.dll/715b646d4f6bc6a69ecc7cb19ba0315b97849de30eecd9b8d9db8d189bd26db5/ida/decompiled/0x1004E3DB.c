int __cdecl sub_1004E3DB(_DWORD *a1)
{
  size_t v11; // eax
  HMODULE ModuleHandleA; // eax
  FARPROC ProcAddress; // edi
  char *v15; // eax
  int Str1; // [esp+14h] [ebp-1CCh] BYREF
  int v17; // [esp+18h] [ebp-1C8h]
  int v18; // [esp+1Ch] [ebp-1C4h]
  _WORD v19[18]; // [esp+20h] [ebp-1C0h] BYREF
  char VersionInformation[412]; // [esp+44h] [ebp-19Ch] BYREF

  memset(VersionInformation, 0, sizeof(VersionInformation));
  memset(v19, 0, sizeof(v19));
  _EAX = 1;
  __asm { cpuid }
  Str1 = _EBX;
  v17 = _ECX;
  v18 = _EDX;
  if ( _ECX >= 0 )
    return 1;
  _EAX = 0x40000000;
  __asm { cpuid }
  Str1 = _EBX;
  v17 = _ECX;
  v18 = _EDX;
  v11 = strlen(byte_1054F250);
  if ( strncmp((const char *)&Str1, byte_1054F250, v11 - 1) != 0 )
    return 1;
  *a1 = 1;
  if ( sub_1004F17F() == 0 )
    return sub_1004F0F2(a1);
  memset(v19, 0, sizeof(v19));
  memset(VersionInformation, 0, 0x9Cu);
  *(_DWORD *)VersionInformation = 156;
  ModuleHandleA = GetModuleHandleA("kernel32.dll");
  ProcAddress = GetProcAddress(ModuleHandleA, "GetNativeSystemInfo");
  if ( GetVersionExA((LPOSVERSIONINFOA)VersionInformation)
    && *(_DWORD *)&VersionInformation[4] >= 6u
    && VersionInformation[154] != 1
    && ProcAddress != nullptr )
  {
    ((void (__stdcall *)(_WORD *))ProcAddress)(v19);
    if ( v19[0] == 6 || v19[0] == 9 )
    {
      v15 = strcpy(&VersionInformation[156], byte_1054F240);
      if ( sub_1004E96F(v15) != 0 )
        *a1 = 0;
    }
  }
  return 0;
}
