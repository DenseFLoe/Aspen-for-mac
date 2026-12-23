int __cdecl sub_1004E96F(int a1)
{
  HMODULE LibraryA; // ebx
  int v2; // edi
  FARPROC v3; // ebp
  FARPROC v4; // esi
  int v5; // eax
  int v6; // ebp
  int v7; // eax
  FARPROC ProcAddress; // [esp+10h] [ebp-8h]
  int (__stdcall *v10)(int, int, unsigned int); // [esp+14h] [ebp-4h]

  LibraryA = LoadLibraryA("advapi32.dll");
  v2 = 0;
  ProcAddress = GetProcAddress(LibraryA, "OpenSCManagerA");
  v3 = GetProcAddress(LibraryA, "OpenServiceA");
  v10 = (int (__stdcall *)(int, int, unsigned int))v3;
  v4 = GetProcAddress(LibraryA, "CloseServiceHandle");
  if ( ProcAddress != nullptr && v3 != nullptr && v4 != nullptr )
  {
    v5 = ((int (__stdcall *)(_DWORD, _DWORD, unsigned int))ProcAddress)(0, 0, 0x80000000);
    v6 = v5;
    if ( v5 != 0 )
    {
      v7 = v10(v5, a1, 0x80000000);
      if ( v7 != 0 )
      {
        v2 = 1;
        ((void (__stdcall *)(int))v4)(v7);
      }
      ((void (__stdcall *)(int))v4)(v6);
    }
  }
  if ( LibraryA != nullptr )
    FreeLibrary(LibraryA);
  return v2;
}
