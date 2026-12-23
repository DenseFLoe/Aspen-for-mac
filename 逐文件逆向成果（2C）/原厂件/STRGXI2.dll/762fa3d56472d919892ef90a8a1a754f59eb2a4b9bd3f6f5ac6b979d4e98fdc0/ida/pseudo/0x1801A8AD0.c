__int64 __fastcall sub_1801A8AD0(_DWORD *a1)
{
  HMODULE LibraryA; // rax
  HMODULE v3; // rdi
  FARPROC ProcAddress; // r13
  FARPROC v5; // r14
  HMODULE v6; // rax
  HMODULE v7; // r12
  FARPROC v8; // rbx
  FARPROC v9; // rsi
  FARPROC v10; // r15
  DWORD TickCount; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  _DWORD *v14; // rdx
  _BYTE v15[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v16[4]; // [rsp+24h] [rbp-DCh] BYREF
  __int64 *v17; // [rsp+28h] [rbp-D8h] BYREF
  int v18; // [rsp+30h] [rbp-D0h]
  unsigned int v19; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD *v20; // [rsp+3Ch] [rbp-C4h]
  unsigned int v21; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD *v22; // [rsp+4Ch] [rbp-B4h]
  _QWORD v23[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v24; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v25; // [rsp+6Ch] [rbp-94h]
  _DWORD *v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  int v28; // [rsp+88h] [rbp-78h]
  int v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-60h] BYREF
  int v31; // [rsp+A8h] [rbp-58h]
  __int64 v32; // [rsp+B0h] [rbp-50h]
  _BYTE v33[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v34[24]; // [rsp+C8h] [rbp-38h] BYREF
  struct WSAData WSAData; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v36[8]; // [rsp+280h] [rbp+180h] BYREF
  _DWORD v37[10]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _DWORD v38[10]; // [rsp+2C8h] [rbp+1C8h] BYREF

  v26 = a1;
  v22 = v37;
  v38[0] = 1;
  v20 = v38;
  v38[1] = 3;
  v25 = v36;
  v38[2] = 6;
  v38[3] = 1;
  v38[4] = 2;
  v38[5] = 1;
  v38[6] = 2;
  v38[7] = 2;
  v38[8] = 1;
  v38[9] = 3;
  v36[0] = 1;
  v36[1] = 3;
  v36[2] = 6;
  v36[3] = 1;
  v36[4] = 2;
  v36[5] = 1;
  v36[6] = 2;
  v36[7] = 1;
  v37[0] = 1;
  v37[1] = 3;
  v37[2] = 6;
  v37[3] = 1;
  v37[4] = 2;
  v37[5] = 1;
  v37[6] = 2;
  v37[7] = 2;
  v37[8] = 1;
  v37[9] = 6;
  v21 = 10;
  v19 = 10;
  v24 = 8;
  memset(v23, 0, 12);
  if ( WSAStartup(2u, &WSAData) != 0 )
    return 101;
  LibraryA = LoadLibraryA(aInetmib1Dll_1);
  v3 = LibraryA;
  if ( (unsigned __int64)LibraryA < 0x20 )
    return 102;
  ProcAddress = GetProcAddress(LibraryA, aSnmpextensioni_3);
  GetProcAddress(v3, aSnmpextensioni_4);
  v5 = GetProcAddress(v3, aSnmpextensionq_1);
  GetProcAddress(v3, aSnmpextensiont_1);
  v6 = LoadLibraryA(aSnmpapiDll_1);
  v7 = v6;
  if ( (unsigned __int64)v6 >= 0x20 )
  {
    v8 = GetProcAddress(v6, aSnmputiloidcpy_1);
    v9 = GetProcAddress(v7, aSnmputiloidncm_1);
    v10 = GetProcAddress(v7, aSnmputilvarbin_1);
    TickCount = GetTickCount();
    ((void (__fastcall *)(_QWORD, _BYTE *, _BYTE *))ProcAddress)(TickCount, v33, v34);
    v27 = v23[0];
    v28 = v23[1];
    v30 = v23[0];
    v31 = v23[1];
    v18 = 1;
    v17 = &v27;
    ((void (__fastcall *)(__int64 *, int *))v8)(&v27, &v24);
    LOBYTE(v12) = -95;
    ((void (__fastcall *)(__int64, __int64 **, _BYTE *, _BYTE *))v5)(v12, &v17, v16, v15);
    v18 = 2;
    ((void (__fastcall *)(__int64 *, unsigned int *))v8)(&v27, &v19);
    ((void (__fastcall *)(__int64 *, unsigned int *))v8)(&v30, &v21);
    while ( 1 )
    {
      LOBYTE(v13) = -95;
      if ( ((unsigned int (__fastcall *)(__int64, __int64 **, _BYTE *, _BYTE *))v5)(v13, &v17, v16, v15) == 0
        || ((unsigned int (__fastcall *)(__int64 *, unsigned int *, _QWORD))v9)(&v27, &v19, v19) != 0 )
      {
        break;
      }
      if ( v29 == 6 )
      {
        if ( ((unsigned int (__fastcall *)(__int64 *, unsigned int *, _QWORD))v9)(&v30, &v21, v21) != 0 )
          break;
        v13 = v32;
        if ( v32 != 0
          && (*(_WORD *)v32 != 17732
           || *(_BYTE *)(v32 + 2) != 83
           || *(_BYTE *)(v32 + 3) != 84
           || *(_BYTE *)(v32 + 4) != 0)
          && (*(_BYTE *)v32 != 0
           || *(_BYTE *)(v32 + 1) != 0
           || *(_BYTE *)(v32 + 2) != 0
           || *(_BYTE *)(v32 + 3) != 0
           || *(_BYTE *)(v32 + 4) != 0
           || *(_BYTE *)(v32 + 5) != 0) )
        {
          v14 = v26;
          *v26 = *(_DWORD *)v32;
          *((_WORD *)v14 + 2) = *(_WORD *)(v13 + 4);
          ((void (__fastcall *)(__int64 *))v10)(&v27);
          ((void (__fastcall *)(__int64 *))v10)(&v30);
          FreeLibrary(v3);
          FreeLibrary(v7);
          return 0;
        }
      }
    }
    ((void (__fastcall *)(__int64 *))v10)(&v27);
    ((void (__fastcall *)(__int64 *))v10)(&v30);
    FreeLibrary(v3);
    FreeLibrary(v7);
    return 103;
  }
  else
  {
    FreeLibrary(v3);
    return 102;
  }
}
