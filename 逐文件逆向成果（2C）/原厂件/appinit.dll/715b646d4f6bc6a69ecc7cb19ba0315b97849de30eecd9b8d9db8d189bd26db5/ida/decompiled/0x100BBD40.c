int __cdecl sub_100BBD40(_DWORD *a1)
{
  HMODULE LibraryA; // eax
  HMODULE v2; // ebx
  HMODULE v3; // eax
  FARPROC v5; // ebx
  FARPROC v6; // esi
  DWORD TickCount; // eax
  int (__stdcall *v8)(_DWORD, _DWORD, _DWORD, _DWORD); // edi
  int v9; // eax
  _DWORD *v10; // ecx
  HMODULE hModule; // [esp+64h] [ebp-284h]
  FARPROC v12; // [esp+68h] [ebp-280h]
  HMODULE hLibModule; // [esp+6Ch] [ebp-27Ch]
  _DWORD *v14; // [esp+70h] [ebp-278h] BYREF
  int v15; // [esp+74h] [ebp-274h]
  _DWORD v16[2]; // [esp+78h] [ebp-270h] BYREF
  _DWORD v17[2]; // [esp+80h] [ebp-268h] BYREF
  FARPROC v18; // [esp+88h] [ebp-260h]
  FARPROC ProcAddress; // [esp+8Ch] [ebp-25Ch]
  _BYTE v20[4]; // [esp+90h] [ebp-258h] BYREF
  _DWORD *v21; // [esp+94h] [ebp-254h]
  int v22; // [esp+98h] [ebp-250h] BYREF
  _DWORD v23[2]; // [esp+9Ch] [ebp-24Ch] BYREF
  _DWORD v24[6]; // [esp+A4h] [ebp-244h] BYREF
  _DWORD v25[3]; // [esp+BCh] [ebp-22Ch] BYREF
  int v26; // [esp+C8h] [ebp-220h]
  _DWORD v27[8]; // [esp+D4h] [ebp-214h] BYREF
  _DWORD v28[10]; // [esp+F4h] [ebp-1F4h] BYREF
  _DWORD v29[10]; // [esp+11Ch] [ebp-1CCh] BYREF
  _BYTE v30[4]; // [esp+144h] [ebp-1A4h] BYREF
  _BYTE v31[8]; // [esp+148h] [ebp-1A0h] BYREF
  struct WSAData WSAData; // [esp+150h] [ebp-198h] BYREF

  v28[2] = 6;
  v27[2] = 6;
  v29[2] = 6;
  v29[9] = 6;
  v17[1] = v28;
  v28[1] = 3;
  v28[9] = 3;
  v27[1] = 3;
  v29[1] = 3;
  v23[1] = v27;
  v21 = a1;
  v17[0] = 10;
  v16[0] = 10;
  v28[0] = 1;
  v28[3] = 1;
  v28[4] = 2;
  v28[5] = 1;
  v28[6] = 2;
  v28[7] = 2;
  v28[8] = 1;
  v27[0] = 1;
  v27[3] = 1;
  v27[4] = 2;
  v27[5] = 1;
  v27[6] = 2;
  v27[7] = 1;
  v29[0] = 1;
  v29[3] = 1;
  v29[4] = 2;
  v29[5] = 1;
  v29[6] = 2;
  v29[7] = 2;
  v29[8] = 1;
  v23[0] = 8;
  v16[1] = v29;
  if ( WSAStartup(2u, &WSAData) == 0 )
  {
    LibraryA = LoadLibraryA("inetmib1.dll");
    v2 = LibraryA;
    hLibModule = LibraryA;
    if ( (unsigned int)LibraryA >= 0x20 )
    {
      ProcAddress = GetProcAddress(LibraryA, "SnmpExtensionInit");
      GetProcAddress(v2, "SnmpExtensionInitEx");
      v18 = GetProcAddress(v2, "SnmpExtensionQuery");
      GetProcAddress(v2, "SnmpExtensionTrap");
      v3 = LoadLibraryA("snmpapi.dll");
      hModule = v3;
      if ( (unsigned int)v3 < 0x20 )
      {
        FreeLibrary(v2);
        return -1;
      }
      v5 = GetProcAddress(v3, "SnmpUtilOidCpy");
      v12 = GetProcAddress(hModule, "SnmpUtilOidNCmp");
      v6 = GetProcAddress(hModule, "SnmpUtilVarBindFree");
      TickCount = GetTickCount();
      ((void (__stdcall *)(DWORD, _BYTE *, _BYTE *))ProcAddress)(TickCount, v30, v31);
      v24[0] = 0;
      v25[0] = 0;
      v14 = v24;
      v24[1] = 0;
      v25[1] = 0;
      v15 = 1;
      ((void (__stdcall *)(_DWORD *, _DWORD *))v5)(v24, v23);
      v8 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))v18;
      ((void (__stdcall *)(int, _DWORD **, _BYTE *, int *))v18)(161, &v14, v20, &v22);
      v15 = 2;
      ((void (__stdcall *)(_DWORD *, _DWORD *))v5)(v24, v17);
      ((void (__stdcall *)(_DWORD *, _DWORD *))v5)(v25, v16);
      while ( v8(161, &v14, v20, &v22) != 0
           && ((int (__stdcall *)(_DWORD *, _DWORD *, _DWORD))v12)(v24, v17, v17[0]) == 0 )
      {
        if ( v24[3] == 6 )
        {
          if ( ((int (__stdcall *)(_DWORD *, _DWORD *, _DWORD))v12)(v25, v16, v16[0]) != 0 )
            break;
          v9 = v26;
          if ( v26 != 0
            && (*(_BYTE *)v26 != 68
             || *(_BYTE *)(v26 + 1) != 69
             || *(_BYTE *)(v26 + 2) != 83
             || *(_BYTE *)(v26 + 3) != 84
             || *(_BYTE *)(v26 + 4) != 0)
            && (*(_BYTE *)v26 != 0
             || *(_BYTE *)(v26 + 1) != 0
             || *(_BYTE *)(v26 + 2) != 0
             || *(_BYTE *)(v26 + 3) != 0
             || *(_BYTE *)(v26 + 4) != 0
             || *(_BYTE *)(v26 + 5) != 0) )
          {
            v10 = v21;
            *v21 = *(_DWORD *)v26;
            *((_WORD *)v10 + 2) = *(_WORD *)(v9 + 4);
            ((void (__stdcall *)(_DWORD *))v6)(v24);
            ((void (__stdcall *)(_DWORD *))v6)(v25);
            FreeLibrary(hLibModule);
            FreeLibrary(hModule);
            return 0;
          }
        }
      }
      ((void (__stdcall *)(_DWORD *))v6)(v24);
      ((void (__stdcall *)(_DWORD *))v6)(v25);
      FreeLibrary(hLibModule);
      FreeLibrary(hModule);
    }
  }
  return -1;
}
