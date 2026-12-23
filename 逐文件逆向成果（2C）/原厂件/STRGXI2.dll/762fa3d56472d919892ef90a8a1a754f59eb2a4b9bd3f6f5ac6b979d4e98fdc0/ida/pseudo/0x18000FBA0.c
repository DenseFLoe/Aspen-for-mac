__int64 __fastcall sub_18000FBA0(int *a1, _DWORD *a2)
{
  void *v3; // r13
  HMODULE LibraryA; // rax
  HMODULE v6; // r12
  FARPROC ProcAddress; // rbx
  int v8; // eax
  _QWORD *v9; // r14
  __int64 v10; // rdi
  _QWORD *v11; // rbx
  __int64 v12; // rsi
  __int64 (__fastcall *v13)(__int64, __int64, char *, __int64, _QWORD, _QWORD, int); // rax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // r8
  char v18; // cl
  signed __int64 v19; // rax
  size_t Size; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD *v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  char Buffer; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+61h] [rbp-9Fh]
  __int64 v25; // [rsp+69h] [rbp-97h]
  __int64 v26; // [rsp+71h] [rbp-8Fh]
  __int64 v27; // [rsp+79h] [rbp-87h]
  __int64 v28; // [rsp+81h] [rbp-7Fh]
  __int64 v29; // [rsp+89h] [rbp-77h]
  __int64 v30; // [rsp+91h] [rbp-6Fh]
  int v31; // [rsp+99h] [rbp-67h]
  __int16 v32; // [rsp+9Dh] [rbp-63h]
  char v33; // [rsp+9Fh] [rbp-61h]
  char Str1[1024]; // [rsp+A0h] [rbp-60h] BYREF

  v21 = a2;
  LODWORD(Size) = 184;
  v3 = malloc(0xB8u);
  if ( v3 == nullptr )
    return 3355447303LL;
  LibraryA = LoadLibraryA(aIphlpapiDll_0);
  v6 = LibraryA;
  if ( (unsigned __int64)LibraryA < 0x20 )
    goto LABEL_4;
  ProcAddress = GetProcAddress(LibraryA, aGetadaptersadd);
  if ( ProcAddress == nullptr )
  {
    if ( v6 != nullptr )
      FreeLibrary(v6);
LABEL_4:
    free(v3);
    return 3355447303LL;
  }
  v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, void *, size_t *))ProcAddress)(23, 16, 0, v3, &Size);
  if ( v8 == 111 )
  {
    free(v3);
    v3 = malloc((unsigned int)Size);
    if ( v3 == nullptr )
    {
      if ( v6 != nullptr )
        FreeLibrary(v6);
      return 3355447303LL;
    }
    v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, void *, size_t *))ProcAddress)(23, 16, 0, v3, &Size);
  }
  if ( v8 == 0 )
  {
    v9 = v3;
    Buffer = byte_1804EEA66;
    v10 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    do
    {
      sprintf(&Buffer, aWs, v9[9]);
      if ( strncmp(&Buffer, aLocalAreaConne, 0x15u) == 0 )
      {
        v11 = (_QWORD *)v9[3];
        if ( v11 != nullptr )
        {
          while ( 1 )
          {
            Str1[0] = byte_1804EEA67;
            memset(&Str1[1], 0, 0x3FFu);
            v12 = v11[2];
            v22 = v11[3];
            v13 = (__int64 (__fastcall *)(__int64, __int64, char *, __int64, _QWORD, _QWORD, int))qword_1804EF6E8;
            if ( qword_1804EF6E8 == 0 )
            {
              v13 = (__int64 (__fastcall *)(__int64, __int64, char *, __int64, _QWORD, _QWORD, int))sub_180017290(1);
              qword_1804EF6E8 = (__int64)v13;
            }
            v14 = v13(v12, 28, Str1, 1024, 0, 0, 2);
            WSASetLastError(v14);
            if ( strncmp(Str1, aFe8, 3u) == 0 )
              break;
            v11 = (_QWORD *)v11[1];
            if ( v11 == nullptr )
              goto LABEL_26;
          }
          if ( a1 != nullptr )
          {
            v16 = -1;
            do
              ++v16;
            while ( Str1[v16] != 0 );
            v17 = (int)v16;
            if ( (int)v16 > 0 )
            {
              do
              {
                v18 = Str1[v10];
                if ( v18 == 37 )
                  break;
                v19 = (char *)a1 - Str1 + v10++;
                Str1[v19] = v18;
              }
              while ( v10 < v17 );
            }
            *((_BYTE *)a1 + v10) = 0;
          }
          if ( v21 != nullptr )
            *v21 = *((_DWORD *)v9 + 27);
          goto LABEL_41;
        }
        if ( a1 != nullptr )
          *a1 = dword_180476EDC;
      }
LABEL_26:
      v9 = (_QWORD *)v9[1];
    }
    while ( v9 != nullptr );
    if ( a1 == nullptr )
      goto LABEL_41;
    v15 = dword_180476EE0;
    goto LABEL_40;
  }
  if ( a1 != nullptr )
  {
    v15 = dword_180476EE4;
LABEL_40:
    *a1 = v15;
  }
LABEL_41:
  free(v3);
  if ( v6 != nullptr )
    FreeLibrary(v6);
  return 0;
}
