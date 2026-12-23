char *__fastcall sub_180017290(unsigned __int16 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  CHAR v4; // al
  char *v5; // rcx
  bool v6; // zf
  __int64 v7; // rdx
  char v8; // al
  HMODULE LibraryA; // rax
  HMODULE v10; // rsi
  __int64 v11; // rcx
  CHAR v12; // al
  char *v13; // rcx
  __int64 v14; // r8
  char v15; // al
  HMODULE v16; // rax
  FARPROC *v17; // rbx
  FARPROC ProcAddress; // rax
  _QWORD v20[5]; // [rsp+0h] [rbp-288h] BYREF
  _QWORD v21[2]; // [rsp+28h] [rbp-260h] BYREF
  __int64 (__fastcall *v22)(int, int, int, int, __int64, __int64, int); // [rsp+38h] [rbp-250h]
  char *v23; // [rsp+40h] [rbp-248h]
  __int64 (__fastcall *v24)(void *); // [rsp+48h] [rbp-240h]
  CHAR LibFileName[272]; // [rsp+50h] [rbp-238h] BYREF
  CHAR Buffer[272]; // [rsp+160h] [rbp-128h] BYREF

  v21[0] = sub_180016D10;
  v21[1] = aGetnameinfo;
  v20[4] = aGetaddrinfo;
  v22 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, int))sub_180017010;
  v23 = aFreeaddrinfo;
  v24 = (__int64 (__fastcall *)(void *))sub_180016CB0;
  if ( dword_1804EF6D8 == 0 )
  {
    if ( GetSystemDirectoryA(Buffer, 0x104u) == 0 )
    {
LABEL_25:
      dword_1804EF6D8 = 1;
      return (&off_180476FE8)[2 * a1 + 1];
    }
    v2 = 0;
    v3 = 0;
    do
    {
      v4 = Buffer[v3++];
      LibFileName[v3 - 1] = v4;
    }
    while ( v4 != 0 );
    v5 = (char *)&v20[9] + 7;
    do
      v6 = *++v5 == 0;
    while ( !v6 );
    v7 = 0;
    do
    {
      v8 = aWs232[v7++];
      v5[v7 - 1] = v8;
    }
    while ( v8 != 0 );
    LibraryA = LoadLibraryA(LibFileName);
    v10 = LibraryA;
    if ( LibraryA != nullptr )
    {
      if ( GetProcAddress(LibraryA, aGetaddrinfo) != nullptr )
      {
LABEL_20:
        v17 = (FARPROC *)v21;
        while ( 1 )
        {
          ProcAddress = GetProcAddress(v10, (LPCSTR)*(v17 - 1));
          *v17 = ProcAddress;
          if ( ProcAddress == nullptr )
            break;
          ++v2;
          v17 += 2;
          if ( v2 >= 3 )
          {
            off_180476FF0 = (__int64 (__fastcall *)(int, char *))v21[0];
            off_180477000 = v22;
            off_180477010 = v24;
            goto LABEL_25;
          }
        }
LABEL_24:
        FreeLibrary(v10);
        goto LABEL_25;
      }
      FreeLibrary(v10);
    }
    v11 = 0;
    do
    {
      v12 = Buffer[v11++];
      LibFileName[v11 - 1] = v12;
    }
    while ( v12 != 0 );
    v13 = (char *)&v20[9] + 7;
    do
      v6 = *++v13 == 0;
    while ( !v6 );
    v14 = 0;
    do
    {
      v15 = aWship6[v14++];
      v13[v14 - 1] = v15;
    }
    while ( v15 != 0 );
    v16 = LoadLibraryA(LibFileName);
    v10 = v16;
    if ( v16 == nullptr )
      goto LABEL_25;
    if ( GetProcAddress(v16, aGetaddrinfo) == nullptr )
      goto LABEL_24;
    goto LABEL_20;
  }
  return (&off_180476FE8)[2 * a1 + 1];
}
