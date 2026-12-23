__int64 __fastcall sub_1801A3880(int *a1, _DWORD *a2)
{
  void *v4; // r15
  HMODULE LibraryA; // rax
  HMODULE v7; // r12
  FARPROC ProcAddress; // rbx
  int v9; // eax
  _QWORD *v10; // rbp
  __int64 v11; // rdi
  _QWORD *v12; // rbx
  __int64 v13; // rsi
  char *v14; // rax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // r8
  char v19; // cl
  signed __int64 v20; // rax
  size_t Size[4]; // [rsp+40h] [rbp-668h] BYREF
  char Str1[512]; // [rsp+60h] [rbp-648h] BYREF
  char v23[1024]; // [rsp+260h] [rbp-448h] BYREF

  LODWORD(Size[0]) = 184;
  v4 = malloc(0xB8u);
  if ( v4 == nullptr )
    return 3355447303LL;
  LibraryA = LoadLibraryA(aIphlpapiDll_6);
  v7 = LibraryA;
  if ( (unsigned __int64)LibraryA < 0x20 )
    goto LABEL_4;
  ProcAddress = GetProcAddress(LibraryA, aGetadaptersadd_3);
  if ( ProcAddress == nullptr )
  {
    if ( v7 != nullptr )
      FreeLibrary(v7);
LABEL_4:
    free(v4);
    return 3355447303LL;
  }
  v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, void *, size_t *))ProcAddress)(23, 16, 0, v4, Size);
  if ( v9 == 111 )
  {
    free(v4);
    v4 = malloc(LODWORD(Size[0]));
    if ( v4 == nullptr )
    {
      if ( v7 != nullptr )
        FreeLibrary(v7);
      return 3355447303LL;
    }
    v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, void *, size_t *))ProcAddress)(23, 16, 0, v4, Size);
  }
  if ( v9 == 0 )
  {
    v10 = v4;
    v11 = 0;
    do
    {
      memset(Str1, 0, sizeof(Str1));
      snprintf(Str1, 0x1FFu, aWs_1, v10[9]);
      Str1[511] = 0;
      if ( strncmp(Str1, aLocalAreaConne_1, 0x15u) == 0 )
      {
        v12 = (_QWORD *)v10[3];
        if ( v12 != nullptr )
        {
          while ( 1 )
          {
            v23[0] = byte_180558A2B;
            memset(&v23[1], 0, 0x3FFu);
            v13 = v12[2];
            Size[2] = v12[3];
            v14 = (char *)qword_1804EF6E8;
            if ( qword_1804EF6E8 == 0 )
            {
              v14 = sub_180017290(1u);
              qword_1804EF6E8 = (__int64)v14;
            }
            v15 = ((__int64 (__fastcall *)(__int64, __int64, char *, __int64, _QWORD, _QWORD, int))v14)(
                    v13,
                    28,
                    v23,
                    1024,
                    0,
                    0,
                    2);
            WSASetLastError(v15);
            if ( strncmp(v23, aFe8_1, 3u) == 0 )
              break;
            v12 = (_QWORD *)v12[1];
            if ( v12 == nullptr )
              goto LABEL_26;
          }
          if ( a1 != nullptr )
          {
            v17 = -1;
            do
              ++v17;
            while ( v23[v17] != 0 );
            v18 = (int)v17;
            if ( (int)v17 > 0 )
            {
              do
              {
                v19 = v23[v11];
                if ( v19 == 37 )
                  break;
                v20 = (char *)a1 - v23 + v11++;
                v23[v20] = v19;
              }
              while ( v11 < v18 );
            }
            *((_BYTE *)a1 + v11) = 0;
          }
          if ( a2 != nullptr )
            *a2 = *((_DWORD *)v10 + 27);
          goto LABEL_41;
        }
        if ( a1 != nullptr )
          *a1 = dword_1804DAEEC;
      }
LABEL_26:
      v10 = (_QWORD *)v10[1];
    }
    while ( v10 != nullptr );
    if ( a1 == nullptr )
      goto LABEL_41;
    v16 = dword_1804DAEF0;
    goto LABEL_40;
  }
  if ( a1 != nullptr )
  {
    v16 = dword_1804DAEF4;
LABEL_40:
    *a1 = v16;
  }
LABEL_41:
  free(v4);
  if ( v7 != nullptr )
    FreeLibrary(v7);
  return 0;
}
