DWORD __fastcall sub_180084AF0(LPCSTR lpSubKey, const char *a2)
{
  DWORD result; // eax
  const CHAR *v4; // rsi
  HANDLE FileA; // rax
  unsigned __int16 v6; // ax
  int v7; // ecx
  int v8; // ebx
  const CHAR *v9; // rdi
  HMODULE LibraryA; // rax
  HMODULE v11; // rdi
  FARPROC ProcAddress; // rax
  int v13; // ebx
  DWORD cbData; // [rsp+40h] [rbp-4E8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-4E0h] BYREF
  _QWORD v16[10]; // [rsp+50h] [rbp-4D8h] BYREF
  int v17; // [rsp+A0h] [rbp-488h] BYREF
  wchar_t *v18; // [rsp+A8h] [rbp-480h]
  __int64 v19; // [rsp+B0h] [rbp-478h]
  __int64 v20; // [rsp+B8h] [rbp-470h]
  int v21; // [rsp+C0h] [rbp-468h] BYREF
  __int16 v22; // [rsp+C4h] [rbp-464h]
  __int16 v23; // [rsp+C6h] [rbp-462h]
  char v24; // [rsp+C8h] [rbp-460h]
  char v25; // [rsp+C9h] [rbp-45Fh]
  char v26; // [rsp+CAh] [rbp-45Eh]
  char v27; // [rsp+CBh] [rbp-45Dh]
  char v28; // [rsp+CCh] [rbp-45Ch]
  char v29; // [rsp+CDh] [rbp-45Bh]
  char v30; // [rsp+CEh] [rbp-45Ah]
  char v31; // [rsp+CFh] [rbp-459h]
  CHAR Buffer[272]; // [rsp+D0h] [rbp-458h] BYREF
  BYTE Data[272]; // [rsp+1E0h] [rbp-348h] BYREF
  wchar_t DstCh[256]; // [rsp+2F0h] [rbp-238h] BYREF

  v21 = 11191659;
  v22 = -12988;
  v23 = 4560;
  v24 = -116;
  v25 = -62;
  v26 = 0;
  v27 = -64;
  v28 = 79;
  v29 = -62;
  v30 = -107;
  v31 = -18;
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey) != 0 )
    return 0;
  cbData = 260;
  if ( RegQueryValueExA(hKey, "ImagePath", nullptr, nullptr, Data, &cbData) == 2
    || strstr((const char *)Data, ":\\") == nullptr )
  {
    GetSystemDirectoryA(Buffer, 0x104u);
    wsprintfA(Buffer, "%s\\DRIVERS\\%s", Buffer, a2);
    v4 = Buffer;
  }
  else
  {
    v4 = (const CHAR *)Data;
  }
  RegCloseKey(hKey);
  FileA = CreateFileA(v4, 0x801F0000, 1u, nullptr, 3u, 0x80u, nullptr);
  if ( FileA == (HANDLE)-1LL )
  {
    v6 = 2;
  }
  else
  {
    CloseHandle(FileA);
    v6 = 0;
  }
  v7 = v6;
  if ( v6 != 0 )
  {
    result = 105;
    if ( v7 == 2 )
      return 0;
  }
  else
  {
    v8 = 0;
    if ( *v4 != 0 )
    {
      v9 = v4;
      do
      {
        mbtowc(&DstCh[v8], &v4[v8], 1u);
        ++v9;
        ++v8;
      }
      while ( *v9 != 0 );
    }
    mbtowc(&DstCh[v8], &v4[v8], 1u);
    v17 = 32;
    v18 = DstCh;
    v19 = 0;
    v20 = 0;
    memset(v16, 0, sizeof(v16));
    v16[5] = &v17;
    LODWORD(v16[0]) = 80;
    v16[1] = 0;
    v16[2] = 0;
    v16[3] = 2;
    LODWORD(v16[4]) = 1;
    LODWORD(v16[6]) = 0;
    memset(&v16[7], 0, 20);
    LibraryA = LoadLibraryA("wintrust.dll");
    v11 = LibraryA;
    if ( LibraryA != nullptr
      && (ProcAddress = GetProcAddress(LibraryA, "WinVerifyTrust"),
          qword_18056AB28 = (__int64)ProcAddress,
          ProcAddress != nullptr) )
    {
      v13 = ((__int64 (__fastcall *)(__int64, int *, _QWORD *))ProcAddress)(-1, &v21, v16);
      FreeLibrary(v11);
      return v13;
    }
    else
    {
      return GetLastError();
    }
  }
  return result;
}
