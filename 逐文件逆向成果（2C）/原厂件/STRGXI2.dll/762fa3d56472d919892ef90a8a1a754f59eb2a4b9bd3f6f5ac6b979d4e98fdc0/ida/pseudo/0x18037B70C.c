int __cdecl wchmod(const wchar_t *FileName, int Mode)
{
  char v2; // di
  DWORD LastError; // eax
  DWORD v6; // edx
  DWORD FileInformation[10]; // [rsp+20h] [rbp-38h] BYREF

  v2 = Mode;
  if ( FileName == nullptr )
  {
    *_doserrno() = 0;
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
  if ( !GetFileAttributesExW(FileName, GetFileExInfoStandard, FileInformation)
    || (v2 >= 0 ? (v6 = FileInformation[0] | 1) : (v6 = FileInformation[0] & 0xFFFFFFFE),
        FileInformation[0] = v6,
        !SetFileAttributesW(FileName, v6)) )
  {
    LastError = GetLastError();
    dosmaperr(LastError);
    return -1;
  }
  return 0;
}
