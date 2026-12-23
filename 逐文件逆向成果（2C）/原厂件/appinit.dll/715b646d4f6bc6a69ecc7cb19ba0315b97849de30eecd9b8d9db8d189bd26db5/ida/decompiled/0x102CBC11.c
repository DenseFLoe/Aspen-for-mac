int __cdecl _wsopen_nolock(_DWORD *a1, int *a2, LPCWSTR lpFileName, DWORD dwShareMode, int a5, char a6)
{
  int v7; // eax
  struct _RTL_CRITICAL_SECTION_DEBUG *v8; // edi
  int v9; // eax
  DWORD LastError; // eax
  DWORD FileType; // eax
  DWORD v12; // esi
  char v13; // al
  bool v14; // zf
  int v15; // eax
  int v16; // esi
  int v17; // ecx
  int v18; // eax
  int v19; // esi
  HANDLE v20; // edx
  DWORD v21; // eax
  int v22; // eax
  int v23; // [esp-8h] [ebp-58h]
  int v24; // [esp-4h] [ebp-54h]
  DWORD dwCreationDisposition[6]; // [esp+Ch] [ebp-44h] BYREF
  __int64 v26[3]; // [esp+24h] [ebp-2Ch]
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [esp+3Ch] [ebp-14h] BYREF
  HANDLE hObject; // [esp+48h] [ebp-8h]
  char v29; // [esp+4Eh] [ebp-2h] BYREF
  char v30; // [esp+4Fh] [ebp-1h]

  qmemcpy(v26, (const void *)decode_options((int)dwCreationDisposition, dwShareMode, a5, a6), sizeof(v26));
  if ( HIDWORD(v26[1]) == -1 )
  {
    *__doserrno() = 0;
    *a2 = -1;
    return *_errno();
  }
  v7 = _alloc_osfhnd();
  *a2 = v7;
  if ( v7 == -1 )
  {
    *__doserrno() = 0;
    *a2 = -1;
    *_errno() = 24;
    return *_errno();
  }
  SecurityAttributes.lpSecurityDescriptor = nullptr;
  SecurityAttributes.nLength = 12;
  *a1 = 1;
  SecurityAttributes.bInheritHandle = (dwShareMode & 0x80) == 0;
  v8 = (struct _RTL_CRITICAL_SECTION_DEBUG *)create_file(
                                               lpFileName,
                                               &SecurityAttributes,
                                               v26[0],
                                               HIDWORD(v26[0]),
                                               v26[1],
                                               HIDWORD(v26[1]),
                                               v26[2]);
  hObject = v8;
  if ( v8 == (struct _RTL_CRITICAL_SECTION_DEBUG *)-1 )
  {
    if ( (HIDWORD(v26[0]) & 0xC0000000) != 0xC0000000
      || (dwShareMode & 1) == 0
      || (HIDWORD(v26[0]) &= ~0x80000000,
          v8 = (struct _RTL_CRITICAL_SECTION_DEBUG *)create_file(
                                                       lpFileName,
                                                       &SecurityAttributes,
                                                       v26[0],
                                                       HIDWORD(v26[0]),
                                                       v26[1],
                                                       HIDWORD(v26[1]),
                                                       v26[2]),
          hObject = v8,
          v8 == (struct _RTL_CRITICAL_SECTION_DEBUG *)-1) )
    {
      v9 = (int)*(&__pioinfo + (*a2 >> 6));
      *(_BYTE *)(v9 + 56 * (*a2 & 0x3F) + 40) &= ~1u;
      LastError = GetLastError();
      __acrt_errno_map_os_error(LastError);
      return *_errno();
    }
  }
  FileType = GetFileType(v8);
  if ( FileType == 0 )
  {
    v12 = GetLastError();
    __acrt_errno_map_os_error(v12);
    *((_BYTE *)&(*(&__pioinfo + (*a2 >> 6)))[1].LockSemaphore + 56 * (*a2 & 0x3F)) &= ~1u;
    CloseHandle(v8);
    if ( v12 == 0 )
      *_errno() = 13;
    return *_errno();
  }
  if ( FileType == 2 )
  {
    v13 = LOBYTE(v26[0]) | 0x40;
  }
  else
  {
    v14 = FileType == 3;
    v13 = v26[0];
    if ( v14 )
      v13 = LOBYTE(v26[0]) | 8;
  }
  v23 = *a2;
  v30 = v13;
  __acrt_lowio_set_os_handle(v23, v8);
  v15 = *a2;
  v30 |= 1u;
  LOBYTE(v26[0]) = v30;
  *((_BYTE *)&(*(&__pioinfo + (v15 >> 6)))[1].LockSemaphore + 56 * (v15 & 0x3F)) = v30;
  *((_BYTE *)&(*(&__pioinfo + (*a2 >> 6)))[1].LockSemaphore + 56 * (*a2 & 0x3F) + 1) = 0;
  if ( (dwShareMode & 2) != 0 )
  {
    v16 = truncate_ctrl_z_if_present(*a2);
    if ( v16 != 0 )
    {
      v24 = *a2;
LABEL_22:
      _close_nolock(v24);
      return v16;
    }
  }
  v29 = 0;
  v16 = configure_text_mode(
          *a2,
          v26[0],
          HIDWORD(v26[0]),
          v26[1],
          SHIDWORD(v26[1]),
          v26[2],
          SHIDWORD(v26[2]),
          dwShareMode,
          &v29);
  if ( v16 != 0 )
  {
    v24 = *a2;
    goto LABEL_22;
  }
  *((_BYTE *)&(*(&__pioinfo + (*a2 >> 6)))[1].LockSemaphore + 56 * (*a2 & 0x3F) + 1) = v29;
  v17 = (int)*(&__pioinfo + (*a2 >> 6));
  *(_BYTE *)(v17 + 56 * (*a2 & 0x3F) + 45) ^= (*(_BYTE *)(v17 + 56 * (*a2 & 0x3F) + 45) ^ BYTE2(dwShareMode)) & 1;
  if ( (v30 & 0x48) == 0 && (dwShareMode & 8) != 0 )
  {
    v18 = (int)*(&__pioinfo + (*a2 >> 6));
    *(_BYTE *)(v18 + 56 * (*a2 & 0x3F) + 40) |= 0x20u;
  }
  v19 = HIDWORD(v26[0]);
  if ( (HIDWORD(v26[0]) & 0xC0000000) == 0xC0000000 && (dwShareMode & 1) != 0 )
  {
    CloseHandle(hObject);
    HIDWORD(v26[0]) = v19 & 0x7FFFFFFF;
    v20 = create_file(lpFileName, &SecurityAttributes, v26[0], v19 & 0x7FFFFFFF, v26[1], HIDWORD(v26[1]), v26[2]);
    if ( v20 == (HANDLE)-1 )
    {
      v21 = GetLastError();
      __acrt_errno_map_os_error(v21);
      v22 = (int)*(&__pioinfo + (*a2 >> 6));
      *(_BYTE *)(v22 + 56 * (*a2 & 0x3F) + 40) &= ~1u;
      _free_osfhnd(*a2);
      return *_errno();
    }
    *((_DWORD *)&(*(&__pioinfo + (*a2 >> 6)))[1].DebugInfo + 14 * (*a2 & 0x3F)) = v20;
  }
  return 0;
}
