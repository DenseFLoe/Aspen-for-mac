bool __cdecl common_stat_handle_file_opened<_stat64i32>(const wchar_t *a1, _dev_t a2, HANDLE hFile, _stat64i32 *a4)
{
  DWORD v4; // ecx
  _dev_t v5; // eax
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  __int64 v8; // rax
  DWORD LastError; // eax
  __int64 v11; // [esp-30h] [ebp-7Ch]
  _FILETIME v12; // [esp-28h] [ebp-74h]
  _FILETIME v13; // [esp-18h] [ebp-64h]
  int v14; // [esp+Ch] [ebp-40h] BYREF
  DWORD TotalBytesAvail; // [esp+10h] [ebp-3Ch] BYREF
  struct _BY_HANDLE_FILE_INFORMATION FileInformation; // [esp+14h] [ebp-38h] BYREF

  TotalBytesAvail = (DWORD)a1;
  v4 = GetFileType(hFile) & 0xFFFF7FFF;
  switch ( v4 )
  {
    case 0u:
      *_errno() = 9;
      return false;
    case 1u:
      a4->st_nlink = 1;
      if ( TotalBytesAvail != 0 )
      {
        v14 = 0;
        if ( !get_drive_number_from_path((const wchar_t *const)TotalBytesAvail, &v14) )
          return false;
        v5 = v14 - 1;
        a4->st_rdev = v14 - 1;
        a4->st_dev = v5;
      }
      memset(&FileInformation, 0, sizeof(FileInformation));
      if ( !GetFileInformationByHandle(hFile, &FileInformation) )
      {
LABEL_13:
        LastError = GetLastError();
        __acrt_errno_map_os_error(LastError);
        return false;
      }
      v6 = convert_to_stat_mode(FileInformation.dwFileAttributes, (const wchar_t *const)TotalBytesAvail);
      v13.dwHighDateTime = FileInformation.ftLastWriteTime.dwHighDateTime;
      a4->st_mode = v6;
      v13.dwLowDateTime = FileInformation.ftLastWriteTime.dwLowDateTime;
      v7 = convert_filetime_to_time_t<__int64>(v13, 0);
      v12.dwHighDateTime = FileInformation.ftLastAccessTime.dwHighDateTime;
      LODWORD(a4->st_mtime) = v7;
      v12.dwLowDateTime = FileInformation.ftLastAccessTime.dwLowDateTime;
      HIDWORD(a4->st_mtime) = HIDWORD(v7);
      v8 = convert_filetime_to_time_t<__int64>(v12, v7);
      HIDWORD(v11) = HIDWORD(a4->st_mtime);
      LODWORD(a4->st_atime) = v8;
      LODWORD(v11) = a4->st_mtime;
      HIDWORD(a4->st_atime) = HIDWORD(v8);
      a4->st_ctime = convert_filetime_to_time_t<__int64>(FileInformation.ftCreationTime, v11);
      return compute_size(&FileInformation, &a4->st_size);
    case 2u:
    case 3u:
      a4->st_mode = v4 != 2 ? 4096 : 0x2000;
      a4->st_nlink = 1;
      a4->st_rdev = a2;
      a4->st_dev = a2;
      if ( v4 != 2 && PeekNamedPipe(hFile, nullptr, 0, nullptr, &TotalBytesAvail, nullptr) )
        a4->st_size = TotalBytesAvail;
      return true;
    default:
      goto LABEL_13;
  }
}
