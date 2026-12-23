int __cdecl fstat64i32(int FileHandle, struct _stat64i32 *Stat)
{
  __int64 v3; // rsi
  int v4; // ebx
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // rcx
  DWORD v8; // eax
  DWORD LastError; // eax
  unsigned __int16 v10; // cx
  BOOL v11; // eax
  unsigned __int16 st_mode; // ax
  unsigned __int16 v13; // ax
  __int64 st_mtime; // rax
  __int64 v15; // rax
  struct _FILETIME LocalFileTime; // [rsp+40h] [rbp-98h] BYREF
  DWORD TotalBytesAvail[4]; // [rsp+48h] [rbp-90h] BYREF
  struct _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-80h] BYREF
  struct _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+68h] [rbp-70h] BYREF

  v3 = FileHandle;
  TotalBytesAvail[2] = FileHandle;
  v4 = 0;
  if ( Stat == nullptr )
  {
    *_doserrno() = 0;
    *errno() = 22;
LABEL_45:
    invalid_parameter_noinfo();
    return -1;
  }
  memset(Stat, 0, sizeof(struct _stat64i32));
  if ( (_DWORD)v3 != -2 )
  {
    if ( (int)v3 < 0
      || (unsigned int)v3 >= dword_18057C290
      || (v5 = v3 >> 5, v6 = 88 * (v3 & 0x1F), (*(_BYTE *)(qword_18054FEF0[v3 >> 5] + v6 + 8) & 1) == 0) )
    {
      *_doserrno() = 0;
      *errno() = 9;
      goto LABEL_45;
    }
    _lock_fhandle((unsigned int)v3);
    v7 = qword_18054FEF0[v5];
    if ( (*(_BYTE *)(v7 + v6 + 8) & 1) == 0 )
    {
LABEL_9:
      *errno() = 9;
LABEL_42:
      v4 = -1;
      goto $done$56;
    }
    v8 = GetFileType(*(HANDLE *)(v7 + 88 * (v3 & 0x1F))) & 0xFFFF7FFF;
    if ( v8 == 1 )
    {
      Stat->st_ino = 0u;
      Stat->st_mode = 0u;
      Stat->st_uid = 0;
      Stat->st_gid = 0;
      Stat->st_nlink = 1;
      if ( GetFileInformationByHandle(*(HANDLE *)(qword_18054FEF0[v5] + 88 * (v3 & 0x1F)), &FileInformation) )
      {
        st_mode = Stat->st_mode;
        if ( (FileInformation.dwFileAttributes & 1) != 0 )
          v13 = st_mode | 0x124;
        else
          v13 = st_mode | 0x1B6;
        Stat->st_mode = v13;
        if ( FileInformation.ftLastWriteTime.dwLowDateTime != 0 || FileInformation.ftLastWriteTime.dwHighDateTime != 0 )
        {
          if ( !FileTimeToLocalFileTime(&FileInformation.ftLastWriteTime, &LocalFileTime)
            || !FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
          {
            goto LABEL_42;
          }
          Stat->st_mtime = _loctotime64_t(
                             SystemTime.wYear,
                             SystemTime.wMonth,
                             SystemTime.wDay,
                             SystemTime.wHour,
                             SystemTime.wMinute,
                             SystemTime.wSecond,
                             -1);
        }
        else
        {
          Stat->st_mtime = 0;
        }
        if ( FileInformation.ftLastAccessTime.dwLowDateTime != 0 || FileInformation.ftLastAccessTime.dwHighDateTime != 0 )
        {
          if ( !FileTimeToLocalFileTime(&FileInformation.ftLastAccessTime, &LocalFileTime)
            || !FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
          {
            goto LABEL_42;
          }
          st_mtime = _loctotime64_t(
                       SystemTime.wYear,
                       SystemTime.wMonth,
                       SystemTime.wDay,
                       SystemTime.wHour,
                       SystemTime.wMinute,
                       SystemTime.wSecond,
                       -1);
        }
        else
        {
          st_mtime = Stat->st_mtime;
        }
        Stat->st_atime = st_mtime;
        if ( FileInformation.ftCreationTime.dwLowDateTime != 0 || FileInformation.ftCreationTime.dwHighDateTime != 0 )
        {
          if ( !FileTimeToLocalFileTime(&FileInformation.ftCreationTime, &LocalFileTime)
            || !FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
          {
            goto LABEL_42;
          }
          v15 = _loctotime64_t(
                  SystemTime.wYear,
                  SystemTime.wMonth,
                  SystemTime.wDay,
                  SystemTime.wHour,
                  SystemTime.wMinute,
                  SystemTime.wSecond,
                  -1);
        }
        else
        {
          v15 = Stat->st_mtime;
        }
        Stat->st_ctime = v15;
        Stat->st_size = FileInformation.nFileSizeLow;
        Stat->st_mode |= 0x8000u;
        Stat->st_dev = 0;
        Stat->st_rdev = 0;
$done$56:
        unlock_fhandle((unsigned int)v3);
        return v4;
      }
    }
    else
    {
      if ( v8 - 2 <= 1 )
      {
        v10 = 0x2000;
        if ( v8 != 2 )
          v10 = 4096;
        Stat->st_mode = v10;
        Stat->st_dev = v3;
        Stat->st_rdev = v3;
        Stat->st_nlink = 1;
        Stat->st_uid = 0;
        Stat->st_ino = 0;
        Stat->st_gid = 0;
        Stat->st_ctime = 0;
        Stat->st_mtime = 0;
        Stat->st_atime = 0;
        if ( v8 == 2 )
        {
          Stat->st_size = 0;
        }
        else
        {
          v11 = PeekNamedPipe(
                  *(HANDLE *)(qword_18054FEF0[v5] + 88 * (v3 & 0x1F)),
                  nullptr,
                  0,
                  nullptr,
                  TotalBytesAvail,
                  nullptr);
          Stat->st_size = v11 ? TotalBytesAvail[0] : 0;
        }
        goto $done$56;
      }
      if ( v8 == 0 )
        goto LABEL_9;
    }
    LastError = GetLastError();
    dosmaperr(LastError);
    goto LABEL_42;
  }
  *_doserrno() = 0;
  *errno() = 9;
  return -1;
}
