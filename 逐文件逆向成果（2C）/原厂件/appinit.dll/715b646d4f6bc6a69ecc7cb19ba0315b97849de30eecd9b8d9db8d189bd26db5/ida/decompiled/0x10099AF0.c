DWORD __cdecl sub_10099AF0(LPCSTR lpSubKey, int a2)
{
  const CHAR *v3; // edi
  HANDLE FileA; // eax
  int v5; // esi
  wchar_t *v6; // ebp
  HMODULE LibraryA; // eax
  HMODULE v8; // edi
  FARPROC ProcAddress; // eax
  int v10; // eax
  int v11; // esi
  HKEY phkResult; // [esp+8h] [ebp-4F4h] BYREF
  DWORD cbData; // [esp+Ch] [ebp-4F0h] BYREF
  _DWORD v14[10]; // [esp+10h] [ebp-4ECh] BYREF
  int v15; // [esp+38h] [ebp-4C4h]
  _DWORD v16[4]; // [esp+3Ch] [ebp-4C0h] BYREF
  int v17; // [esp+4Ch] [ebp-4B0h] BYREF
  __int16 v18; // [esp+50h] [ebp-4ACh]
  __int16 v19; // [esp+52h] [ebp-4AAh]
  char v20; // [esp+54h] [ebp-4A8h]
  char v21; // [esp+55h] [ebp-4A7h]
  char v22; // [esp+56h] [ebp-4A6h]
  char v23; // [esp+57h] [ebp-4A5h]
  char v24; // [esp+58h] [ebp-4A4h]
  char v25; // [esp+59h] [ebp-4A3h]
  char v26; // [esp+5Ah] [ebp-4A2h]
  char v27; // [esp+5Bh] [ebp-4A1h]
  struct _OSVERSIONINFOA VersionInformation; // [esp+5Ch] [ebp-4A0h] BYREF
  CHAR Buffer[260]; // [esp+F0h] [ebp-40Ch] BYREF
  BYTE Data[260]; // [esp+1F4h] [ebp-308h] BYREF
  wchar_t DstCh[256]; // [esp+2F8h] [ebp-204h] BYREF

  v21 = -62;
  v25 = -62;
  v17 = 11191659;
  v18 = -12988;
  v19 = 4560;
  v20 = -116;
  v22 = 0;
  v23 = -64;
  v24 = 79;
  v26 = -107;
  v27 = -18;
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &phkResult) != 0 )
    return 0;
  cbData = 260;
  if ( RegQueryValueExA(phkResult, "ImagePath", nullptr, nullptr, Data, &cbData) != 0
    || strstr((const char *)Data, ":\\") == nullptr )
  {
    GetSystemDirectoryA(Buffer, 0x104u);
    wsprintfA(Buffer, "%s\\DRIVERS\\%s", Buffer, a2);
    v3 = Buffer;
  }
  else
  {
    v3 = (const CHAR *)Data;
  }
  RegCloseKey(phkResult);
  FileA = CreateFileA(v3, 0x80000000, 1u, nullptr, 3u, 0x80u, nullptr);
  if ( FileA == (HANDLE)-1 )
    return 0;
  CloseHandle(FileA);
  v5 = 0;
  if ( *v3 != 0 )
  {
    v6 = DstCh;
    do
      mbtowc(v6++, &v3[v5++], 1u);
    while ( v3[v5] != 0 );
  }
  mbtowc(&DstCh[v5], &v3[v5], 1u);
  v16[0] = 16;
  v16[1] = DstCh;
  v16[2] = 0;
  v16[3] = 0;
  v14[0] = 44;
  v14[1] = 0;
  v14[2] = 0;
  v14[3] = 2;
  v14[4] = 0;
  v14[5] = 1;
  v14[6] = v16;
  memset(&v14[7], 0, 12);
  v15 = 0;
  VersionInformation.dwOSVersionInfoSize = 148;
  GetVersionExA(&VersionInformation);
  v15 = VersionInformation.dwMajorVersion < 6 ? 16 : 4096;
  LibraryA = LoadLibraryA("wintrust.dll");
  v8 = LibraryA;
  if ( LibraryA == nullptr )
    return GetLastError();
  ProcAddress = GetProcAddress(LibraryA, "WinVerifyTrust");
  dword_1054E264 = (int)ProcAddress;
  if ( ProcAddress == nullptr )
    return GetLastError();
  v10 = ((int (__stdcall *)(int, int *, _DWORD *))ProcAddress)(-1, &v17, v14);
  v11 = v10;
  if ( v10 == -2146885594 || v10 == -2146762748 || v10 == -2146762479 )
    v11 = 0;
  FreeLibrary(v8);
  return v11;
}
