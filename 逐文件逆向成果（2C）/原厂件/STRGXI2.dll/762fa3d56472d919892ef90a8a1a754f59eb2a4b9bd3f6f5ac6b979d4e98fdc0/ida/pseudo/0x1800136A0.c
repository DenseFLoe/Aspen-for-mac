__int64 __fastcall sub_1800136A0(const char *a1, _DWORD *a2)
{
  unsigned int v3; // r14d
  int v4; // edi
  void *v5; // r12
  HMODULE LibraryA; // rax
  HMODULE v8; // r15
  FARPROC ProcAddress; // rbx
  int v10; // eax
  _QWORD *v11; // rsi
  _QWORD *v12; // rbx
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, __int64, char *, __int64, _QWORD, _QWORD, int); // rax
  int v15; // eax
  size_t Size; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD *v17; // [rsp+48h] [rbp-B8h]
  __int64 v18; // [rsp+58h] [rbp-A8h]
  char v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+61h] [rbp-9Fh]
  __int64 v21; // [rsp+69h] [rbp-97h]
  __int64 v22; // [rsp+71h] [rbp-8Fh]
  __int64 v23; // [rsp+79h] [rbp-87h]
  __int64 v24; // [rsp+81h] [rbp-7Fh]
  __int64 v25; // [rsp+89h] [rbp-77h]
  __int64 v26; // [rsp+91h] [rbp-6Fh]
  int v27; // [rsp+99h] [rbp-67h]
  __int16 v28; // [rsp+9Dh] [rbp-63h]
  char v29; // [rsp+9Fh] [rbp-61h]
  char Source[1024]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = 0;
  v17 = a2;
  LODWORD(Size) = 184;
  v4 = 0;
  v5 = malloc(0xB8u);
  if ( v5 == nullptr )
    return 3355447303LL;
  LibraryA = LoadLibraryA(aIphlpapiDll_1);
  v8 = LibraryA;
  if ( (unsigned __int64)LibraryA < 0x20 )
    goto LABEL_4;
  ProcAddress = GetProcAddress(LibraryA, aGetadaptersadd_0);
  if ( ProcAddress == nullptr )
  {
    if ( v8 != nullptr )
      FreeLibrary(v8);
LABEL_4:
    free(v5);
    return 3355447303LL;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, void *, size_t *))ProcAddress)(23, 16, 0, v5, &Size);
  if ( v10 == 111 )
  {
    free(v5);
    v5 = malloc((unsigned int)Size);
    if ( v5 == nullptr )
    {
      if ( v8 != nullptr )
        FreeLibrary(v8);
      return 3355447303LL;
    }
    v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, void *, size_t *))ProcAddress)(23, 16, 0, v5, &Size);
  }
  if ( v10 == 0 )
  {
    v11 = v5;
    while ( 1 )
    {
      v12 = (_QWORD *)v11[3];
      if ( v12 != nullptr )
        break;
LABEL_22:
      v11 = (_QWORD *)v11[1];
      if ( v11 == nullptr )
      {
        v4 = 0;
        goto LABEL_24;
      }
    }
    while ( 1 )
    {
      Source[0] = byte_1804EEA79;
      memset(&Source[1], 0, 0x3FFu);
      v19 = byte_1804EEA7A;
      v20 = 0;
      v21 = 0;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v25 = 0;
      v26 = 0;
      v27 = 0;
      v28 = 0;
      v29 = 0;
      v13 = v12[2];
      v18 = v12[3];
      v14 = (__int64 (__fastcall *)(__int64, __int64, char *, __int64, _QWORD, _QWORD, int))qword_1804EF6E8;
      if ( qword_1804EF6E8 == 0 )
      {
        v14 = (__int64 (__fastcall *)(__int64, __int64, char *, __int64, _QWORD, _QWORD, int))sub_180017290(1);
        qword_1804EF6E8 = (__int64)v14;
      }
      v15 = v14(v13, 28, Source, 1024, 0, 0, 2);
      WSASetLastError(v15);
      sub_18001F2A0(Source);
      if ( strcmp(&v19, a1) == 0 )
        break;
      v12 = (_QWORD *)v12[1];
      if ( v12 == nullptr )
        goto LABEL_22;
    }
    v4 = 1;
    if ( v17 != nullptr )
      *v17 = *((_DWORD *)v11 + 27);
  }
LABEL_24:
  free(v5);
  if ( v8 != nullptr )
    FreeLibrary(v8);
  LOBYTE(v3) = v4 == 0;
  return v3;
}
