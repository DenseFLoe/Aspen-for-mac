int __cdecl open_osfhandle(intptr_t OSFileHandle, int Flags)
{
  char v3; // bl
  DWORD FileType; // eax
  DWORD LastError; // eax
  unsigned int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rcx

  v3 = 0;
  if ( (Flags & 8) != 0 )
    v3 = 32;
  if ( (Flags & 0x4000) != 0 )
    v3 |= 0x80u;
  if ( (Flags & 0x80u) != 0 )
    v3 |= 0x10u;
  FileType = GetFileType((HANDLE)OSFileHandle);
  switch ( FileType )
  {
    case 0u:
      LastError = GetLastError();
      dosmaperr(LastError);
      return -1;
    case 2u:
      v3 |= 0x40u;
      break;
    case 3u:
      v3 |= 8u;
      break;
    default:
      break;
  }
  v7 = alloc_osfhnd();
  v8 = (int)v7;
  if ( v7 == -1 )
  {
    *errno() = 24;
    *_doserrno() = 0;
    return -1;
  }
  set_osfhnd(v7, OSFileHandle);
  v9 = 88 * (v8 & 0x1F);
  *(_BYTE *)(v9 + qword_18054FEF0[v8 >> 5] + 8) = v3 | 1;
  *(_BYTE *)(v9 + qword_18054FEF0[v8 >> 5] + 56) &= 0x80u;
  *(_BYTE *)(v9 + qword_18054FEF0[v8 >> 5] + 56) &= ~0x80u;
  unlock_fhandle((unsigned int)v8);
  return v8;
}
