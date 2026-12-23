__int64 ioinit()
{
  __int64 v0; // rax
  unsigned __int64 v1; // rcx
  LPBYTE v3; // r14
  HANDLE *v4; // rsi
  int v5; // r15d
  int i; // ebx
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rbx
  int v11; // edi
  __int64 v12; // rbx
  DWORD v13; // ecx
  HANDLE StdHandle; // rax
  HANDLE v15; // r14
  DWORD FileType; // eax
  char v17; // al
  _BYTE v18[32]; // [rsp+0h] [rbp-D8h] BYREF
  int v19; // [rsp+20h] [rbp-B8h]
  unsigned __int64 v20; // [rsp+28h] [rbp-B0h]
  int v21; // [rsp+30h] [rbp-A8h]
  LPBYTE v22; // [rsp+38h] [rbp-A0h]
  HANDLE *v23; // [rsp+40h] [rbp-98h]
  _BYTE *v24; // [rsp+48h] [rbp-90h]
  struct _STARTUPINFOW StartupInfo; // [rsp+50h] [rbp-88h] BYREF

  v24 = v18;
  lock(11);
  v0 = calloc_crt(32, 88);
  v1 = v0;
  v20 = v0;
  if ( v0 == 0 )
  {
    local_unwind(v18, &loc_18038BF0C);
    return 0xFFFFFFFFLL;
  }
  qword_18054FEF0[0] = v0;
  dword_18057C290 = 32;
  while ( v1 < v0 + 2816 )
  {
    *(_WORD *)(v1 + 8) = 2560;
    *(_QWORD *)v1 = -1;
    *(_DWORD *)(v1 + 12) = 0;
    *(_BYTE *)(v1 + 56) &= 0x80u;
    *(_BYTE *)(v1 + 56) &= ~0x80u;
    *(_WORD *)(v1 + 57) = 2570;
    *(_DWORD *)(v1 + 80) = 0;
    *(_BYTE *)(v1 + 76) = 0;
    v1 += 88LL;
    v20 = v1;
    v0 = qword_18054FEF0[0];
  }
  GetStartupInfoW(&StartupInfo);
  if ( StartupInfo.cbReserved2 != 0 && StartupInfo.lpReserved2 != nullptr )
  {
    v3 = StartupInfo.lpReserved2 + 4;
    v22 = StartupInfo.lpReserved2 + 4;
    v4 = (HANDLE *)&StartupInfo.lpReserved2[*(_DWORD *)StartupInfo.lpReserved2 + 4];
    v23 = v4;
    v5 = 2048;
    if ( *(int *)StartupInfo.lpReserved2 < 2048 )
      v5 = *(_DWORD *)StartupInfo.lpReserved2;
    for ( i = 1; ; ++i )
    {
      v21 = i;
      if ( dword_18057C290 >= v5 )
        break;
      v7 = calloc_crt(32, 88);
      v8 = v7;
      v20 = v7;
      if ( v7 == 0 )
      {
        v5 = dword_18057C290;
        break;
      }
      qword_18054FEF0[i] = v7;
      dword_18057C290 += 32;
      while ( v8 < qword_18054FEF0[i] + 2816 )
      {
        *(_WORD *)(v8 + 8) = 2560;
        *(_QWORD *)v8 = -1;
        *(_DWORD *)(v8 + 12) = 0;
        *(_BYTE *)(v8 + 56) &= 0x80u;
        *(_WORD *)(v8 + 57) = 2570;
        *(_DWORD *)(v8 + 80) = 0;
        *(_BYTE *)(v8 + 76) = 0;
        v8 += 88LL;
        v20 = v8;
      }
    }
    v9 = 0;
    v19 = 0;
    while ( v9 < v5 )
    {
      if ( (unsigned __int64)*v4 + 2 > 1 && (*v3 & 1) != 0 && ((*v3 & 8) != 0 || GetFileType(*v4) != 0) )
      {
        v10 = qword_18054FEF0[(__int64)v9 >> 5] + 88LL * (v9 & 0x1F);
        v20 = v10;
        *(_QWORD *)v10 = *v4;
        *(_BYTE *)(v10 + 8) = *v3;
        _crtInitializeCriticalSectionEx((struct _RTL_CRITICAL_SECTION *)(v10 + 16), 0xFA0u);
        ++*(_DWORD *)(v10 + 12);
      }
      v19 = ++v9;
      v22 = ++v3;
      v23 = ++v4;
    }
  }
  v11 = 0;
  v19 = 0;
  while ( v11 < 3 )
  {
    v12 = qword_18054FEF0[0] + 88LL * v11;
    v20 = v12;
    if ( *(_QWORD *)v12 != -2 && *(_QWORD *)v12 != -1 )
    {
      *(_BYTE *)(v12 + 8) |= 0x80u;
      goto LABEL_42;
    }
    *(_BYTE *)(v12 + 8) = -127;
    v13 = -(v11 != 1) - 11;
    if ( v11 == 0 )
      v13 = 0xFFFFFFF6;
    StdHandle = GetStdHandle(v13);
    v15 = StdHandle;
    if ( (unsigned __int64)StdHandle + 1 > 1 )
    {
      FileType = GetFileType(StdHandle);
      if ( FileType != 0 )
      {
        *(_QWORD *)v12 = v15;
        if ( (unsigned __int8)FileType == 2 )
        {
          v17 = *(_BYTE *)(v12 + 8) | 0x40;
          goto LABEL_38;
        }
        if ( (unsigned __int8)FileType == 3 )
        {
          v17 = *(_BYTE *)(v12 + 8) | 8;
LABEL_38:
          *(_BYTE *)(v12 + 8) = v17;
        }
        _crtInitializeCriticalSectionEx((struct _RTL_CRITICAL_SECTION *)(v12 + 16), 0xFA0u);
        ++*(_DWORD *)(v12 + 12);
        goto LABEL_42;
      }
    }
    *(_BYTE *)(v12 + 8) |= 0x40u;
    *(_QWORD *)v12 = -2;
    if ( qword_18057C3D0 != nullptr )
      *(_DWORD *)(*((_QWORD *)qword_18057C3D0 + v11) + 28LL) = -2;
LABEL_42:
    v19 = ++v11;
  }
  unlock(11);
  return 0;
}
