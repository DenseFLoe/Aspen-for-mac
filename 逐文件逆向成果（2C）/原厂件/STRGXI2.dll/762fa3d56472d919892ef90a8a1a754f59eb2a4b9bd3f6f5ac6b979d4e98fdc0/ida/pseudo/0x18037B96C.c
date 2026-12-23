int __cdecl wstat64i32(const wchar_t *FileName, struct _stat64i32 *Stat)
{
  int v4; // r15d
  int v6; // r13d
  int v7; // ebx
  HANDLE FirstFile; // r14
  wchar_t *v9; // r14
  int v10; // r12d
  wchar_t *v11; // r15
  __time64_t v12; // rax
  int v13; // r8d
  __int64 st_mtime; // rax
  __int64 v15; // rax
  DWORD LastError; // eax
  int FileHandle; // [rsp+40h] [rbp-C0h] BYREF
  struct _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int FindFileData; // [rsp+60h] [rbp-A0h] BYREF
  FILETIME v20; // [rsp+64h] [rbp-9Ch] BYREF
  FILETIME v21; // [rsp+6Ch] [rbp-94h] BYREF
  FILETIME FileTime; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v23; // [rsp+7Ch] [rbp-84h]
  int v24; // [rsp+84h] [rbp-7Ch]
  __int16 v25; // [rsp+8Ch] [rbp-74h]
  wchar_t Buffer[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v4 = 0;
  if ( FileName == nullptr || Stat == nullptr )
  {
    *_doserrno() = 0;
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
  if ( wcspbrk(FileName, L"?*") != nullptr )
  {
LABEL_6:
    *errno() = 2;
    *_doserrno() = 2;
    return -1;
  }
  if ( FileName[1] == 58 )
  {
    if ( *FileName != 0 && FileName[2] == 0 )
      goto LABEL_6;
    v6 = towlower(*FileName) - 96;
  }
  else
  {
    v6 = getdrive();
  }
  v7 = -1;
  FirstFile = FindFirstFileExW(FileName, FindExInfoStandard, &FindFileData, FindExSearchNameMatch, nullptr, 0);
  if ( FirstFile == (HANDLE)-1LL )
  {
    v9 = nullptr;
    if ( wcspbrk(FileName, L"./\\") != nullptr )
    {
      v10 = *errno();
      *errno() = 0;
      v11 = wfullpath(Buffer, FileName, 0x104u);
      if ( v11 != nullptr )
      {
        *errno() = v10;
LABEL_18:
        if ( v11 != nullptr && (wcslen(v11) == 3 || IsRootUNCName((__int64)v11)) && GetDriveTypeW(v11) > 1 )
        {
          if ( v9 != nullptr )
            free(v9);
          FindFileData = 16;
          v23 = 0;
          v25 = 0;
          v12 = _loctotime64_t(1980, 1, 1, 0, 0, 0, -1);
          v4 = 0;
          Stat->st_mtime = v12;
          Stat->st_atime = v12;
          Stat->st_ctime = v12;
          goto LABEL_54;
        }
        if ( v9 != nullptr )
          free(v9);
        goto LABEL_27;
      }
      if ( *errno() == 34 )
      {
        *errno() = v10;
        v9 = wfullpath(nullptr, FileName, 0);
        v11 = v9;
        goto LABEL_18;
      }
    }
LABEL_27:
    *errno() = 2;
    *_doserrno() = 2;
    return v7;
  }
  if ( (FindFileData & 0x400) != 0 && v24 == -1610612724 )
  {
    v13 = 0;
    if ( (FindFileData & 0x10) != 0 )
      v13 = 0x2000;
    FileHandle = -1;
    if ( wsopen_s(&FileHandle, FileName, v13, 64, 0) != 0 || FileHandle == -1 )
      goto LABEL_27;
    v7 = fstat64i32(FileHandle, Stat);
    close(FileHandle);
LABEL_58:
    FindClose(FirstFile);
    return v7;
  }
  if ( FileTime.dwLowDateTime != 0 || FileTime.dwHighDateTime != 0 )
  {
    if ( !FileTimeToSystemTime(&FileTime, &SystemTime)
      || !SystemTimeToTzSpecificLocalTime(nullptr, &SystemTime, &SystemTime) )
    {
      goto LABEL_57;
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
  if ( v21.dwLowDateTime != 0 || v21.dwHighDateTime != 0 )
  {
    if ( !FileTimeToSystemTime(&v21, &SystemTime) || !SystemTimeToTzSpecificLocalTime(nullptr, &SystemTime, &SystemTime) )
      goto LABEL_57;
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
  if ( v20.dwLowDateTime != 0 || v20.dwHighDateTime != 0 )
  {
    if ( FileTimeToSystemTime(&v20, &SystemTime) && SystemTimeToTzSpecificLocalTime(nullptr, &SystemTime, &SystemTime) )
    {
      v15 = _loctotime64_t(
              SystemTime.wYear,
              SystemTime.wMonth,
              SystemTime.wDay,
              SystemTime.wHour,
              SystemTime.wMinute,
              SystemTime.wSecond,
              -1);
      goto LABEL_53;
    }
LABEL_57:
    LastError = GetLastError();
    dosmaperr(LastError);
    goto LABEL_58;
  }
  v15 = Stat->st_mtime;
LABEL_53:
  Stat->st_ctime = v15;
  FindClose(FirstFile);
LABEL_54:
  Stat->st_mode = _wdtoxmode(FindFileData, FileName);
  Stat->st_nlink = 1;
  Stat->st_size = HIDWORD(v23);
  if ( (_DWORD)v23 != 0 )
  {
    v4 = -1;
    *errno() = 132;
    Stat->st_size = 0;
  }
  Stat->st_ino = 0;
  Stat->st_uid = 0;
  Stat->st_gid = 0;
  Stat->st_dev = v6 - 1;
  Stat->st_rdev = v6 - 1;
  return v4;
}
