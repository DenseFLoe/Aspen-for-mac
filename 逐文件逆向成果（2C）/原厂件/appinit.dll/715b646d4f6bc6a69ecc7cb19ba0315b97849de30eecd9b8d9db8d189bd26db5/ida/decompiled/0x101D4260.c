FARPROC __cdecl sub_101D4260(LPCSTR lpProcName)
{
  HMODULE LibraryW; // eax
  HMODULE v2; // edi
  FARPROC ProcAddress; // esi
  void *v5; // ebx
  int i; // eax
  FARPROC v7; // esi
  FARPROC v8; // [esp+10h] [ebp-22Ch]
  FARPROC v9; // [esp+14h] [ebp-228h]
  HMODULE v10[137]; // [esp+18h] [ebp-224h] BYREF

  LibraryW = LoadLibraryW(L"KERNEL32.DLL");
  v2 = LibraryW;
  if ( LibraryW != nullptr )
  {
    ProcAddress = GetProcAddress(LibraryW, "CreateToolhelp32Snapshot");
    if ( ProcAddress != nullptr )
    {
      v9 = GetProcAddress(v2, "Module32First");
      v8 = GetProcAddress(v2, "Module32Next");
      v5 = (void *)((int (__stdcall *)(int, _DWORD))ProcAddress)(8, 0);
      if ( v5 == (void *)-1 )
      {
        FreeLibrary(v2);
        sub_100F7360(37, 142, 108, (int)"crypto\\dso\\dso_win32.c", 542);
        return nullptr;
      }
      else
      {
        v10[0] = (HMODULE)548;
        for ( i = ((int (__stdcall *)(void *, HMODULE *))v9)(v5, v10);
              ;
              i = ((int (__stdcall *)(void *, HMODULE *))v8)(v5, v10) )
        {
          if ( i == 0 )
          {
            CloseHandle(v5);
            FreeLibrary(v2);
            return nullptr;
          }
          v7 = GetProcAddress(v10[7], lpProcName);
          if ( v7 != nullptr )
            break;
        }
        CloseHandle(v5);
        FreeLibrary(v2);
        return v7;
      }
    }
    else
    {
      FreeLibrary(v2);
      sub_100F7360(37, 142, 108, (int)"crypto\\dso\\dso_win32.c", 526);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(37, 142, 108, (int)"crypto\\dso\\dso_win32.c", 518);
    return nullptr;
  }
}
