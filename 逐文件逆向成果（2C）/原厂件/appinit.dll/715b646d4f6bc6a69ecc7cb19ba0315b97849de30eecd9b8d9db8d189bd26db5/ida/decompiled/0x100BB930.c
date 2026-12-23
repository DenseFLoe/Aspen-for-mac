int __cdecl sub_100BB930(int a1, int a2)
{
  int v2; // ebx
  HMODULE LibraryA; // eax
  HMODULE v5; // esi
  FARPROC ProcAddress; // eax
  unsigned __int8 (__stdcall *v7)(_DWORD); // edi
  int v8; // ecx
  _WORD v9[32]; // [esp+10h] [ebp-29Ch] BYREF
  _WORD v10[3]; // [esp+50h] [ebp-25Ch] BYREF

  v2 = 0;
  if ( a2 < 6 )
    return -1;
  while ( 1 )
  {
    memset(v9, 0, sizeof(v9));
    LOBYTE(v9[0]) = 50;
    LOBYTE(v9[24]) = v2;
    LibraryA = LoadLibraryA("NETAPI32.DLL");
    v5 = LibraryA;
    if ( LibraryA == nullptr )
      return -1;
    ProcAddress = GetProcAddress(LibraryA, "Netbios");
    v7 = (unsigned __int8 (__stdcall *)(_DWORD))ProcAddress;
    if ( ProcAddress == nullptr )
    {
      FreeLibrary(v5);
      return -1;
    }
    if ( ((unsigned __int8 (__stdcall *)(_WORD *))ProcAddress)(v9) == 0 )
    {
      memset(v9, 0, sizeof(v9));
      LOBYTE(v9[0]) = 51;
      LOBYTE(v9[24]) = v2;
      strcpy_s((char *)&v9[5], 0x10u, "*              ");
      *(_DWORD *)&v9[2] = v10;
      v9[4] = 600;
      if ( v7(v9) == 0 && HIBYTE(v9[0]) == 0 )
      {
        v8 = *(_DWORD *)&v10[1];
        if ( *(_DWORD *)&v10[1] >= 0x8000u )
          break;
      }
    }
    if ( ++v2 >= 15 )
    {
      v8 = 0;
      return (v8 != 0) - 1;
    }
  }
  *(_DWORD *)a1 = *(_DWORD *)v10;
  *(_WORD *)(a1 + 4) = v10[2];
  return (v8 != 0) - 1;
}
