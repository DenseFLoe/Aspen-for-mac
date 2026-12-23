errno_t __cdecl _waccess_s(const wchar_t *FileName, int AccessMode)
{
  DWORD LastError; // eax
  _BYTE FileInformation[36]; // [esp+4h] [ebp-28h] BYREF

  if ( FileName == nullptr || (AccessMode & 0xFFFFFFF9) != 0 )
  {
    *__doserrno() = 0;
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  if ( !GetFileAttributesExW(FileName, GetFileExInfoStandard, FileInformation) )
  {
    LastError = GetLastError();
    __acrt_errno_map_os_error(LastError);
    return *_errno();
  }
  if ( (FileInformation[0] & 0x10) == 0 && (FileInformation[0] & 1) != 0 && (AccessMode & 2) != 0 )
  {
    *__doserrno() = 5;
    *_errno() = 13;
    return *_errno();
  }
  return 0;
}
