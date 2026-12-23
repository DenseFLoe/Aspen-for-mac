errno_t __cdecl waccess_s(const wchar_t *FileName, int AccessMode)
{
  char v2; // bl
  DWORD LastError; // eax
  _BYTE FileInformation[40]; // [rsp+20h] [rbp-38h] BYREF

  v2 = AccessMode;
  if ( FileName == nullptr || (AccessMode & 0xFFFFFFF9) != 0 )
  {
    *_doserrno() = 0;
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  if ( !GetFileAttributesExW(FileName, GetFileExInfoStandard, FileInformation) )
  {
    LastError = GetLastError();
    dosmaperr(LastError);
    return *errno();
  }
  if ( (FileInformation[0] & 0x10) == 0 && (FileInformation[0] & 1) != 0 && (v2 & 2) != 0 )
  {
    *_doserrno() = 5;
    *errno() = 13;
    return *errno();
  }
  return 0;
}
